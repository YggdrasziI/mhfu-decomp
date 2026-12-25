/* unit_09A72D48: 0x09A72D48-0x09A73010, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A72D48_game_task.
 */
#include "unk_objects.h"
#include "unk_pad.h"
#include "unk_draw.h"
#include "unk_camera.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Obj {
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
} Obj;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62C58 *D_08A62C58;

extern s32 func_08814114(Unk089CBBE4 *arg0, u8 *arg1, char *arg2);
extern void func_08860A78(Unk08A62C58 *, char *);
extern void func_08860EC0(Unk08A62C58 *, char *);
extern void func_0884CDE4(Unk089CBFFC *, char *);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_09A75048_game_task(char *);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern s16 func_09A730E0_game_task(char *);
extern void func_08860C54(Unk08A62C58 *);
extern void func_08861184(Unk08A62C58 *, s8);

void func_09A72D48_game_task(char *o) {
    s32 *p;

    if (*(u8 *)(o + 0x13C9) == 0) {
        return;
    }
    if (*(u16 *)(o + 0x29A) != *(u16 *)(*(char **)(o + 0x1214) + 0x29A)) {
        return;
    }
    func_08814114(D_089CBBE4, (u8 *)(o + 0x230), o);
    if (*(u8 *)(o + 0x230) != 0xFF) {
        *D_089CC000 = 0x21000001;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0xDF000032;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0xDBFF0006;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0x5D000000 | *(u8 *)(o + 0x230);
        D_089CC000++;
    } else {
        *D_089CC000 = 0x21000000;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0xDBFFC007;
        D_089CC000++;
    }
    func_08860A78(D_08A62C58, o);
    func_08860EC0(D_08A62C58, o);
    func_0884CDE4(D_089CBFFC, o + 0x10);
    func_088641C0((UnkObj_A_80 *)(o + 0x80));
    func_09A75048_game_task(o);
    switch (*(s8 *)(o + 0x11EE)) {
    case 0:
        func_0886477C((UnkObj_A_50 *)(o + 0x50), (UnkObj_A_80 *)(o + 0x80), (UnkObj_A_70 *)(o + 0x70), 1);
        func_0886477C((UnkObj_A_50 *)(o + 0x50), (UnkObj_A_80 *)(o + 0x80), (UnkObj_A_70 *)(o + 0x70), 2);
        break;
    case 1:
        func_0886477C((UnkObj_A_50 *)(o + 0x50), (UnkObj_A_80 *)(o + 0x80), (UnkObj_A_70 *)(o + 0x70), 3);
        break;
    case 2:
        func_0886477C((UnkObj_A_50 *)(o + 0x50), (UnkObj_A_80 *)(o + 0x80), (UnkObj_A_70 *)(o + 0x70), 4);
        break;
    }
    func_0886477C((UnkObj_A_50 *)(o + 0x50), (UnkObj_A_80 *)(o + 0x80), (UnkObj_A_70 *)(o + 0x70), 0);
    if ((s32)((*(s32 *)(o + 0x614) & 0x400) != 0) == 1) {
        func_0886477C((UnkObj_A_50 *)(o + 0x50), (UnkObj_A_80 *)(o + 0x80), (UnkObj_A_70 *)(o + 0x70), (s16)func_09A730E0_game_task(o));
    }
    ((Obj *)o)->vfunc_50();
    *D_089CC000 = 0x5D0000FF;
    p = D_089CC000;
    D_089CC000 = p + 1;
    p[1] = 0x21000000;
    p = D_089CC000;
    D_089CC000 = p + 1;
    p[1] = 0xDBFFC007;
    D_089CC000++;
    func_08860C54(D_08A62C58);
    func_08861184(D_08A62C58, 1);
}
}
