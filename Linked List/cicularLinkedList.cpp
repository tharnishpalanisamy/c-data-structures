class Node {
public:
    int value;
    Node* next;

    Node(int value) {
        this->value = value;
        this->next = nullptr;
    }
};


class LinkedList {
public:
    Node* head;
    Node* tail;
    int length;

    LinkedList() {
        head = nullptr;
        tail = nullptr;
        length = 0;
    }

    void append(int value) {
        Node* newNode = new Node(value);

        if (head == nullptr) {
            head = newNode;
            tail = newNode;
            tail->next = head;
        }
        else {
            tail->next = newNode;
            tail = newNode;
            tail->next = head;
        }

        length++;
    }


    void prepend(int value) {
        Node* newNode = new Node(value);

        if (head == nullptr) {
            head = newNode;
            tail = newNode;
            tail->next = head;
        }
        else {
            newNode->next = head;
            head = newNode;
            tail->next = head;
        }

        length++;
    }


    bool insert(int index, int value) {

        if (index < 0 || index > length) {
            return false;
        }
        if (index == 0) {
            prepend(value);
            return true;
        }

        if (index == length) {
            append(value);
            return true;
        }
        Node* cur = head;
        for (int i = 0; i < index - 1; i++) {
            cur = cur->next;
        }
        Node* newNode = new Node(value);
        newNode->next = cur->next;
        cur->next = newNode;
        length++;
        return true;
    }


    int pop() {

        if (head == nullptr) {
            return -1;
        }
        int value = tail->value;
        if (head == tail) {
            delete head;

            head = nullptr;
            tail = nullptr;
            length--;

            return value;
        }

        Node* cur = head;
        while (cur->next != tail) {
            cur = cur->next;
        }
        delete tail;
        tail = cur;
        tail->next = head;
        length--;
        return value;
    }


    int popLeft() {

        if (head == nullptr) {
            return -1;
        }
        int value = head->value;

        if (head == tail) {
            delete head;

            head = nullptr;
            tail = nullptr;
            length--;

            return value;
        }
        Node* temp = head;
        head = head->next;
        tail->next = head;
        delete temp;
        length--;
        return value;
    }
};