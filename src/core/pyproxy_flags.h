#pragma once

// Flags controlling presence or absence of many small mixins depending on which
// abstract protocols the Python object supports.
//
// pyproxy.ts uses the same flags from pyproxy_flags.ts. Update both files
// together; test_pyproxy_flags_match in src/tests/test_pyproxy.py checks that
// they agree.
//
// Only include this from pyproxy.c: jsproxy.c defines its own flags with some
// of the same names.
// clang-format off
#define HAS_LENGTH   (1 << 0)
#define HAS_GET      (1 << 1)
#define HAS_SET      (1 << 2)
#define HAS_CONTAINS (1 << 3)
#define IS_ITERABLE  (1 << 4)
#define IS_ITERATOR  (1 << 5)
#define IS_AWAITABLE (1 << 6)
#define IS_BUFFER    (1 << 7)
#define IS_CALLABLE  (1 << 8)
#define IS_ASYNC_ITERABLE (1 << 9)
#define IS_ASYNC_ITERATOR (1 << 10)
#define IS_GENERATOR (1 << 11)
#define IS_ASYNC_GENERATOR (1 << 12)
#define IS_SEQUENCE (1 << 13)
#define IS_MUTABLE_SEQUENCE (1 << 14)
#define IS_JSON_ADAPTOR_DICT (1 << 15)
#define IS_JSON_ADAPTOR_SEQUENCE (1 << 16)
#define IS_DICT (1 << 17)
// clang-format on
