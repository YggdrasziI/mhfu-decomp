/* unit_09AC73B0: 0x09AC73B0-0x09AC7450, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC73B0_game_task.
 */

/* func_09AC73B0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Vec4 { f32 x, y, z, w; };
struct Pair { Vec4 a, b; };
struct Q { u16 a, b, c, d; };

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern const Q D_09BCF190_game_task;
}

extern "C" void func_09AC73B0_game_task(char *e, int i) {
    Pair *p = (Pair *)((int)D_09BB89B0_game_task[*(u8 *)(e + 0x1E8)].unkA0 + i * 0x20);
    const Q *q = (const Q *)(int)&D_09BCF190_game_task;
    *(Vec4 *)(e + 0x648) = p->a;
    *(f32 *)(e + 0x678) = p->b.x;
    *(u16 *)(e + 0x6A0) = q->a;
    *(f32 *)(e + 0x67C) = p->b.y;
    *(u16 *)(e + 0x6A2) = q->b;
    *(f32 *)(e + 0x680) = p->b.z;
    *(u16 *)(e + 0x6A4) = q->c;
    *(f32 *)(e + 0x684) = p->b.w;
    *(u16 *)(e + 0x6A6) = q->d;
}
