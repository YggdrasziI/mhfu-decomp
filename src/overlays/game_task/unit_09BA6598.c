/* unit_09BA6598: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA6598_game_task.
 */
#include "unk_camera.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Obj {
    char pad0[0x90];
    f32 f90;                /* 0x90 */
    char pad94[0x143];
    u8 b1D7;                /* 0x1D7 */
    char pad1D8[0x14C];
    u16 h324;               /* 0x324 */
    char pad326[0x16];
    u8 b33C;                /* 0x33C */
    u8 b33D;                /* 0x33D */
    char pad33E[0x58];
    u8 b396;                /* 0x396 */
    u8 b397;                /* 0x397 */
    char pad398[0xD2];
    u8 b46A;                /* 0x46A */
    char pad46B[0xED];
    u8 b558;                /* 0x558 */
} Obj;

extern Unk089CBBE4 *D_089CBBE4;
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);

s32 func_09BA6598_game_task(Obj *o) {
    switch (o->b1D7) {
    case 0:
        if (o->b33D != 0) {
            func_08812F90(D_089CBBE4, 0, o);
            switch (o->b397) {
            case 0:
                o->b1D7++;
                break;
            case 1:
                o->b33C = 0;
                o->b396 = 0;
                func_09A67778_game_task(o, 1, 0xA, 0);
                return 1;
            case 2:
            case 3:
                o->b1D7++;
                func_088D5C74(o, o->h324, 0, (s16)(o->f90 - 2.0f));
                o->b46A = 2;
                func_08812F90(D_089CBBE4, 1, o);
                break;
            }
        }
        break;
    case 1:
        if (o->b558 <= 0) {
            o->b1D7++;
        }
        break;
    case 2:
        break;
    }
    return 0;
}
