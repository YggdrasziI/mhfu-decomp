/* unit_09AB2CC8: 0x09AB2CC8-0x09AB2DD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2CC8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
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
void func_09AB2CC8_game_task(Unk09C121B0 *arg0, VObj *obj, char *arg2);
}

void func_09AB2CC8_game_task(Unk09C121B0 *arg0, VObj *obj, char *arg2) {
    UnkObj_A *o = (UnkObj_A *)obj;

    o->unk4AE = *(s16 *)(arg2 + 0x2);
    o->unk4AC = *(s16 *)(arg2 + 0x2C);
    if (*(u8 *)(D_09BB89B0_game_task + o->unk1E8 * 0x1D0 + 0x5C) & 1) {
        o->unk29A = *(u16 *)(arg2 + 0x8);
    } else {
        o->unk29A = D_089CC438->unk6AF0E;
    }
    *(s32 *)((char *)o + 0x494) = *(s32 *)(arg2 + 0xC);
    o->unk498 = *(s32 *)(arg2 + 0x10);
    *(s32 *)((char *)o + 0x49C) = *(s32 *)(arg2 + 0x14);
    *(s8 *)((char *)o + 0x492) = *(s8 *)(arg2 + 0x6);
    o->unk200 = *(f32 *)(arg2 + 0x20);
    o->unk204 = *(f32 *)(arg2 + 0x24);
    o->unk208 = *(f32 *)(arg2 + 0x28);
    o->unk1F4 = *(s32 *)(arg2 + 0x1C);
    o->unk274 = *(u16 *)(arg2 + 0x30);
    o->unk5F3 = *(s32 *)(arg2 + 0x18);
    obj->vfunc_38();
    func_09AC7668_game_task(obj);
    if (*(s16 *)(arg2 + 0x32) == -1) {
        *(s16 *)(arg2 + 0x32) = o->unk2E4;
    } else {
        o->unk2E4 = *(s16 *)(arg2 + 0x32);
    }
}
