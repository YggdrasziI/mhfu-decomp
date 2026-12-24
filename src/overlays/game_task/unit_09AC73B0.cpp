/* unit_09AC73B0: 0x09AC73B0-0x09AC7450, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC73B0_game_task.
 */
#include "unk_objects.h"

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

extern "C" void func_09AC73B0_game_task(UnkObj_A *e, int i) {
    Pair *p = (Pair *)((int)D_09BB89B0_game_task[e->unk1E8].unkA0 + i * 0x20);
    const Q *q = (const Q *)(int)&D_09BCF190_game_task;
    *(Vec4 *)((char *)e + 0x648) = p->a;
    *(f32 *)((char *)e + 0x678) = p->b.x;
    e->unk6A0 = q->a;
    *(f32 *)((char *)e + 0x67C) = p->b.y;
    e->unk6A2 = q->b;
    *(f32 *)((char *)e + 0x680) = p->b.z;
    e->unk6A4 = q->c;
    e->unk684 = p->b.w;
    e->unk6A6 = q->d;
}
