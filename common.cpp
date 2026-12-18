#include "common.h"

#include <iostream>
#include <string>

static void handle_error(const std::string &msg) {
    perror(msg.c_str());
    exit(1);
}

static key_t generate_key(int proj_id) {
    key_t key = ftok("." ,proj_id);
    if (key == -1) {
        handle_error("generate_key, ftok");
    }
    return key;
}