#include <stdio.h>

int main(void) {




    int min;
    int hour;
    int time;

    int d1,d2,d3,d4,d5,d6,d7,d8;
    int d1a,d2a,d3a,d4a,d5a,d6a,d7a,d8a;

    int check = 1;
    int compare;

    d1 = 480;
    d2 = 583;
    d3 = 679;
    d4 = 767;
    d5 = 840;
    d6 = 945 ;
    d7 = 1140;
    d8 = 1305;

    int depatureTimes[8] = {480,583,679,767,840,945,1140,1305};
    int arrivalTimes[8] = {616, 712, 91,180,248,355,560,718};



    depatureTimes[8];
    arrivalTimes[8];


    printf("Enter A 24-hour time: ");
    scanf("%d:%d", &hour, &min);

    time = hour * 60 + min;

    // check to see if time is past midnight
    if (time <= 172) {
        time = 1404 - time;
    }

    int closestTime = 0;
    int timeLeftover = 0;

    timeLeftover = depatureTimes[0] - time; // compare
    closestTime = timeLeftover; // check

    printf("The time in minutes: %d mins\n",time);

    // 8:00 am 480 min
    // 9:43 am 583 min
    // 11:19 am 679 min
    // 12:47 pm 767 min !
    // 2:00 pm 840 min
    // 3:45 pm 945 min
    // 7:00 pm 1140 min
    // 9:45 pm 1305 min

    // 480 - 723 = -243
    // 583 - 723 = -143
    // 679 - 723 = -44
    // 767 - 723 = 44
    // 840 - 723 = 117
    // 945 - 723 = 222

    // 243 < 143
    //

    for (int i = 1; i < 8;i++) {

        if (closestTime < 0) {
            closestTime = closestTime * -1;
        }


        if (closestTime > timeLeftover) {
            closestTime = timeLeftover;
        }


        if (closestTime == (depatureTimes[i] - time) * - 1 ) {
            int hour1;
            int min1;
            int hour2;
            int min2;

            hour1 = depatureTimes[i] / 60;
            min1 = depatureTimes[i]  % 60;

            hour2 = arrivalTimes[i] / 60;
            min2 = arrivalTimes[i]  % 60;

            printf("Closest departure time is %d:%.2d a.m, Arriving at %d:%.2d a.m. \n",hour1,min1,hour2,min2);
            break;

        }
        timeLeftover = depatureTimes[i] - time;
    }


    int checking;



    // 8:00 am 480 min
    // 9:43 am 583 min
    // 11:19 am 679 min
    // 12:47 pm 767 min
    // 2:00 pm 840 min
    // 3:45 pm 945 min
    // 7:00 pm 1140 min
    // 9:45 pm 1305 min

    // 10:16 am 616 min
    // 11:52 am 712 min
    // 1:31  am 91  min
    // 3:00  pm 180 min
    // 4:08  pm 248 min
    // 5:55  pm 355 min
    // 9:20  pm 560 min
    // 11:58 pm 718 min


    compare = d2 - time;
    d2a = compare;
    if (check > compare) {
        check = compare;
        if (check < 0) {
            check = check * - 1;
            d2a = d2a * - 1;
        }
    }
    compare = d3 - time;
    d3a = compare;
    if (check > compare) {
        check = compare;
        if (check < 0) {
            check = check * - 1;
            d3a = d3a * - 1;
        }
    }


    // compare = d1 - time;
    // check = compare;
    // d1a = compare;
    //
    // if (check < 0) {
    //     check = check * - 1;
    //     d1a = d1a * - 1;
    // }
    //
    //
    // compare = d2 - time;
    // d2a = compare;
    //
    //
    // if (check > compare) {
    //     check = compare;
    //     if (check < 0) {
    //         check = check * - 1;
    //         d2a = d2a * - 1;
    //     }
    // }
    //
    // compare = d3 - time;
    // d3a = compare;
    //
    // if (check > compare) {
    //     check = compare;
    //     if (check < 0) {
    //         check = check * - 1;
    //         d3a = d3a * - 1;
    //     }
    // }
    //
    //
    // compare = d4 - time;
    // d4a = compare;
    //
    // if (check > compare) {
    //     check = compare;
    //     if (check < 0) {
    //         check = check * - 1;
    //         d4a = d4a * - 1;
    //     }
    // }
    //
    //
    // compare = d5 - time;
    // d5a = compare;
    //
    // if (check > compare) {
    //     check = compare;
    //     if (check < 0) {
    //         check = check * - 1;
    //         d5a = d5a * - 1;
    //     }
    // }
    //
    // compare = d6 - time;
    // d6a = compare;
    //
    // if (check > compare) {
    //     check = compare;
    //     if (check < 0) {
    //         check = check * - 1;
    //         d6a = d6a * -1;
    //     }
    // }
    //
    //
    // compare = d7 - time;
    // d7a = compare;
    //
    // if (check > compare) {
    //     check = compare;
    //     if (check < 0) {
    //         check = check * - 1;
    //         d7a = d7a * -1;
    //     }
    // }
    //
    // compare = d8 - time;
    // d8a = compare;
    //
    // if (check > compare) {
    //     check = compare;
    //     if (check < 0) {
    //         check = check * - 1;
    //         d8a = d8a * - 1;
    //     }
    // }
    //
    //
    //
    //
    // if (check == d1a) {
    //     printf("Closest departure time is 8:00 a.m,. arriving at 10:16 a.m.");
    // } else if (check == d2a) {
    //     printf("Closest departure time is 9:43 a.m,. arriving at 11:52 a.m.");
    // } else if (check == d3a) {
    //     printf("Closest departure time is 11:19 a.m,. arriving at 1:31 p.m.");
    // } else if (check == d4a) {
    //     printf("Closest departure time is 12:47 p.m,. arriving at 3:00 p.m.");
    // } else if (check == d5a) {
    //     printf("Closest departure time is 2:00 p.m,. arriving at 4:08 p.m.");
    // } else if (check == d6a) {
    //     printf("Closest departure time is 3:45 p.m,. arriving at 5:55 p.m.");
    // }
    // else if (check == d7a) {
    //     printf("Closest departure time is 7:00 p.m,. arriving at 9:20 p.m.");
    // } else if (check == d8a){
    //     printf("Closest departure time is 9:45 p.m,. arriving at 11:58 p.m.");
    // } else {
    //     printf("error wrong number given");
    // }

 return 0;


}





// 136 min
//