/* unit_09B810A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B810A8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09B81140_game_task(char *);

static inline void copy_q(char *d, char *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

void func_09B810A8_game_task(char *o, UnkObj_A *e, char *pos, s32 kind, s32 arg4) {
    *(u8 *)(o + 0xD) = kind;
    *(u8 *)(o + 0xF) = e->unk1E9;
    *(u8 *)(o + 0x15) = e->unk1E6;
    *(char **)(o + 0x10) = (char *)e;
    *(u16 *)(o + 0x66) = e->unk1F4;
    *(u16 *)(o + 0x18) = arg4;
    copy_q(o + 0x40, pos);
    func_09B81140_game_task(o);
}
