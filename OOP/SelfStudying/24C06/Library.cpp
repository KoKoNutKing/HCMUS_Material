#include "Libary.h"
#include "Node.h"

Library::Library() {
    Book *arr = nullptr;
    num = 0;
}

Library::~Library() {
    delete [] h;
}

Library& Library::add(const Book &b) {
    // Case 1: The list is empty or the new book should be the new head.
    // This check prevents a crash when the list is empty.
    if (h == nullptr || b.ID < h->book.ID) {
        h = new Node<Book>{b, h};
    } else {
        // Case 2: Find the correct node to insert after.
        Node<Book>* current = h;
        // Loop while not at the end AND the next book's ID is smaller than our new book's ID.
        while (current->next != nullptr && current->next->book.ID < b.ID) {
            current = current->next;
        }
        // Insert the new node. This works for both middle and end-of-list insertions.
        current->next = new Node<Book>{b, current->next};
    }

    // Increment the count once, after any successful insertion.
    num++;
    return *this;
}

Library& Library::remove(int index) {
    Node<Book> *cur, *next;
    for (cur = h, next = cur->next; cur->next; cur = next, next = next->next) {
        if (next->book.ID == index) {
            Node<Book> *tmp = next;
            cur->next = next->next;
            num--;
            delete tmp;
            return *this;
        }
    }
    return *this;

}

Book* Library::search(int index) {
    Node<Book> *cur;
    for (cur = h; cur; cur = cur->next) {
        if (cur->book.ID == index) {
            return &cur->book;
        }
    }
    return nullptr;
}

void Library::read() {
    Node<Book> *cur;
    for (cur = h; cur; cur = cur->next) {
        cout << cur->book << "\n";
    }
}
