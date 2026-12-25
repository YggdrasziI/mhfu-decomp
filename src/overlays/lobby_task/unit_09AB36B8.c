/* unit_09AB36B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB36B8_lobby_task.
 */
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
typedef struct Sel {
    char pad0[3];
    s8 unk3; /* 0x3 */
    u8 unk4; /* 0x4 */
} Sel;

extern Unk09CFBBF0 *D_09CFBBF0;
extern Sel *D_09B23938_lobby_task;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F060 *D_09A4F060;
extern Unk08A62D8C *D_08A62D8C;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_088140E4(Unk089CBBE4 *, Vec *);
extern void func_08812F18(Unk089CBBE4 *, s32, Vec *);
extern void func_088C5FE4(Unk09A4F060 *, s32, s32, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern void func_08882E24(Unk08A62D8C *, s32, s32, s32);

/* Throws an object at frame 104 (camera, effects), then two closing animations. */
void func_09AB36B8_lobby_task(UnkObj_A *o) {
    Vec v;

    if (D_09CFBBF0->unk8 == 2) {
        func_088D5C74(o, 0x736, 0, 0x82);
        o->unk1D5 = 4;
    }
    switch (o->unk1D5) {
    case 0:
        func_088D5C74(o, 0x733, 6, 0);
        o->unk1D5 += 1;
        break;
    case 1:
        if ((u8)func_08864348(&o->unk80, 0, 104.0f) == 1) {
            func_088140E4(D_089CBBE4, &v);
            func_08812F18(D_089CBBE4, 6, &v);
            func_088C5FE4(D_09A4F060, 0, D_09B23938_lobby_task->unk4, -1);
            func_088C5FE4(D_09A4F060, 1, 6, -1);
            func_088C5FE4(D_09A4F060, 3, 4, -1);
            func_088C5FE4(D_09A4F060, 4, 4, -1);
            func_088C5FE4(D_09A4F060, 5, 3, -1);
            func_08883B54(D_08A62D8C, 3, 0x19, 0, func_08866284(o), 0, (char *)&o->unk200, o->unk408,
                          o->unk40C, 0, 0);
            D_09CFBBF0->unk8 = 1;
        }
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_088D5C74(o, 0x735, 4, 0);
            o->unk1D5 += 1;
        }
        break;
    case 2:
        if ((u8)func_08864348(&o->unk80, 0, 46.0f) == 1) {
            func_08882E24(D_08A62D8C, 1, 0x18F8, 0x64);
        }
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_088D5C74(o, 0x736, 4, 0);
            o->unk1D5 += 1;
        }
        break;
    case 3:
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            D_09CFBBF0->unk8 = 3;
            o->unk1D5 += 1;
        }
        break;
    case 4:
        break;
    }
}
