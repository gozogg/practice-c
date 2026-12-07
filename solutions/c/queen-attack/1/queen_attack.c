#include "queen_attack.h"
#include <stdbool.h>

bool check_valid(position_t queen_1, position_t queen_2) {
    if (queen_1.row == queen_2.row && queen_1.column == queen_2.column) {
        return false;
    }
    if (queen_1.row > 7) {
        return false;
    }
    if (queen_1.column > 7) {
        return false;
    }
    if (queen_2.row > 7) {
        return false;
    }
    if (queen_2.column > 7) {
        return false;
    }
    return true;
}

attack_status_t can_attack(position_t queen_1, position_t queen_2) {
    if (!check_valid(queen_1, queen_2)) {
        return INVALID_POSITION;
    }
    if (queen_1.row == queen_2.row) {
        return CAN_ATTACK;
    }
    if (queen_1.column == queen_2.column) {
        return CAN_ATTACK;
    }
    int column = queen_1.column;
    int row = queen_1.row;
    // top left diagonal
    while (column >= 0 && row >= 0) {
        column--;
        row--;
        if (column == queen_2.column && row == queen_2.row) {
            return CAN_ATTACK;
        }
    }
    column = queen_1.column;
    row = queen_1.row;
    // top right diagonal
    while (column < 8 && row >= 0) {
        column++;
        row--;
        if (column == queen_2.column && row == queen_2.row) {
            return CAN_ATTACK;
        }
    }
    column = queen_1.column;
    row = queen_1.row;
    // bottom right diagonal
    while (column < 8 && row < 8) {
        column++;
        row++;
        if (column == queen_2.column && row == queen_2.row) {
            return CAN_ATTACK;
        }
    }
    column = queen_1.column;
    row = queen_1.row;
    // bottom left diagonal
    while (column >= 0 && row < 8) {
        column--;
        row++;
        if (column == queen_2.column && row == queen_2.row) {
            return CAN_ATTACK;
        }
    }
    return CAN_NOT_ATTACK;
}