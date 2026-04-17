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

def book_detail(request, pk):
    """Show details for a single book."""
    book = get_object_or_404(Book, pk=pk)
    return render(request, 'books/detail.html', {'book': book})

def author_list(request):
    """List all authors."""
    authors = Author.objects.all()
    return render(request, 'authors/list.html', {'authors': authors})

# API endpoints
def api_books(request):
    """JSON API: list all books."""
    books = Book.objects.values('id', 'title', 'isbn', 'available')
    return JsonResponse(list(books), safe=False)

def api_book_detail(request, pk):
    """JSON API: single book details."""
    book = get_object_or_404(Book, pk=pk)
    data = {
        'id': book.id,
        'title': book.title,
        'author': book.author.name,
        'isbn': book.isbn,
        'pages': book.pages,
        'available': book.available,
    }
    return JsonResponse(data)
