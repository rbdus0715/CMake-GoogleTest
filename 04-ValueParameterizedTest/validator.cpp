#include "validator.h"

Validator::Validator(int low, int high)
    : low_(low), high_(high) {}

bool Validator::InRange(int x) const {
    return x >= low_ && x <= high_;
}
