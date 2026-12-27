/* unit_09B81ED0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81ED0_game_task.
 */
#include "unk_nodes.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

static inline void scale_rate(Unk09C18FD0_502C *o) {
    u16 v = (u16)(1.5f * (f32)(u32)o->unk1E);

    if (v > 0xFF) {
        v = 0xFF;
    }
    o->unk1E = v;
}


void func_09B81ED0_game_task(Unk09C18FD0_502C *o) {
    if (o->unk8A == 1) {
        switch (o->unkD) {
        case 0:
        case 2:
        case 0x14:
        case 0x16:
        case 0x26:
        case 0x21:
        case 0x23:
        case 0x29:
        case 0x37:
        case 0x38:
            scale_rate(o);
            break;
        }
    }
}
