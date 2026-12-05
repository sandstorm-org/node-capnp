#pragma once

#include <kj/string.h>

// Sandstorm's pinned capnp/blob.h compares a const char* to a StringPtr,
// but its KJ headers omit that overload in C++20 mode.
namespace kj {
inline bool operator==(const char* left, const StringPtr& right) {
  return StringPtr(left) == right;
}
inline bool operator!=(const char* left, const StringPtr& right) {
  return !(left == right);
}
}  // namespace kj
