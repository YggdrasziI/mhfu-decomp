/* unit_09A6B150: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B150_arcade_task.
 */
#include "unk_player.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct { s16 v[3]; } S3;

typedef struct {
    u8 a;
    u8 b;
    u16 c;
    u16 d;
    S3 pos;
} Ent;

typedef struct {
    u8 name[5];
    u8 extra[5][4];
    u8 pad19[3];
    s32 v1C;
    u8 v20;
    u8 v21;
    u16 v22;
    u16 v24;
    S3 pos;
    Ent ent[5];
} Info;

typedef struct {
    u8 used;
    u8 pad1[0xF];
    Info info;
    u8 pad78[0x14];
} Slot;

typedef struct {
    u8 pad0[2];
    u8 v20;
    u8 v21;
    u16 v22;
    u16 v24;
    S3 pos;
    Ent ent[5];
    u8 pad4A[0x9A - 0x4A];
} Src;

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

extern char *func_09A6DF80_arcade_task(char *, u16);
extern s32 func_088DBBBC(Unk09A4F0C4 *, s32);
extern VObj *func_088DB608(Unk09A4F0C4 *, s32);
extern s32 func_0885187C(Unk089CC438 *, s32, s32);
extern void func_088D2C14(VObj *);

/* Copies record arg1 of the block of func_09A6DF80 into slot arg1 of
 * D_089CC438 + 0x30, then sets up the object of the slot; 1 when done. */
s32 func_09A6B150_arcade_task(char *arg0, s8 arg1) {
    VObj *obj;
    Slot *d;
    Info *di;
    Src *s;
    s32 j;
    s16 n;

    d = (Slot *)((char *)D_089CC438 + arg1 * 0x8C + 0x30);
    di = &d->info;
    s = (Src *)(func_09A6DF80_arcade_task(arg0, *(u16 *)(arg0 + 0x9E)) + arg1 * 0x9A);
    d->used = 1;
    di->name[0] = D_089CC438->unk4A0.unk13;
    di->name[2] = D_089CC438->unk4A0.unk15;
    di->name[3] = D_089CC438->unk4A0.unk16;
    di->name[4] = D_089CC438->unk4A0.unk17;
    di->v1C = D_089CC438->unk4A0.unk1C;
    di->v20 = s->v20;
    di->v21 = s->v21;
    di->v22 = s->v22;
    di->v24 = s->v24;
    di->pos = s->pos;
    for (j = 0; j < 5; j++) {
        di->ent[j].a = s->ent[j].a;
        di->ent[j].b = s->ent[j].b;
        di->ent[j].c = s->ent[j].c;
        di->ent[j].d = s->ent[j].d;
        di->ent[j].pos = s->ent[j].pos;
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

}
