#ifndef PROCESSLIST_H
#define PROCESSLIST_H

#include "ListNode.h"

//класс, реализующий отсортированный односвязный список процессов
class ProcessList {
private:
    ListNode* head; // указатель на первый узел односвязного списка

public:
    ProcessList();// конструктор-инициализируюет первоначальные значения
    ~ProcessList();// деструктор

    //вставка процесса по возрастанию processid
    bool insert(const PCB& pcb);

    // удаление процесса по id 
    bool remove(int pid);

    // Печать всего списка
    void printList() const;

    bool isEmpty() const;// проверка пусть ли список
    int getSize() const;// возвращает количество узлов в списке

private:
    //поиск процесса по id
    ListNode* find(int pid) const;// find - метод выполняющий метод,метод не изменяется сам список
};

#endif
