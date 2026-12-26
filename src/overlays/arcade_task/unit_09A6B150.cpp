/* unit_09A6B150: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B150_arcade_task.
 */
#include "unk_equip.h"
#include "unk_task.h"
#include "unk_player.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 name[5];
    u8 extra[5][4];
    u8 pad19[3];
    s32 v1C;
    Unk089CC438_4C0 weapon;
    Unk089CC438_4C0 ent[5];
} Info;

typedef struct {
    u8 used;
    u8 pad1[0xF];
    Info info;
    u8 pad78[0x14];
} Slot;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual char *vfunc_20(s32);
    virtual void vfunc_24(s32, char *, s32);
};

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;

extern s32 func_088DBBBC(Unk09A4F0C4 *, s32);
extern VObj *func_088DB608(Unk09A4F0C4 *, s32);
extern s32 func_0885187C(Unk089CC438 *, s32, s32);
extern void func_088D2C14(VObj *);
}

/* Copies record arg1 of the block of func_09A6DF80 into slot arg1 of
 * D_089CC438 + 0x30, then sets up the object of the slot; 1 when done. */
s32 Unk089BAD98::func_09A6B150_arcade_task(s8 arg1) {
    VObj *obj;
    Slot *d;
    Info *di;
    Unk089BAD98_DF80 *s;
    s32 j;
    s16 n;

    d = (Slot *)&D_089CC438->unk30[arg1];
    di = &d->info;
    s = &func_09A6DF80_arcade_task(this->unk9E)[arg1];
    d->used = 1;
    di->name[0] = D_089CC438->unk4A0.unk13;
    di->name[2] = D_089CC438->unk4A0.unk15;
    di->name[3] = D_089CC438->unk4A0.unk16;
    di->name[4] = D_089CC438->unk4A0.unk17;
    di->v1C = D_089CC438->unk4A0.unk1C;
    di->weapon.unk0 = s->unk2.unk0;
    di->weapon.unk1 = s->unk2.unk1;
    di->weapon.unk2 = s->unk2.unk2;
    di->weapon.unk4 = s->unk2.unk4;
    di->weapon.unk6 = s->unk2.unk6;
    for (j = 0; j < 5; j++) {
        di->ent[j].unk0 = s->unkE[j].unk0;
        di->ent[j].unk1 = s->unkE[j].unk1;
        di->ent[j].unk2 = s->unkE[j].unk2;
        di->ent[j].unk4 = s->unkE[j].unk4;
        di->ent[j].unk6 = s->unkE[j].unk6;
        u8 *e = (u8 *)&D_089CC438->unk4A0.unk6A79E[j];
        di->extra[j][0] = e[0];
        di->extra[j][1] = e[1];
        di->extra[j][2] = e[2];
        di->extra[j][3] = e[3];
    }
    n = arg1;
    if ((u8)func_088DBBBC(D_09A4F0C4, n) == 1) {
        obj = func_088DB608(D_09A4F0C4, n);
        obj->vfunc_24(1, obj->vfunc_20(1), -1);
        *(s32 *)((char *)obj + 4) |= 4;
        *(s16 *)((char *)obj + 0x53A) = func_0885187C(D_089CC438, n, 2);
        func_088D2C14(obj);
        return 1;
    }
    return 0;
}

