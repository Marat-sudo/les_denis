#ifndef LESSON_H
#define LESSON_H

#include <string>
#include <vector>
#include <iostream>

class Lesson {
private:
    std::string subject;
    std::string dayOfWeek;
    std::string time;

public:
    Lesson(std::string sub, std::string day, std::string t);

    // геттеры
    std::string getSubject() const { return subject; }
    std::string getDay() const { return dayOfWeek; }
    std::string getTime() const { return time; }

    void display() const;
};

class Schedule {
private:
    std::vector<Lesson> lessons;

public:
    void addLesson(const Lesson& lesson);
    void showAll() const;
    void showByDay(const std::string& day) const;
    void searchBySubject(const std::string& query) const;
    void removeByIndex(size_t index);
};

#endif