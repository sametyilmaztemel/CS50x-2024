# views.py — CS50x 2024 Web Track
# Django views for the library application.

from django.shortcuts import render, get_object_or_404, redirect
from django.http import JsonResponse
from .models import Book, Author, Loan

def book_list(request):
    """List all books with optional search."""
    query = request.GET.get('q', '')
    if query:
        books = Book.objects.filter(title__icontains=query)
    else:
        books = Book.objects.all()
    return render(request, 'books/list.html', {'books': books, 'query': query})