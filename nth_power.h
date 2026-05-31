#pragma once

namespace math {

  template <typename T>
  T nth_power(T i_x, T i_acc, unsigned i_n) {
    while (i_n > 0) {
      if ((i_n & 0x1) == 0x1) { i_acc *= i_x; --i_n; }
      else { i_x *= i_x; i_n /= 2; }
    }
    return i_acc;
  }

  inline unsigned nth_power(unsigned i_x, unsigned i_n) {
    if (i_x < 2u || i_n == 1) return i_x;
    return nth_power(i_x, 1u, i_n);
  }

} // namespace math
