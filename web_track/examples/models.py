# models.py — CS50x 2024 Web Track
# Django data models for a library application.

from django.db import models

class Author(models.Model):
    """Author model with name and biography."""
    name = models.CharField(max_length=200)
    bio = models.TextField(blank=True)
    birth_date = models.DateField(null=True, blank=True)

    class Meta:
        ordering = ['name']

    def __str__(self):