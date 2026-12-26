/* unit_09AD1E60: 0x09AD1E60-0x09AD1F78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD1E60_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

/* func_09AD1E60_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ACD758_game_task(UnkObj_A *, s32, s32, u8 *);
extern void func_09AC87E8_game_task(UnkObj_A *, u16, u16);
void func_09AD1E60_game_task(Unk09AC46B0 *p, u16 a, u16 b, s32 c);
}

static inline u8 has_flag(Unk09AC46B0 *p) {
    return (p->unk638 & 2) != 0;
}

void func_09AD1E60_game_task(Unk09AC46B0 *p, u16 a, u16 b, s32 c) {
    if (p->unk6DB != 0) {
        if (has_flag(p)) {
            p->unk6DF = a;
            p->unk6E0 = b;
            p->unk6E1 = p->unk50A;
            p->unk6E2 = p->unk50C;
            p->unk6E4 = p->unk50E;
            p->unk6E6 = func_088900C4(D_08A631A0, 0);
            if ((u8)c == 1) {
                p->unk322 = p->unk6E6;
            }
            if ((u32)((u16)a - 4) < 2) {
                func_09ACD758_game_task(p, 3, c & 0xFF, 0);
            } else {
                func_09ACD758_game_task(p, 1, c & 0xFF, 0);
            }
        } else {
            p->unk322 = func_088900C4(D_08A631A0, 0);
            func_09AC87E8_game_task(p, a, b);
        }
    }
}
