/* unit_09CA74B8: 0x09CA74B8-0x09CA7538, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA74B8_game_sub.
 */
#include "unk_sound.h"

/* func_09CA74B8_game_sub: destructor-shaped: sets the vtable word, calls
 * func_08885494 with field 0x20, then func_09C56E20_game_sub(self, 0) and
 * func_09C56ED0_game_sub when the flags are positive. */
typedef signed int s32;
typedef signed short s16;

extern Unk08A62D8C *D_08A62D8C;
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern void *func_09C56E20_game_sub(void *self, s16 flags);
extern void func_09C56ED0_game_sub(void *p);
extern char D_089BE020[];

void *func_09CA74B8_game_sub(void *self, s16 flags) {
    if (self != 0) {
        *(void **)self = D_089BE020;
        func_08885494(D_08A62D8C, 7, 0x80, *(s32 *)((char *)self + 0x20), 0);
        func_09C56E20_game_sub(self, 0);
        if (flags > 0) {
            func_09C56ED0_game_sub(self);
        }
    }
    return self;
}
