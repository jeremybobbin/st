#include <stdint.h>

#define UTF_INVALID   0xFFFD
#define UTF_SIZ       4

typedef uint_least32_t Rune;

size_t utf8decode(const char *, Rune *, size_t);
size_t utf8encode(Rune, char *);
