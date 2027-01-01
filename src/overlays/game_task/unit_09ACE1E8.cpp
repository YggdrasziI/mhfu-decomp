/* unit_09ACE1E8: 0x09ACE1E8-0x09ACE278, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE1E8_game_task.
 */
#include "unk_objects.h"

/* func_09ACE1E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AD4940_game_task(UnkObj_A *, u8);
void func_09ACE1E8_game_task(Unk09AC46B0 *o, u16 *src);
}

void func_09ACE1E8_game_task(Unk09AC46B0 *o, u16 *src) {
    s32 i;
    u8 mask;
    u16 *p;
    Unk09AC46B0 *s;

    mask = 0;
    i = 0;
    p = src;
    s = o;

    do {
        u16 v = (u16)((u32)*p >> 12);
        if (s->unk57C[0].unk6 < v) {
            mask |= (u8)(1 << i);
        }
        s->unk57C[0].unk6 = v;
        s->unk57C[0].unk4 = *p & 0xFFF;
        i++;
        p++;
        s = (Unk09AC46B0 *)((char *)&s->unk8);
    } while (i < 8);
    o->unk57C[8].unk4 = src[8];
    if ((mask & 0xFF) != 0) {
        func_09AD4940_game_task(o, mask);
    }
}
