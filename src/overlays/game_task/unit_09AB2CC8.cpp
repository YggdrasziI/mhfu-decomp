/* unit_09AB2CC8: 0x09AB2CC8-0x09AB2DD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2CC8_game_task.
 */
#include "unk_game.h"

/* func_09AB2CC8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

struct VObj {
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
};

extern "C" {
extern char D_09BB89B0_game_task[];
extern Unk089CC438 *D_089CC438;
void func_09AC7668_game_task(VObj *arg0);
void func_09AB2CC8_game_task(s32 arg0, VObj *obj, char *arg2);
}

void func_09AB2CC8_game_task(s32 arg0, VObj *obj, char *arg2) {
    char *o = (char *)obj;

    *(s16 *)(o + 0x4AE) = *(s16 *)(arg2 + 0x2);
    *(s16 *)(o + 0x4AC) = *(s16 *)(arg2 + 0x2C);
    if (*(u8 *)(D_09BB89B0_game_task + *(u8 *)(o + 0x1E8) * 0x1D0 + 0x5C) & 1) {
        *(u16 *)(o + 0x29A) = *(u16 *)(arg2 + 0x8);
    } else {
        *(u16 *)(o + 0x29A) = D_089CC438->unk6AF0E;
    }
    *(s32 *)(o + 0x494) = *(s32 *)(arg2 + 0xC);
    *(s32 *)(o + 0x498) = *(s32 *)(arg2 + 0x10);
    *(s32 *)(o + 0x49C) = *(s32 *)(arg2 + 0x14);
    *(s8 *)(o + 0x492) = *(s8 *)(arg2 + 0x6);
    *(f32 *)(o + 0x200) = *(f32 *)(arg2 + 0x20);
    *(f32 *)(o + 0x204) = *(f32 *)(arg2 + 0x24);
    *(f32 *)(o + 0x208) = *(f32 *)(arg2 + 0x28);
    *(s32 *)(o + 0x1F4) = *(s32 *)(arg2 + 0x1C);
    *(u16 *)(o + 0x274) = *(u16 *)(arg2 + 0x30);
    *(u8 *)(o + 0x5F3) = *(s32 *)(arg2 + 0x18);
    obj->vfunc_38();
    func_09AC7668_game_task(obj);
    if (*(s16 *)(arg2 + 0x32) == -1) {
        *(s16 *)(arg2 + 0x32) = *(s16 *)(o + 0x2E4);
    } else {
        *(s16 *)(o + 0x2E4) = *(s16 *)(arg2 + 0x32);
    }
}
