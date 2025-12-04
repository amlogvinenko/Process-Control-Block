#include <iostream>
#include "ProcessList.h"

using namespace std;

int main() {
    #ifdef _WIN32 
        system("chcp 65001 > nul");  // Команда для изменения кодовой страницы
    #endif
    // создаем список процессов
    ProcessList list;

    //создание процессов
    PCB p1(1, "bash", "Running", 110);
    p1.cpuRegisters[0] = 10;

    PCB p2(5, "python", "Waiting", 310);
    p2.cpuRegisters[2] = 50;

    PCB p3(3, "chrome", "Running", 400);
    p3.cpuRegisters[1] = 20;

    PCB p4(2, "си++", "Stopped", 360);
    PCB p5(4, "си", "Running", 950);

    //вставка процессов в список,cписок отсортирован по возрастанию id
    list.insert(p1);
    list.insert(p2);
    list.insert(p3);
    list.insert(p4);
    list.insert(p5);

    cout << "\nСписок после вставки:\n";
    list.printList();

    // удаляем два процесса
    list.remove(2);
    list.remove(5);

    cout << "\nСписок после удаления 2 и 5:\n";
    list.printList();

    //блок обработки ошибок
    cout << "\nПопытка вставить существующий ID (1):\n";
    list.insert(PCB(1, "си#", "Running", 0));

    cout << "\nПопытка удалить несуществующий ID (9):\n";
    bool removed = list.remove(9);
    if (!removed) cout << "Процесс не найден.\n";

    // --- Финальный вывод ---
    cout << "\nФинальный список:\n";
    list.printList();

    return 0;
}
