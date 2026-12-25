/* unit_09AD3B88: 0x09AD3B88-0x09AD3C70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3B88_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09AD3B88_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern char **D_09BC7E80_game_task[];
extern Unk08A62C7C *D_08A62C7C;
/* The callee ignores its argument; e is passed (a0 copied in the jal slot). */
extern u8 func_09AD8338_game_task(UnkObj_A *);
void func_09AD3B88_game_task(Unk09AC46B0 *e, s32 i, s32 v);
}

void func_09AD3B88_game_task(Unk09AC46B0 *e, s32 i, s32 v) {
    if (func_09AD8338_game_task(e) == 1 || (e->unk572 & (1 << i)) != 0) {
        char **t = D_09BC7E80_game_task[D_09BB89B0_game_task[e->unk1E8].unk14C[3]];
        *(s16 *)((char *)(i * 8) + (s32)e + 0x580) =
            v * *(float *)(t[D_08A62C7C->unk116] + e->unk4BC * 0x10 + 0xC);
    }
}
