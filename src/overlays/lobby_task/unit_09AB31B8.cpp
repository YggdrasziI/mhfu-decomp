/* unit_09AB31B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB31B8_lobby_task.
 */
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Sel {
    char pad0[3];
    s8 unk3; /* 0x3 */
    u8 unk4; /* 0x4 */
} Sel;

class Obj {
public:
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Sel *D_09B23938_lobby_task;
extern f32 D_09B07C98_lobby_task[];
extern u8 D_09B07C90_lobby_task[];
extern u8 D_09B07C80_lobby_task[][3];
extern char D_09B07CA8_lobby_task[];
extern Unk08A631A8 *D_08A631A8;
extern u16 D_09B04DE0_lobby_task;
extern u16 D_09B05286_lobby_task;
extern "C" {
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C60CA0(UnkObj_A *, s32, s32, s32, s32, f32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08838B08(Unk089CBBEC *, s16, s16, s16, s16, u32, u8);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
}

/* Timed button action: charges a gauge from the counter +0x1D6, then picks one of four results. */
extern "C" void func_09AB31B8_lobby_task(Unk088CE05C *o) {
    s32 sel;
    s32 sum;
    s32 i;
    Unk089CBBEC *g;
    char *a;
    char *t;
    s16 w;

    switch (o->unk1D5) {
    case 0:
        o->unk80.unk10[0].unk4 = 2.0f;
        o->unk80.unk10[1].unk4 = 2.0f;
        func_088D5C74(o, 0x731, 6, 0);
        *(u16 *)(((char *)o + 0x672)) = 0;
        o->unk1D5 += 1;
        break;
    case 1:
        if ((u8)func_08864348(&o->unk80, 0, 44.0f) == 1) {
            o->unk80.unk10[0].unk4 = D_09B07C98_lobby_task[D_09B23938_lobby_task->unk3];
            o->unk80.unk10[1].unk4 = D_09B07C98_lobby_task[D_09B23938_lobby_task->unk3];
            func_09C60CA0(o, 6, 0, 2, 0, 4.0f);
            o->unk1D6 = 3;
            o->unk1D5 += 1;
        }
        break;
    case 2:
    default:
        o->unk1D6 += 1;
        if (o->unk324 == 0x731) {
            if (o->unk1D6 >= D_09B07C90_lobby_task[D_09B23938_lobby_task->unk3]) {
                *(u16 *)(((char *)o + 0x672)) = 60;
            } else {
                *(s16 *)(((char *)o + 0x672)) = 60.0f * o->unk1D6 / D_09B07C90_lobby_task[D_09B23938_lobby_task->unk3];
            }
        } else if (o->unk1D7 < 6) {
            *(u16 *)(((char *)o + 0x672)) = 60;
            o->unk1D7 += 1;
        } else {
            *(u16 *)(((char *)o + 0x672)) = 0;
        }
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D6 = 0;
            o->unk80.unk10[0].unk4 = D_09B07C98_lobby_task[D_09B23938_lobby_task->unk3];
            o->unk80.unk10[1].unk4 = D_09B07C98_lobby_task[D_09B23938_lobby_task->unk3];
            if (o->unk324 == 0x731) {
                func_088D5C74(o, 0x732, 2, 0);
            } else {
                o->unk1D7 = 0;
                func_088D5C74(o, 0x731, 6, 0x2C);
                func_09C60CA0(o, 6, 0, 2, 0, 4.0f);
            }
        }
        if (o->unk484 & 0x4000) {
            if (o->unk324 == 0x732) {
                if (o->unk1D6 < 2) {
                    sel = 2;
                } else {
                    sel = 0;
                }
            } else {
                Sel *q;

                sum = 0;
                q = D_09B23938_lobby_task;
                sel = 3;
                for (i = 0; i < 3; i++) {
                    sum += D_09B07C80_lobby_task[q->unk3][i];
                    if (o->unk1D6 <= sum) {
                        sel = i;
                        break;
                    }
                }
            }
            D_09B23938_lobby_task->unk4 = sel;
            o->unk80.unk10[0].unk4 = 2.0f;
            o->unk80.unk10[1].unk4 = 2.0f;
            switch (sel) {
            case 0:
                ((Obj *)o)->vfunc_6C(8, 13, 0);
                break;
            case 1:
            case 2:
                ((Obj *)o)->vfunc_6C(8, 12, 0);
                break;
            case 3:
                ((Obj *)o)->vfunc_6C(8, 11, 0);
                break;
            }
        } else {
            g = D_089CBBEC;
            g->unk534 = 9;
            func_08890E08(D_08A631A8, 0);
            func_08825DA8((Unk089CBBEC *)g);
            func_08890E38(D_08A631A8, 0);
            func_08890DE8(D_08A631A8, 14, 14);
            w = 0x78;
            a = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DE0_lobby_task);
            func_08891474(D_08A631A8, 0x24, 0x12, D_09B07CA8_lobby_task, a, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05286_lobby_task));
            t = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05286_lobby_task);
            if (t != 0) {
                w = (func_08890E48(D_08A631A8, t) + 4) * 7 + 0x24;
            }
            func_08838B08(D_089CBBEC, 0, 0x10, w, 0x10, 0x801D3905, 0);
            func_0882A9DC(D_089CBBEC, 0x10, 0x10, 0x33);
        }
        break;
    }
}
