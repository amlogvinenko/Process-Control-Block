#ifndef LISTNODE_H
#define LISTNODE_H

#include "PCB.h"

// Класс узла односвязного списка,хранит объект PCB и указатель на следующий узел.
class ListNode {
private:
    PCB data;            // Поле data хранит информацию о процессе
    ListNode* next;      // указатель на следующий элемент списка

public:
    ListNode(const PCB& pcb);// конструктор, который принимает ссылку на PCB
    ~ListNode();// деструктор- очищает память

    PCB& getData();
    const PCB& getData() const;//const PCB&- ccылка, через которую нельзя изменить объект,const_2 -предотвращает ошибки компиляции

    ListNode* getNext() const;
    void setNext(ListNode* n);

    void printNode() const; // вывод инфы об объекте
};

#endif
