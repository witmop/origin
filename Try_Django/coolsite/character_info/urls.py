from django.urls import path
from . import views

urlpatterns = [
    path("character_info/<int:pk>/",views.character_info,name = "character_info"),
]