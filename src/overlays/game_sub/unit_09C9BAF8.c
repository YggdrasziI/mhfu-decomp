/* unit_09C9BAF8: 0x09C9BAF8-0x09C9BB28, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9BAF8_game_sub.
 */

/* func_09C9BAF8_game_sub: creates an entry with func_09C9C0B8_game_sub(a, b,
 * f) (its float passes through in $f12) and, when it gets one, stores v
 * into its byte at +0x2B. */

#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

typedef float f32;

extern char *func_09C9C0B8_game_sub(UnkObj_A *a, s32 b, f32 f);

void func_09C9BAF8_game_sub(UnkObj_A *a, s32 b, f32 f, u8 v) {
    char *e;

    e = func_09C9C0B8_game_sub(a, b, f);
    if (e != 0) {
        e[0x2B] = v;
    }
}
