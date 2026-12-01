from django.urls import path
from . import views

urlpatterns = [
    path("<int:pk>/",views.character_info,name = "character_info"),
]