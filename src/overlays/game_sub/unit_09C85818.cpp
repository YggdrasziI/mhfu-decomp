/* unit_09C85818: 0x09C85818-0x09C8586C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C85818_game_sub.
 */
/* func_09C85818_game_sub: returns 1 when bit 0x2 of the word at 0x48 is
 * clear and the halfword at 0x1A0 equals the halfword at 0x324 of the
 * object at 0xC, or that halfword is 0x45A; 0 otherwise. */
#include "unk_lists.h"
#include "unk_objects.h"

extern "C" {
typedef unsigned char u8;
typedef int s32;
typedef unsigned short u16;
typedef unsigned int u32;

static inline bool is_flag2(Unk089BDE18 *o) {
    return (o->unk48 & 2) != 0;
}

static inline s32 is_clear(Unk089BDE18 *o) {
    return !is_flag2(o);
}

int func_09C85818_game_sub(Unk089BDE18 *self) {
    if (!((u8)is_clear(self) && (self->unk1A0 == self->unkC->unk324 || self->unkC->unk324 == 0x45A))) {
        return 0;
    }
    return 1;
}

}
