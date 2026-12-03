import sqlite3 as sq
import pandas as pd

# Создание баз данных

# con = sq.connect("marvel-wikia-data.csv")
# cur = con.cursor()
# cur.execute(""" """)        #запрос к базе данных

# con.close()

# лучше так
# with sq.connect("saper.db") as con:
#     cur =con.cursor()
#     cur.execute("DROP TABLE IF EXISTS users")
#     cur.execute("""CREATE TABLE IF NOT EXISTS users(user_id INTEGER PRIMARY KEY AUTOINCREMENT, name TEXT NOT NULL, sex INTEGER DEFAULT 1, old INTEGER, score INTEGER) """)        #primary_key значит что начение не должны повторяться
#     # cur.execute("""DROP TABLE users""")   удаляет таблицу
    

# Заропсы SELECT INSERT

# with sq.connect("saper.db") as con:
#     cur = con.cursor()
#     # cur.execute("INSERT INTO users (name,old,score) VALUES('Фёдор',32,200)")
#     # cur.execute("INSERT INTO users (name,old,score) VALUES('Николай',22,500)")
#     cur.execute("SELECT name,old,score FROM users")
#     cur.execute("SELECT * FROM users WHERE score<1000   ")
#     print(pd.DataFrame(cur.execute("SELECT * FROM users WHERE score BETWEEN 500 AND 1000")))
#     cur.execute("SELECT * FROM users WHERE old<20 AND SCORE<900")   #в конце можно записать ORDER BY (название колонки) - включает сортирвоку если добавить DESC - обратная сортировка
#     #если добавить LIMIT (число) - кол-во записей или 

#     cur.execute("SELECT * FROM users WHERE sex==1 and old<=25 ORDER BY old DESC LIMIT 1")
#     # result = cur.fetchall()     #для получение упорядоч. списка
#     # cur.fetchone() - выбирает первую запись
#     # cur.fetchmany(число) - выбирает опр число записей
#     # #Альтернатива fetchall (экономит память)
#     for result in cur:
#         print(result)


# Запросы DELETE/UPDATE

# with  sq.connect("saper.db") as con:
#     cur = con.cursor()
    # cur.execute("UPDATE users SET score = 200 WHERE user_id == 1")
    # cur.execute("UPDATE users SET score = score+50 WHERE sex == 2")
    # cur.execute("UPDATE users set old = old + 1 WHERE name LIKE 'Фёдор'")     #LIKE возвращает True пример LIKE 'М%' - все имена, начинающиеся с М (_) - одна любая буква (%) - любое кол-во букв

    #   Лучше задавать фильтры по числам, а не по буквам (так быстрее)
    
    # cur.execute("DELETE FROM users WHERE row_id IN (2,5)") -    #удалиться row_id, где 2 и 5
    

#Агрегирование и группировка GROUP BY

# with sq.connect("saper.db") as con:
#     cur = con.cursor()
#     # cur.execute("INSERT INTO users (name,old,score) VALUES('Пётр', 22,350)")
#     cur.execute("SELECT count(old) as count FROM users WHERE old == 22")     #возвращает кол-во  (as count) просто меняет название поля
#     cur.execute("SELECT count(DISTINCT old) as old FROM users")     #DISTINCT смотри кол-во уникальных значений
#     cur.execute("SELECT old,sum(score) as result_score FROM users GROUP BY old ORDER BY result_score") #считает общую сумму с учётом возраста + сортировка по возраст. суммы очков
#     cur.execute("SELECT * FROM users")
#     result = cur.fetchall()
#     print(result)


# Оператор JOIN

# with sq.connect("saper.db") as con:
#     cur = con.cursor()
    # cur.execute("CREATE TABLE IF NOT EXISTS games (user_id INTEGER, score INTEGER, time INTEGER)")
    # cur.execute("INSERT INTO games (user_id,score,time) VALUES(1,200,10000)")
    # cur.execute("INSERT INTO games (user_id,score,time) VALUES(1,300,11000)")
    # cur.execute("INSERT INTO games (user_id,score,time) VALUES(2,400,12000)")
    # cur.execute("INSERT INTO games (user_id,score,time) VALUES(1,500,10300)")
    # cur.execute("INSERT INTO games (user_id,score,time) VALUES(3,150,21000)")
    # cur.execute("SELECT * FROM games")
    # result = cur.fetchall()
    # for el in result:
    #     print(el)
    # cur.execute("SELECT name,sex,games.score FROM games LEFT JOIN users ON games.user_id = users.user_id")  #можно делать RIGHT/LEFT JOIN (по умолчанию INNER JOIN)
    # result = cur.fetchall()
    # for el in result:
    #     print(el)       #Получаем какие игры сыграл какой игрок и сколько очков набрал за 1 игру

    # cur.execute("SELECT name,sex, sum(games.score) as score FROM games JOIN users ON games.user_id = users.user_id GROUP BY user_id ORDER BY score DESC")
    # result = cur.fetchall()
    # for el in result:
    #     print(el)

#Оператор UNION

# cur.execute("SELECT score, `from` -обратные кавычки, так как это значение в табл" FROM tab1 UNION SELECT val,type FROM tab2) - UNION служит для объединение запросов (остаются только уникальные записи)


# Вложенные запросы

# with sq.connect("saper.db") as con:
#     cur = con.cursor()    
#     cur.execute("CREATE TABLE IF NOT EXISTS students (id INTEGER PRIMARY KEY,name TEXT,sex INTEGER, old INTEGER)")
#    cur.execute("INSERT INTO students VALUES(1,'Коля',1,17)")
#    cur.execute("INSERT INTO students VALUES(2,'Маша',2,18)")
 #   cur.execute("INSERT INTO students VALUES(3,'Вася',1,19)")
  #  cur.execute("INSERT INTO students VALUES(4,'Даша',2,17)")
    # cur.execute("CREATE TABLE IF NOT EXISTS marks(id INTEGER , subject TEXT, mark INTEGER)")
   # cur.execute("INSERT INTO marks VALUES(1,'Си',4)")
    #cur.execute("INSERT INTO marks VALUES(1,'Физика',3)")
    #cur.execute("INSERT INTO marks VALUES(2,'Физра',4)")
    #cur.execute("INSERT INTO marks VALUES(2,'Химия',5)")
    #cur.execute("INSERT INTO marks VALUES(3,'Си',2)")
    #cur.execute("INSERT INTO marks VALUES(3,'Вышка',5)")
    # cur.execute('INSERT INTO marks VALUES(2,"Си",3)')
    # cur.execute("SELECT * FROM students")
    # cur.execute("SELECT mark FROM marks WHERE id = 2 AND subject LIKE 'Си'")  #маша оцена по физре
    # cur.execute("SELECT name, subject, mark FROM marks JOIN students on students.rowid = marks.id WHERE mark>3 AND subject LIKE 'Си'")  #оцена больше 3 и предмет си
    # #первый запрос можно вложить во второй
    # cur.execute("SELECT name, subject, mark FROM marks JOIN students on students.rowid = marks.id WHERE mark>(SELECT mark FROM marks WHERE id = 2 AND subject LIKE 'Си') AND subject LIKE 'Си'")        # если во вложенном получится таблица с несколькими результатами, то будет браться именно первый результат
    # result = cur.fetchall()
    # for el in result:
    #     print(el)


# Методы пакета sqlite3

cars = [
    ('Audi',52642),
    ('Bentley',350000),
    ('Mersedes',100000),
    ('BMW',100001),
]

# with sq.connect("saper.db") as con:
#     cur = con.cursor()
#     cur.execute("CREATE TABLE IF NOT EXISTS cars(cars_id INTEGER PRIMARY KEY AUTOINCREMENT,model TEXT,price INTEGER)")
#     for car in cars:
#         cur.execute("INSERT INTO cars VALUES(NULL,?,?)",car)    #но лучше executemany() - тогда цикл не пригодится 
    # cur.execute("UPDATE cars SET price = :Price WHERE model LIKE 'A%'",{"Price":0}) # двоеточие ставится перед именованным параметром (в нашей ситуации все машины начинающиеся с буквы А будут стоить 0)
    # cur.executescript() - можно указать несколько запросов через ';' но нельзя использовать вложенные запросы
    # cur.execute("SELECT * FROM cars")
    # result = cur.fetchall()
    # for el in result:
    #     print(el)
    # cur.execute('DROP TABLE cars')
    

# Как реализовать максимально безопасный запрос
# try:
#     con = sq.connect("...")
#     cur = con.cursor()
#     ...
#     ...
#     con.commit()
# except:
#     sq.Error as e:
#     if con: con.rollback()        - откатывает состояние базы данных (в запросах нужно прописывать BEGIN;)
#     print("Ошибка выполнения запроса")
# finally:
#     if con:
#         con.close()

# lastrowid:  -  можно прописать после INSERT запроса и таким образом получить получить id последней строчки

with sq.connect("saped.db") as con:
    cur = con.cursor()
    cur.execute("SELECT model,price FROM cars")
    rows = cur.fetchall()
    print(rows)