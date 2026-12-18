
#ifndef PROJEKT_SO_STACJA_PALIW_COMMON_H
#define PROJEKT_SO_STACJA_PALIW_COMMON_H


#include <sys/shm.h>

#define FUEL_STANDS 8
#define EV_STANDS 2
#define TOTAL_STANDS (FUEL_STANDS + EV_STANDS)
#define PARKING_SPOTS 10
#define CASHIERS 3

#define SIG_CLOSE_STAND (SIGRTMIN+1)
#define SIG_OPEN_STAND (SIGRTMIN+2)
#define SIG_CLOSE_STATION (SIGRTMIN+3)
#define SIG_FIRE (SIGRTMIN+4)

typedef enum {
    SHOP = 0,
    E5,
    E10,
    B7,
    B10,
    LPG,
    CNG,
    H2,
    EV
} FuelType;

typedef enum {
    CAR = 0,
    TRUCK
} VehicleType;

typedef struct {
    int id;
    bool is_ev;
    bool is_closed;
    bool stand_occupied;
    bool counter_blocked;
    pid_t current_driver;
    int queue_len;
} Stand;

typedef struct {
    int id;
    bool is_bistro_zone;
    bool is_open;
    pid_t pid;
    int queue_len;
} Cashier;

typedef struct {
    int sim_time;

    Stand stands[TOTAL_STANDS];
    Cashier cashiers[CASHIERS];

    int parking_free;
    int parking_wait_prio;
    int parking_wait_norm;

    bool station_closing;
    bool fire_alarm;
    int active_drivers;

    int target_stand_idx;
}StationSHM;

#endif //PROJEKT_SO_STACJA_PALIW_COMMON_H
