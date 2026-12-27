/* unit_09ABFDF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABFDF0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u8 func_09A9F6B0_lobby_task(Unk09B22D70 *, Unk089BB034 *);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Unk089BB034 *, s32, u16);

void func_09ABFDF0_lobby_task(Unk089BB034 *o) {
    Unk09B22D70 *pl = D_09B22D70_lobby_task;
    Unk089BB034_4E0 *path;
    Unk089BB034_4E0 *pt;

    switch (o->unk1D5) {
    case 0:
        o->unk482 = 1;
        if (pl->unk2C.unk8 == -1) {
            ++o->unk1D5;
        } else if (pl->unk2C.unk8 > 0x6E) {
            ++o->unk1D5;
        }
        break;
    case 1:
        o->unk482 = 1;
        func_09ABD108_lobby_task(o, 0x404, 8, 0, 0);
        ++o->unk1D5;
        break;
    case 2:
        o->unk482 = 1;
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(o, 0x3F0, 8, 0, 0);
            ++o->unk1D5;
        }
        break;
    case 3:
        o->unk482 = 1;
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)pl, o) == 1) {
            o->unk414 = 16;
            ++o->unk1D5;
        }
        break;
    case 4:
        o->unk482 = 1;
        if (--o->unk414 <= 0) {
            o->unk504 = 10;
            func_09ABD108_lobby_task(o, 0x3E9, 10, 0, 0);
            ++o->unk1D5;
        }
        break;
    case 5:
        o->unk482 = 1;
        o->unk1F4 -= o->unk502;
        if (--*(s16 *)&*(unsigned short *)&o->unk504 <= 0) {
            o->unk200.x = o->unk490.x;
            o->unk200.y = *(f32 *)&*(int *)&o->unk490.y;
            o->unk200.z = *(f32 *)&*(int *)&o->unk490.z;
            o->unk200.w = o->unk490.w;
            path = o->unk4E0;
            if (path != 0) {
                pt = &path[o->unk4D6];
                func_09ABD3B8_lobby_task(o, 0, pt->unkC);
            } else {
                func_09ABD3B8_lobby_task(o, 0, 0x6A);
            }
        }
        break;
    }
}
