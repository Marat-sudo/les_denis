#include <iostream>
#include <string>
#include "Lesson.h"

void printMenu() {
    std::cout
        << std::endl
        << "Меню: \n"
        << "1 — Добавить занятие\n"
        << "2 — Вывести все занятия\n"
        << "3 — Показать по дню недели\n"
        << "4 — Поиск по названию\n"
        << "5 — Удалить занятие\n"
        << "0 — Выход\n"
        << "Выбор: ";
}

int main() {
    setlocale(LC_ALL, "Russian");
    Schedule mySchedule;
    int choice;

    // начало проги боже почему
    while (true) {
        printMenu();

        if (!(std::cin >> choice)) {
            // при ошибке(не число) убираем всё
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            std::cout << "Пожалуйста, введите цифру.\n";
            continue;
        }


        // игнорируем символы в буфере до \n или игнор 1000 символов
        std::cin.ignore(1000, '\n');



        //1 — добавить занятие;
        //2 — вывести все занятия;
        //3 — показать занятия по дню недели;
        //4 — поиск по названию;
        //5 — удалить занятие;
        //0 — выход.

       
        if (choice == 0) {
            break;
        }

        switch (choice) {
        case 1: {
            std::string sub, day, time;
            std::cout << "Предмет: "; std::getline(std::cin, sub);
            std::cout << "День: "; std::getline(std::cin, day);
            std::cout << "Время: "; std::getline(std::cin, time);
            mySchedule.addLesson(Lesson(sub, day, time));
            break;
        }
        case 2:
            mySchedule.showAll();
            break;
        case 3: {
            std::string day;
            std::cout << "Введите день: "; std::getline(std::cin, day);
            mySchedule.showByDay(day);
            break;
        }
        case 4: {
            std::string query;
            std::cout << "Поиск: "; std::getline(std::cin, query);
            mySchedule.searchBySubject(query);
            break;
        }
        case 5: {
            int idx;
            std::cout << "Введите номер для удаления: "; std::cin >> idx;
            // заново очищаем
            std::cin.ignore(1000, '\n');
            if (idx > 0) {
                mySchedule.removeByIndex(static_cast<size_t>(idx));
            }
            break;
        }
        default:
            std::cout << "error" << std::endl;;
        }
    }
    return 0;
}