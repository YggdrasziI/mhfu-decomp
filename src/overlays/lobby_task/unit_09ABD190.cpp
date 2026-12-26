/* unit_09ABD190: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD190_lobby_task.
 */

#include "unk_objects.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Anim {
    char pad0[0x58];
} Anim;

typedef struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual char *vfunc_20(s32);

    char pad4[0x7C];
    Anim unk80;
    char padD8[0xCA];
    u16 unk1A2;
    u32 unk1A4;
    char pad1A8[0x40];
    u8 unk1E8;
    char pad1E9[0x13B];
    u16 unk324[2];
    char pad328[4];
    u16 unk32C[2];
    char pad330[4];
    s16 unk334[2];
    char pad338[4];
    u8 unk33C;
    char pad33D[0x14F];
    u8 unk48C[2];
    char pad48E[0x5B];
    u8 unk4E9;
} Obj;


extern "C" {

extern void func_08863E70(UnkObj_A_80 *, char *, s32, s32, s32);
extern void func_08865648(Obj *);

void func_09ABD190_lobby_task(Obj *self) {
    char *r;

    if (self->unk33C == 0 && (self->unk4E9 & 2) == 0) {
        if (self->unk48C[0] == 0) {
            self->unk48C[0]++;
            r = self->vfunc_20(self->unk324[0]);
            if (r != 0) {
                func_08863E70((UnkObj_A_80 *)&self->unk80, r, self->unk32C[0], self->unk334[0], 0);
            }
        }
        if (self->unk48C[1] == 0 && self->unk1A4 > 1) {
            self->unk48C[1]++;
            r = self->vfunc_20(self->unk324[1]);
            if (r != 0) {
                func_08863E70((UnkObj_A_80 *)&self->unk80, r, self->unk32C[1], self->unk334[1], 1);
            }
        }
        func_08865648(self);
    }
}

}
