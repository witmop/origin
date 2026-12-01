from django.shortcuts import render
import requests as req

# Create your views here.
def character_info(request,pk):
    response = req.get(url = f"https://swapi.info/api/people/{pk}")
    data = response.json()
    data["id"] = pk
    context = {"character" : data}
    return render(request,"character_info.html",context)