#pragma once

class Validator {
public:
  Validator(int low, int high);
  bool InRange(int x) const;

private:
  int low_;
  int high_;
};