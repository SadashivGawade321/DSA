
class Solution {
public:
    string dayOfTheWeek(int day, int month, int year) {

        vector<string> days = {
            "Sunday", "Monday", "Tuesday",
            "Wednesday", "Thursday", "Friday", "Saturday"
        };

        tm date = {};
        date.tm_year = year - 1900;
        date.tm_mon = month - 1;
        date.tm_mday = day;

        mktime(&date);

        return days[date.tm_wday];
    }
};
