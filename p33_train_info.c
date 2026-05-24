#include <stdio.h>
#include <string.h>

// Structure for Time
typedef struct TIME {
    int hour;
    int minute;
} TIME;

// Structure for Train Info
struct TRAIN_INFO {
    int TrainNo;
    char TrainName[50];
    char EndStation[50];
    char StartStation[50];
    TIME DepartureTime;
    TIME ArrivalTime;
};

// Helper function to convert time to minutes
int toMinutes(TIME t) {
    return t.hour * 60 + t.minute;
}

int main() {
    // Array of 4 trains as pre-seeded in the notebook
    struct TRAIN_INFO trains[4] = {
        {101, "Express A", {9, 30}, {12, 15}, "Delhi", "Kanpur"},
        {102, "Shatabdi", {10, 15}, {14, 0}, "Delhi", "Lucknow"},
        {103, "Rajdhani", {9, 45}, {13, 0}, "Mumbai", "Delhi"},
        {104, "Intercity", {10, 30}, {13, 30}, "Delhi", "Pune"}
    };
    
    int n = 4; // Set to 4 to match the 4 initialized trains and prevent out-of-bounds access
    int i, j;

    printf("TRAIN TIMETABLE:\n\n");
    char station1[20] = "Delhi";

    // Bubble sort by Train Number
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (trains[i].TrainNo > trains[j].TrainNo) {
                struct TRAIN_INFO temp = trains[i];
                trains[i] = trains[j];
                trains[j] = temp;
            }
        }
    }

    // (i) List all the trains (sorted according to train number) that depart from a particular station
    printf("(i) Trains departing from %s:\n", station1);
    for (i = 0; i < n; i++) {
        if (strcmp(trains[i].StartStation, station1) == 0) {
            printf("%d %s\n", trains[i].TrainNo, trains[i].TrainName);
        }
    }
    printf("\n");

    // (ii) List all the trains that depart from a particular station at a particular time
    TIME T = {10, 15};
    printf("(ii) Trains departing from %s at %02d:%02d:\n", station1, T.hour, T.minute);
    for (i = 0; i < n; i++) {
        if (strcmp(trains[i].StartStation, station1) == 0 &&
            trains[i].DepartureTime.hour == T.hour &&
            trains[i].DepartureTime.minute == T.minute) {
            printf("%d %s\n", trains[i].TrainNo, trains[i].TrainName);
        }
    }
    printf("\n");

    // (iii) List all the trains that depart from a particular station within the next one hour of a given time
    TIME T2 = {9, 30};
    int start = toMinutes(T2);
    int end = start + 60;
    printf("(iii) Trains leaving %s within 1hr after %02d:%02d:\n", station1, T2.hour, T2.minute);
    for (i = 0; i < n; i++) {
        if (strcmp(trains[i].StartStation, station1) == 0) {
            int dep = toMinutes(trains[i].DepartureTime);
            if (dep >= start && dep <= end) {
                printf("%d %s at %02d:%02d\n", trains[i].TrainNo, trains[i].TrainName,
                       trains[i].DepartureTime.hour, trains[i].DepartureTime.minute);
            }
        }
    }
    printf("\n");

    // (iv) List all the trains between a pair of start station & end station
    char startS[20] = "Delhi";
    char endS[20] = "Kanpur";
    printf("(iv) Trains b/w %s & %s:\n", startS, endS);
    for (i = 0; i < n; i++) {
        if (strcmp(trains[i].StartStation, startS) == 0 &&
            strcmp(trains[i].EndStation, endS) == 0) {
            printf("%d %s\n", trains[i].TrainNo, trains[i].TrainName);
        }
    }

    return 0;
}
