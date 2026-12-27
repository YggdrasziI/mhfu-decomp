/* unit_09BA2508: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA2508_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

static inline void vec_xform(void *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}
extern Unk089CBBE4 *D_089CBBE4;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09CB1C58(Unk09A652A0 *, s32, f32);
extern void func_09C571D0(UnkObj_A *, s32, Vec *, s32);
extern void func_09C5F6E0(UnkObj_A *, s32, s32, s32);
extern void func_08812F90(Unk089CBBE4 *, s32, UnkObj_A *);
extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern void func_09BA2D68_game_task(Unk09A652A0 *, s32);
extern void func_09BA3100_game_task(Unk09A652A0 *);
extern s32 func_09BA31E8_game_task(UnkObj_A *, s32);

static inline s32 in_frames(Unk09A652A0 *p, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, &p->unk80, 0) != 0 && (u8)func_08864408(hi, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA2508_game_task(Unk09A652A0 *p, s32 kind) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk1D7 = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 1, 0);
        p->unk468 = 0x3C;
        p->unk614 |= 0x800;
        switch (kind) {
        case 0:
        default:
            p->unk1D5 = 2;
            func_088D5C74((UnkObj_A *)p, 0x594, 2, 0);
            func_08865CEC((UnkObj_A *)p, 0);
            func_09BA3100_game_task(p);
            break;
        case 1:
            func_088D5C74((UnkObj_A *)p, 0x595, 0, 0);
            func_08865CEC((UnkObj_A *)p, 0);
            break;
        case 2:
            func_088D5C74((UnkObj_A *)p, 0x596, 0, 0);
            func_08865CEC((UnkObj_A *)p, 0);
            break;
        case 3:
            func_088D5C74((UnkObj_A *)p, 0x582, 0, 0);
            func_08865CEC((UnkObj_A *)p, 0);
            break;
        }
        if (p->unk60E >= 3) {
            func_09CB1C58(p, 4, 1.0f);
        }
        if (p->unk60E > 0) {
            if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 1) {
                p->unk320 = p->unk1F4 + 0x1000;
            } else if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x200000) == 1) {
                p->unk320 = p->unk1F4 - 0x1000;
            }
        }
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5 += 1;
            func_08865CEC((UnkObj_A *)p, 0);
            if (kind == 1) {
                func_088D5C74((UnkObj_A *)p, 0x594, 2, 8);
            } else if (kind == 3) {
                func_088D5C74((UnkObj_A *)p, 0x594, 0, 0x20);
            } else {
                func_088D5C74((UnkObj_A *)p, 0x594, 0, 0xA);
            }
            func_09BA3100_game_task(p);
        }
        break;
    case 2:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 8, 0);
        } else if (p->unk33D != 0 && p->unk1D7 == 0) {
            p->unk1D7 = 1;
            func_08812F90(D_089CBBE4, 0, (UnkObj_A *)p);
            if ((u8)func_09BA31E8_game_task((UnkObj_A *)p, 1) == 1) {
                p->unk1D5 += 1;
                func_08812F90(D_089CBBE4, 1, (UnkObj_A *)p);
            }
            p->unk672 = 0;
            p->unk60E = 0;
        } else {
            if (p->unk1D7 == 0 && func_08864348(42.0f, &p->unk80, 0) != 0) {
                Vec v;
                Vec out;
                v.z = 150.0f;
                v.x = 0.0f;
                v.y = 0.0f;
                vec_xform((char *)&p->unk10, &v, &out);
                v.x = p->unk200.x + out.x;
                v.y = 15.0f + (p->unk200.y + out.y);
                v.z = p->unk200.z + out.z;
                if (p->unk60E == 3) {
                    func_09CB1C58(p, 0xA, 1.0f);
                } else {
                    func_09C571D0((UnkObj_A *)p, 0, &v, 1);
                }
                func_08812F90(D_089CBBE4, 0, (UnkObj_A *)p);
            }
            if ((u8)in_frames(p, 48.0f, 102.0f)) {
                func_09BA2D68_game_task(p, 4);
                p->unk672 = 0;
                p->unk60E = 0;
            }
        }
        break;
    case 3:
        if (p->unk558 <= 0) {
            p->unk1D5 += 1;
            func_09C5F6E0((UnkObj_A *)p, 0x1C, 0, 0);
        }
        break;
    case 4:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 8, 0);
        } else if (p->unk33D != 0 && p->unk1D7 == 0) {
            p->unk1D7 = 1;
            func_08812F90(D_089CBBE4, 0, (UnkObj_A *)p);
            if ((u8)func_09BA31E8_game_task((UnkObj_A *)p, 1) == 1) {
                p->unk1D5 += 1;
                func_08812F90(D_089CBBE4, 1, (UnkObj_A *)p);
            }
            p->unk672 = 0;
            p->unk60E = 0;
        } else {
            if (p->unk1D7 == 0 && func_08864348(42.0f, &p->unk80, 0) != 0) {
                Vec v;
                Vec out;
                v.z = 150.0f;
                v.x = 0.0f;
                v.y = 0.0f;
                vec_xform((char *)&p->unk10, &v, &out);
                v.x = p->unk200.x + out.x;
                v.y = 15.0f + (p->unk200.y + out.y);
                v.z = p->unk200.z + out.z;
                func_09C571D0((UnkObj_A *)p, 0, &v, 1);
                func_08812F90(D_089CBBE4, 0, (UnkObj_A *)p);
            }
            if ((u8)in_frames(p, 48.0f, 102.0f)) {
                func_09BA2D68_game_task(p, 4);
                p->unk672 = 0;
                p->unk60E = 0;
            }
        }
        break;
    case 5:
        if (p->unk558 <= 0) {
            p->unk1D5 += 1;
            func_09C5F6E0((UnkObj_A *)p, 0x1C, 0, 0);
        }
        break;
    case 6:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 6, 0);
        } else if ((u8)in_frames(p, 48.0f, 102.0f)) {
            func_09BA2D68_game_task(p, 4);
            p->unk672 = 0;
            p->unk60E = 0;
        }
        break;
    }
}
