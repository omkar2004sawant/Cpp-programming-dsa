#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main() {
    // ====== YEAR -> LETTER TABLE ======
    map<int, char> yearToLetter = {
        {2001,'A'},{2026,'D'},{2051,'G'},{2076,'J'},
        {2002,'B'},{2027,'E'},{2052,'H'},{2077,'E'},
        {2003,'C'},{2028,'M'},{2053,'C'},{2078,'F'},
        {2004,'K'},{2029,'A'},{2054,'D'},{2089,'G'},
        {2005,'F'},{2030,'B'},{2055,'E'},{2080,'H'},
        {2006,'G'},{2031,'C'},{2056,'M'},{2081,'C'},
        {2007,'A'},{2032,'K'},{2057,'A'},{2082,'D'},
        {2008,'I'},{2033,'F'},{2058,'B'},{2083,'E'},
        {2009,'D'},{2034,'G'},{2059,'C'},{2084,'M'},
        {2010,'E'},{2035,'A'},{2060,'K'},{2085,'A'},
        {2011,'E'},{2036,'I'},{2061,'F'},{2086,'B'},
        {2012,'N'},{2037,'D'},{2062,'G'},{2087,'C'},
        {2013,'B'},{2038,'E'},{2063,'A'},{2088,'K'},
        {2014,'C'},{2039,'F'},{2064,'I'},{2089,'F'},
        {2015,'D'},{2040,'N'},{2065,'D'},{2090,'G'},
        {2016,'L'},{2041,'B'},{2066,'E'},{2091,'A'},
        {2017,'G'},{2042,'C'},{2067,'F'},{2092,'I'},
        {2018,'A'},{2043,'D'},{2068,'N'},{2093,'D'},
        {2019,'B'},{2044,'L'},{2069,'B'},{2094,'E'},
        {2020,'J'},{2045,'G'},{2070,'C'},{2095,'F'},
        {2021,'E'},{2046,'A'},{2071,'D'},{2096,'N'},
        {2022,'F'},{2047,'B'},{2072,'L'},{2097,'B'},
        {2023,'G'},{2048,'J'},{2073,'G'},{2098,'C'},
        {2024,'H'},{2049,'E'},{2074,'A'},{2199,'D'},
        {2025,'C'},{2050,'F'},{2075,'B'},{2100,'E'},
    };

    // ====== LETTER -> MONTH CODES ======
    map<char, vector<int>> letterToMonthCode = {
        {'A',{1,4,4,7,2,5,7,3,6,1,4,6}},
        {'B',{2,5,5,1,3,6,1,4,7,2,5,7}},
        {'C',{3,6,6,2,4,7,2,5,1,3,6,1}},
        {'D',{4,7,7,3,5,1,3,6,2,4,7,2}},
        {'E',{5,1,1,4,6,2,4,7,3,5,1,3}},
        {'F',{6,2,2,5,7,3,5,1,4,6,2,4}},
        {'G',{7,3,3,6,1,4,6,2,5,7,3,5}},
        {'H',{1,4,5,1,6,3,1,4,7,2,5,7}},
        {'I',{2,5,6,2,4,7,2,5,1,3,6,1}},
        {'J',{3,6,7,3,5,1,3,6,2,4,7,2}},
        {'K',{4,7,1,4,6,2,4,7,3,5,1,3}},
        {'L',{5,1,2,5,7,3,5,1,4,6,2,4}},
        {'M',{6,2,3,6,1,4,6,2,5,7,3,5 }},
        {'N',{7,3,4,7,2,5,7,3,6,1,4,6}}
    };

    // ====== CALENDAR NUMBER -> WEEKDAY ======
    map<int, string> calendarToDay = {
        {1,"Monday"},{2,"Tuesday"},{3,"Wednesday"},{4,"Thursday"},
        {5,"Friday"},{6,"Saturday"},{7,"Sunday"},
        {8,"Monday"},{9,"Tuesday"},{10,"Wednesday"},{11,"Thursday"},
        {12,"Friday"},{13,"Saturday"},{14,"Sunday"},
        {15,"Monday"},{16,"Tuesday"},{17,"Wednesday"},{18,"Thursday"},
        {19,"Friday"},{20,"Saturday"},{21,"Sunday"},
        {22,"Monday"},{23,"Tuesday"},{24,"Wednesday"},{25,"Thursday"},
        {26,"Friday"},{27,"Saturday"},{28,"Sunday"},
        {29,"Monday"},{30,"Tuesday"},{31,"Wednesday"}
    };

    // ====== INPUT ======
    int year, month, date;
    cout << "Enter Year (2001-2100): ";
    cin >> year;
    cout << "Enter Month (1-12): ";
    cin >> month;
    cout << "Enter Date (1-31): ";
    cin >> date;

    // ====== STEP 1: Get Year Letter ======
    char letter = yearToLetter[year];

    // ====== STEP 2: Get Month Code ======
    int monthCode = letterToMonthCode[letter][month - 1];

    // ====== STEP 3: Calculate Calendar Number ======
    int calendarNum = monthCode + date - 1;

    // If number exceeds 31, wrap around
    while (calendarNum > 31) {
        calendarNum -= 7;
    }

    // ====== STEP 4: Get Weekday ======
    string weekday = calendarToDay[calendarNum];

    // ====== OUTPUT ======
    cout << "The day is: " << weekday << endl;

    return 0;
}