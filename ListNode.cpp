    #include "ListNode.h"
    #include <iostream>

    // конструктор узла
    ListNode::ListNode(const PCB& pcb) : data(pcb), next(nullptr) {}

    // деструктор (ничего не делает, так как data — обычный объект PCB, память управляется автоматически,
    ///next — просто указатель, но мы не вызываем delete, так как удаление списка происходит отдельно.)
    ListNode::~ListNode() {}

    PCB& ListNode::getData() { //возвращает ссылку на PCB, который хранится внутри узла
        return data;
    }

    const PCB& ListNode::getData() const { //const PCB& — тип возвращаемого значения:
        return data;
    }

    ListNode* ListNode::getNext() const {//возвращает указатель на следующий узел списка.
        return next;
    }

    void ListNode::setNext(ListNode* n) {//метод для установки следующего узла
        next = n;
    }

// Вывод информации об узле
void ListNode::printNode() const {
    std::cout << "ID: " << data.processID << "\n";
    std::cout << "Имя: " << data.processName << "\n";
    std::cout << "Статус: " << data.processStatus << "\n";
    std::cout << "Счётчик команд: " << data.commandCounter << "\n";

    std::cout << "Регистры: [";
    for (int i = 0; i < 8; i++) {
        std::cout << data.cpuRegisters[i];
        if (i != 7) std::cout << ", ";
    }
    std::cout << "]\n\n";
}
