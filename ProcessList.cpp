#include "ProcessList.h"
#include <iostream>

// конструктор класса ProcessList
ProcessList::ProcessList() : head(nullptr) {}// задаем head 0 значением

//освобождение памяти — удаляем все узлы списка
ProcessList::~ProcessList() {
    while (head != nullptr) {
        ListNode* temp = head;//присваеваем указателю temp=head
        head = head->getNext();// смещаем указатель
        delete temp;
    }
}

//вставка нового элемента по возрастанию id
bool ProcessList::insert(const PCB& pcb) {
    if (find(pcb.processID) != nullptr) {// проверка на дубликаты id
        std::cout << "Ошибка: процесс " << pcb.processID << " уже существует.\n";
        return false;
    }
    // создаем новый узле списка
    ListNode* node = new ListNode(pcb);// вызываем констркутор Listnode,присваеваем node указатель на новый элемент

    // Вставка в начало списка, если id нового процесса меньше, чем id  процесса, находящегося в начале списка
    if (head == nullptr || pcb.processID < head->getData().processID) {//head->getData()-возрвращает ссылку на data
        node->setNext(head);// node указывает на прошлую "голову"
        head = node;//присваиваем head указатель node
        return true;
    }

    // Поиск позиции вставки
    ListNode* cur = head;
    while (cur->getNext() != nullptr && cur->getNext()->getData().processID < pcb.processID)//cur->getNext() != nullptr-проверка cуществования узла
    {
        cur = cur->getNext();// сдвиг указателя
    }

    node->setNext(cur->getNext());//теперь пол next узла node указывает на cur_next
    cur->setNext(node);//вставка перед след элементом
    return true;
}

bool ProcessList::remove(int pid) {// удаление ячейки по id
    if (head == nullptr)
        return false;

    // Если удаляем первый элемент(для узлов не первого нам нужен предыдущий элемент)
    if (head->getData().processID == pid) {
        ListNode* temp = head;
        head = head->getNext();
        delete temp;
        return true;
    }

    //поиск элемента для удаления
    ListNode* cur = head;
    while (cur->getNext() != nullptr) {
        if (cur->getNext()->getData().processID == pid) {
            ListNode* temp = cur->getNext();
            cur->setNext(temp->getNext());
            delete temp;
            return true;
        }
        cur = cur->getNext();
    }
    return false;
}

//вывод всего списка на экран
void ProcessList::printList() const {
    if (head == nullptr) {
        std::cout << "Список пуст.\n";
        return;
    }

    ListNode* cur = head;
    int i = 1;

    //печать каждого узла
    while (cur != nullptr) {
        std::cout << "Процесс #" << i << ":\n";
        cur->printNode();
        cur = cur->getNext();
        i++;
    }
}

bool ProcessList::isEmpty() const { // bool -логическая(true/false)
    return head == nullptr;
}

int ProcessList::getSize() const {
    int count = 0;
    ListNode* cur = head;
    while (cur != nullptr) {
        count++;
        cur = cur->getNext();
    }
    return count;
}

// поиск процесса по id
ListNode* ProcessList::find(int pid) const {
    ListNode* cur = head;
    while (cur != nullptr) {
        if (cur->getData().processID == pid)
            return cur;
        cur = cur->getNext();
    }
    return nullptr;
}
