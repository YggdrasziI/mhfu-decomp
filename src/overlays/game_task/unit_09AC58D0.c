/* unit_09AC58D0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC58D0_game_task.
 */
#include "unk_model.h"
#include "unk_objects.h"
#include "unk_monsters.h"

/* func_09AC58D0_game_task (game_task.ovl, ULES01213)
 *
 * For some object states (byte at 0x1E8) with bit 0x8000 of the flags at
 * 0x638 set, copies the 4x4 matrix at 0xD0 of each record of the array at
 * 0x190 (count at 0x1A4) into the matching matrix at 0x210 of D_09C121B0_game_task.
 * Names and structures are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;

extern Unk09C121B0 *D_09C121B0_game_task;

static inline void mtx_copy(char *src, char *dst) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

void func_09AC58D0_game_task(Unk09AC46B0 *p) {
    UnkObj_A_80 *q = &p->unk80;
    u8 st = p->unk1E8;
    s16 n;
    s16 i;

    if (st == 7 || st == 0x32 || st == 0x37 || st == 0x3A || st == 0x48) {
        if ((s32)((p->unk638 & 0x8000) != 0) != 0) {
            n = *(s16 *)&(q)->unk124;
            i = 0;
            if (n > 0) {
                do {
                    mtx_copy((char *)&p->unk80.unk110[0][i].unkD0,
                             (char *)D_09C121B0_game_task + i * 0x40 + 0x210);
                    i++;
                } while (i < n);
            }
        }
    }
}
