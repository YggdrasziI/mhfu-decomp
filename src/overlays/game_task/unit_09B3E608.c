/* unit_09B3E608: 0x09B3E608-0x09B3E918, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3E608_game_task, and its jump
 * table jtbl_09C0EE88_game_task (0x09C0EE88, 7 entries + 1 zero word).
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09B3E608_game_task: sets +0x4B4 and +0x35E to 5, then steps the byte
 * state at +0x1D5 (states 0 to 6). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Sub {
    char pad00[0x5E];
    u8 b5E;
} Sub;

/* Placeholder struct; field names are their offsets. */
extern Unk089CC438 *D_089CC438;

void func_09AD8638_game_task(Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
u8 func_0884FB38(Unk089CC438 *, s32);
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);

#define KEY(k) func_08864408(k, &o->unk80, 0)

static inline s32 in(Unk09AC46B0 *o, f32 a, f32 b) {
    if (KEY(a) != 0 && KEY(b) == 0) return 1;
    return 0;
}

void func_09B3E608_game_task(Unk09AC46B0 *o) {
    Sub *s;
    s32 t;

    o->unk4B4 = 5;
    o->unk35E = 5;
    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        func_09AD8638_game_task(o);
        o->unk1D5++;
        o->unk280 = 0;
        *(s32 *)&o->unk200.x = 0x463ED000; /* 12212.0f */
        *(s32 *)&o->unk200.y = 0;
        *(s32 *)&o->unk200.z = 0x46143000; /* 9484.0f */
        o->unk1F0 = 0;
        o->unk1F4 = 0x4000;
        o->unk1F8 = 0;
        func_09AC5228_game_task(o, 1, 0, 0);
        o->unk414 = 180;
        s->b5E = 0;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x39, 0, 0);
        }
        break;
    case 2:
        if (in(o, 4.0f, 26.0f)) {
            o->unk1F4 += (u32)(1638.4000244f * o->unk4B0);
        }
        if (s->b5E == 0) {
            if (func_08864408(34.0f, &o->unk80, 0) != 0) {
                s->b5E = 1;
            }
        }
        if ((u8)func_08864348(300.0f, &o->unk80, 0) != 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x39, 0, 0x96);
        }
        break;
    case 3:
        if ((u8)func_08864348(250.0f, &o->unk80, 0) != 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x55, 0, 0);
            s->b5E = 0;
        }
        break;
    case 4:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x34, 0, 0);
        break;
    case 5:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task(o, 1, 0, 0);
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x147) == 1) {
            o->unk1D5++;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
