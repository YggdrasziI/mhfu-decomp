/* unit_09A66A50: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66A50_edit_task.
 * Same shape as func_088D5F30 (src/unit_088D5C7C.cpp).
 */

#include "unk_objects.h"
#pragma optimize_for_size off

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
    virtual s32 vfunc_20(s32);

    char pad4[0x7C];
    char unk80[0x122];
    u16 unk1A2;
    char pad1A4[0x180];
    u16 unk324;
} Obj;

extern "C" {

extern void func_08863D58(UnkObj_A_80 *, s32, s32, float);

void func_09A66A50_edit_task(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 i;

    if (arg3 == -1) {
        for (i = 0; i < arg0->unk1A2; i++) {
            arg2 = arg0->vfunc_20(arg1 + (s32) (i * 100));
            func_08863D58((UnkObj_A_80 *)arg0->unk80, arg2, i, 0.0f);
        }
    } else {
        func_08863D58((UnkObj_A_80 *)arg0->unk80, arg2, arg3, 0.0f);
    }
    arg0->unk324 = arg1;
}

}
