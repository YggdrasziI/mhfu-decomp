/* unit_09C99F18: 0x09C99F18-0x09C99FAC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C99F18_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C99F18_game_sub: for each of the D_09CF3348_game_sub[kind]
 * slots (0x50 bytes apart from obj + 0x60), releases the non-null handle
 * at slot + 0x0 with func_09C33870_game_sub(D_09D19760_game_sub, h, 1),
 * then calls func_09C56F68_game_sub(obj). */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;

#define SLOT_TABLE  D_09CF3348_game_sub
#define SLOT_STRIDE 0x50
#define SLOT_HANDLE 0x0

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern s16 SLOT_TABLE[];
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void Unk089BDF58::func_09C99F18_game_sub() {
    char *p;
    s16 i;
    s16 n;

    p = (char *)this + 0x60;
    n = SLOT_TABLE[this->unk24];
    for (i = 0; i < n; i++, p += SLOT_STRIDE) {
        if (*(s32 *)(p + SLOT_HANDLE) != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(p + SLOT_HANDLE), 1);
        }
    }
    func_09C56F68_game_sub(this);
}

}
