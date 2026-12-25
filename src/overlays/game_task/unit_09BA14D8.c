/* unit_09BA14D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA14D8_game_task, and its jump
 * tables jtbl_09C10738, jtbl_09C10758 and jtbl_09C10778 (0x09C10738-0x09C10797).
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec c[4];
} Mtx;

typedef struct Row {
    signed char v, pad;
} Row;

extern const Row D_09C0BAA0_game_task[];
extern const Row D_09C0BAA1_game_task[];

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
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09C571D0(UnkObj_A *, s32, Vec *, s32);

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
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

void func_09BA14D8_game_task(Unk09A652A0 *obj, s32 kind) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        func_09A6F4C0_game_task((UnkObj_A *)obj, 0, 1, 0);
        obj->unk468 = 0x3C;
        obj->unk410 |= 8;
        obj->unk614 |= 0x800;
        switch (kind) {
        case 0:
        case 1:
        default:
            obj->unk1D5 += 1;
            func_088D5C74((UnkObj_A *)obj, 0x579, 4, 0);
            func_08865CEC((UnkObj_A *)obj, 0);
            return;
        case 2: func_088D5C74((UnkObj_A *)obj, 0x58C, 4, 0); break;
        case 3: func_088D5C74((UnkObj_A *)obj, 0x58A, 4, 0); break;
        case 4:
            obj->unk1D5 += 1;
            func_088D5C74((UnkObj_A *)obj, 0x57D, 4, 0);
            break;
        case 5: {
            s32 a = obj->unk1F4 + 0x2000;
            obj->unk1F4 = a & 0xFFFF;
            obj->unk320 = a;
            func_088D5C74((UnkObj_A *)obj, 0x590, 0, 0);
            break;
        }
        case 6: {
            s32 a = obj->unk1F4 - 0x2000;
            obj->unk1F4 = a & 0xFFFF;
            obj->unk320 = a;
            func_088D5C74((UnkObj_A *)obj, 0x592, 0, 0);
            break;
        }
        }
        break;
    case 1:
        switch (kind) {
        case 2:
        default:
            if (!(obj->unk80.unk10[0].unk2C & 1)) {
                obj->unk1D5 += 1;
                func_088D5C74((UnkObj_A *)obj, 0x579, 2, 0x32);
            }
            break;
        case 3:
            if ((u8)func_08864408(&obj->unk80, 0, 24.0f) != 0) {
                obj->unk1D5 += 1;
                func_088D5C74((UnkObj_A *)obj, 0x595, 2, 0);
            }
            break;
        case 5:
            if ((u8)func_08864408(&obj->unk80, 0, 26.0f) != 0) {
                obj->unk1D5 += 1;
                func_088D5C74((UnkObj_A *)obj, 0x596, 2, 0);
            }
            break;
        case 6:
            if (!(obj->unk80.unk10[0].unk2C & 1)) {
                obj->unk1D5 += 1;
                func_088D5C74((UnkObj_A *)obj, 0x579, 0, 0x34);
            }
            break;
        }
        break;
    case 2:
        switch (kind) {
        case 0:
        case 2:
        case 6:
        default:
            if ((u8)func_08864408(&obj->unk80, 0, 58.0f) != 0) {
                obj->unk1D5 += 1;
                func_088D5C74((UnkObj_A *)obj, 0x594, D_09C0BAA0_game_task[kind].v, D_09C0BAA1_game_task[kind].v);
            func_08865CEC((UnkObj_A *)obj, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)obj, 3, 0);
            }
            break;
        case 1:
        case 3:
        case 4:
        case 5:
            if (!(obj->unk80.unk10[0].unk2C & 1)) {
                obj->unk1D5 += 1;
                func_088D5C74((UnkObj_A *)obj, 0x594, D_09C0BAA0_game_task[kind].v, D_09C0BAA1_game_task[kind].v);
            func_08865CEC((UnkObj_A *)obj, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)obj, 3, 0);
                if (kind == 4) {
                    obj->unk111C |= 0x1000;
                }
            }
            break;
        }
        break;
    case 3:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)obj, 0, 8, 0);
            break;
        }
        if (obj->unk33D != 0 && obj->unk1D7 == 0) {
            obj->unk1D7 = 1;
            func_08812F90(D_089CBBE4, 0, (UnkObj_A *)obj);
            if ((u8)func_09BA31E8_game_task((UnkObj_A *)obj, 1) == 1) {
                obj->unk1D5 += 1;
                func_08812F90(D_089CBBE4, 1, (UnkObj_A *)obj);
            }
            break;
        }
        if (obj->unk1D7 == 0 && (u8)func_08864348(&obj->unk80, 0, 42.0f) != 0) {
            Vec v;
            Vec r;
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 150.0f;
            vec_xform((Mtx *)(obj->unk10), &v, &r);
            v.x = obj->unk200 + r.x;
            v.y = 15.0f + (obj->unk204 + r.y);
            v.z = obj->unk208 + r.z;
            func_09C571D0((UnkObj_A *)obj, 0, &v, 1);
            func_08812F90(D_089CBBE4, 0, (UnkObj_A *)obj);
        }
        if ((u8)in_range(obj, 48.0f, 102.0f) != 0) {
            func_09BA2D68_game_task(obj, 3);
        }
        break;
    case 4:
        if (obj->unk558 > 0) {
            break;
        }
        obj->unk1D5 += 1;
        func_09C5F6E0((UnkObj_A *)obj, 0x1C, 0, 0);
        break;
    case 5:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)obj, 0, 8, 0);
            break;
        }
        if (obj->unk33D != 0 && obj->unk1D7 == 0) {
            obj->unk1D7 = 1;
            func_08812F90(D_089CBBE4, 0, (UnkObj_A *)obj);
            if ((u8)func_09BA31E8_game_task((UnkObj_A *)obj, 1) == 1) {
                obj->unk1D5 += 1;
                func_08812F90(D_089CBBE4, 1, (UnkObj_A *)obj);
            }
            break;
        }
        if (obj->unk1D7 == 0 && (u8)func_08864348(&obj->unk80, 0, 42.0f) != 0) {
            Vec v;
            Vec r;
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 150.0f;
            vec_xform((Mtx *)(obj->unk10), &v, &r);
            v.x = obj->unk200 + r.x;
            v.y = 15.0f + (obj->unk204 + r.y);
            v.z = obj->unk208 + r.z;
            func_09C571D0((UnkObj_A *)obj, 0, &v, 1);
            func_08812F90(D_089CBBE4, 0, (UnkObj_A *)obj);
        }
        if ((u8)in_range(obj, 48.0f, 102.0f) != 0) {
            func_09BA2D68_game_task(obj, 3);
        }
        break;
    case 6:
        if (obj->unk558 > 0) {
            break;
        }
        obj->unk1D5 += 1;
        func_09C5F6E0((UnkObj_A *)obj, 0x1C, 0, 0);
        break;
    case 7:
    default:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)obj, 0, 6, 0);
            break;
        }
        if ((u8)in_range(obj, 48.0f, 102.0f) != 0) {
            func_09BA2D68_game_task(obj, 3);
        }
        break;
    }
}
