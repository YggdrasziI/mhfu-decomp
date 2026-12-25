/* unit_09ABFDF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABFDF0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Point {
    f32 x, y, z;
    s32 next;
    s32 time;
} Point;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u8 func_09A9F6B0_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);

void func_09ABFDF0_lobby_task(UnkObj_A *o) {
    Unk09B22D70 *pl = D_09B22D70_lobby_task;
    Point *path;
    Point *pt;

    switch (o->unk1D5) {
    case 0:
        *(u8 *)((char *)o + 0x482) = 1;
        if (pl->unk2C.unk8 == -1) {
            ++o->unk1D5;
        } else if (pl->unk2C.unk8 > 0x6E) {
            ++o->unk1D5;
        }
        break;
    case 1:
        *(u8 *)((char *)o + 0x482) = 1;
        func_09ABD108_lobby_task((UnkObj_A *)o, 0x404, 8, 0, 0);
        ++o->unk1D5;
        break;
    case 2:
        *(u8 *)((char *)o + 0x482) = 1;
        if ((o->unkBC & 1) == 0) {
            func_09ABD108_lobby_task((UnkObj_A *)o, 0x3F0, 8, 0, 0);
            ++o->unk1D5;
        }
        break;
    case 3:
        *(u8 *)((char *)o + 0x482) = 1;
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)pl, (UnkObj_A *)o) == 1) {
            o->unk414 = 16;
            ++o->unk1D5;
        }
        break;
    case 4:
        *(u8 *)((char *)o + 0x482) = 1;
        if (--o->unk414 <= 0) {
            *(s16 *)((char *)o + 0x504) = 10;
            func_09ABD108_lobby_task((UnkObj_A *)o, 0x3E9, 10, 0, 0);
            ++o->unk1D5;
        }
        break;
    case 5:
        *(u8 *)((char *)o + 0x482) = 1;
        o->unk1F4 -= *(s16 *)((char *)o + 0x502);
        if (--*(s16 *)((char *)o + 0x504) <= 0) {
            o->unk200 = *(f32 *)((char *)o + 0x490);
            o->unk204 = *(f32 *)((char *)o + 0x494);
            o->unk208 = *(f32 *)((char *)o + 0x498);
            *(f32 *)((char *)o + 0x20C) = *(f32 *)((char *)o + 0x49C);
            path = *(Point * *)((char *)o + 0x4E0);
            if (path != 0) {
                pt = &path[*(s16 *)((char *)o + 0x4D6)];
                func_09ABD3B8_lobby_task((UnkObj_A *)o, 0, pt->next);
            } else {
                func_09ABD3B8_lobby_task((UnkObj_A *)o, 0, 0x6A);
            }
        }
        break;
    }
}
