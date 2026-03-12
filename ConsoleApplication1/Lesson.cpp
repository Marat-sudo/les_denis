#include "Lesson.h"
#include <algorithm>
#include <string>
#include <vector>
#include <iostream>


Lesson::Lesson(std::string sub, std::string day, std::string t)
    : subject(sub), dayOfWeek(day), time(t) {
}

void Lesson::display() const {
    std::cout << "\nday: " << dayOfWeek << ", time: " << time << " subject: " << subject << std::endl;
}

void Schedule::addLesson(const Lesson& lesson) {
    lessons.push_back(lesson);
}


// ищем
void Schedule::showAll() const {
    if (lessons.empty()) {
        std::cout << "empty." << std::endl;
        return;
    }
    for (size_t i = 0; i < lessons.size(); ++i) {
        std::cout << i + 1 << ". ";
        lessons[i].display();
    }
}


// поиск по дню
void Schedule::showByDay(const std::string& day) const { 
    bool found = false;
    for (const auto& l : lessons) {
        if (l.getDay() == day) {
            l.display();
            found = true;
        }
    }
    if (!found) std::cout << "There are no lessons on this day." << std::endl;;
}

// поиск предмета
void Schedule::searchBySubject(const std::string& query) const {
    bool found = false;
    for (const auto& l : lessons) {
        // ищем подстроку 
        if (l.getSubject().find(query) != std::string::npos) {
            l.display();
            found = true;
        }
    }
    if (!found) std::cout << "There is no such lesson" << std::endl;;
}

// удаляеи занятие
void Schedule::removeByIndex(size_t index) {
    if (index > 0 && index <= lessons.size()) {
        lessons.erase(lessons.begin() + (index - 1));
        std::cout << "lesson delete" << std::endl;;
    }
    else {
        std::cout << "error: ind" << std::endl;;
    }
}