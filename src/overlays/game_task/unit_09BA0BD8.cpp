/* unit_09BA0BD8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA0BD8_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09BA31E8_game_task(UnkObj_A *, s32);
extern void func_09BA2D68_game_task(Unk09A652A0 *, s32);
extern void func_09C5F6E0(UnkObj_A *, s32, s32, s32);
void func_09BA0BD8_game_task(Unk09A652A0 *obj, s32 kind);
}

static inline s32 in_range(Unk09A652A0 *p, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(&p->unk80, 0, lo) != 0 && (u8)func_08864408(&p->unk80, 0, hi) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA0BD8_game_task(Unk09A652A0 *obj, s32 kind) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk614 |= 0x800;
        obj->unk1D7 = 0;
        *(s16 *)((char *)obj + 0x468) = 0x3C;
        switch (kind) {
        case 0:
        default:
            obj->unk1D5 += 1;
            func_088D5C74(obj, 0x57E, 4, 0);
            func_08865CEC(obj, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, obj, 2, 0);
            func_09A6F4C0_game_task(obj, 0, 1, 0);
            return;
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        }
        switch (obj->unk1D6) {
        case 0:
            obj->unk1D6 += 1;
            func_08865CEC(obj, 0);
            switch (kind) {
            case 1: func_088D5C74(obj, 0x589, 4, 0); break;
            case 2: func_088D5C74(obj, 0x58D, 4, 0); break;
            case 3: {
            s32 a = obj->unk1F4 + 0x2000;
            obj->unk1F4 = a & 0xFFFF;
            *(s16 *)((char *)obj + 0x320) = a;
            func_088D5C74(obj, 0x58F, 0, 0);
            break;
        }
            case 4: {
            s32 a = obj->unk1F4 + 0x2000;
            obj->unk1F4 = a & 0xFFFF;
            *(s16 *)((char *)obj + 0x320) = a;
            func_088D5C74(obj, 0x593, 0, 0);
            break;
        }
            }
            break;
        case 1:
        default:
            if (!(obj->unk80.unk10[0].unk2C & 1)) {
                obj->unk1D5 += 1;
                switch (kind) {
                case 2: func_088D5C74(obj, 0x57E, 2, 0x2C); break;
                case 4: func_088D5C74(obj, 0x57E, 0, 0x2C); break;
                default: func_088D5C74(obj, 0x57E, 2, 0x1A); break;
                }
                func_08865CEC(obj, 0);
                func_09B62E48_game_task(D_09C18FD0_game_task, obj, 2, 0);
            }
            break;
        }
        break;
    case 1:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(obj, 0, 4, 0);
            break;
        }
        if (obj->unk33D != 0 && obj->unk1D7 == 0) {
            obj->unk1D7 = 1;
            func_08812F90(D_089CBBE4, 0, obj);
            if ((u8)func_09BA31E8_game_task(obj, 0) == 1) {
                obj->unk1D5 += 1;
                func_08812F90(D_089CBBE4, 2, obj);
            }
            break;
        }
        if ((u8)in_range(obj, 72.0f, 98.0f) != 0) {
            func_09BA2D68_game_task((Unk09A652A0 *)obj, 1);
        }
        break;
    case 2:
        if (obj->unk558 > 0) {
            break;
        }
        obj->unk1D5 += 1;
        func_09C5F6E0(obj, 0x1C, 0, 0);
        break;
    case 3:
    default:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(obj, 0, 6, 0);
            break;
        }
        if ((u8)in_range(obj, 78.0f, 104.0f) != 0) {
            func_09BA2D68_game_task((Unk09A652A0 *)obj, 1);
        }
        break;
    }
}
