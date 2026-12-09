class Solution {
private:
    vector<int> months = {0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};

    int getYear(string date) {
        return stoi(date.substr(0, 4));
    }

    int getMonth(string date) {
        return stoi(date.substr(5, 2));
    }

    int getDay(string date) {
        return stoi(date.substr(8, 2));
    }

    int getDaysPerYear(int year) {
        year--;
        int leapYears = (year / 4) - (year / 100) + (year / 400);
        return (year * 365) + leapYears;
    }

    bool isLeap(int year) {
        if ((year % 400) == 0) return true;
        if ((year % 100) == 0) return false;
        return (year % 4) == 0;
    }

    int getDaysPerMonth(int year, int month) {
        month--;
        int daysPerMonth = months[month];
        if (isLeap(year) && 2 <= month) daysPerMonth++;
        return daysPerMonth;
    }

    int getDays(string date) {
        int year = getYear(date);
        int month = getMonth(date);
        int day = getDay(date);
        return getDaysPerYear(year) + getDaysPerMonth(year, month) + day;
    }

public:
    int daysBetweenDates(string date1, string date2) {
        int days1 = getDays(date1);
        int days2 = getDays(date2);
        return max(days1, days2) - min(days1, days2);
    }
};
