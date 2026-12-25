/* unit_09B00A98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B00A98_lobby_task.
 * Draws the particle model.
 * Names are hypotheses read from the code.
 */

#include "unk_model.h"
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct F2 {
    f32 a, b;
} F2;

typedef struct F3 {
    f32 a, b, c;
} F3;


typedef struct Obj {
    void *vt;
    s32 flags;
    s32 w8;
    s32 wC;
    char pad10[0xC];
    F3 pm; /* 0x1C */
    s32 kind; /* 0x28 */
    char *model;
    char *anim;
    u8 type; /* 0x34 */
    u8 step;
    u8 alpha;
    char pad37;
    s16 timer; /* 0x38 */
    s16 id;
    f32 speed; /* 0x3C */
    f32 angle; /* 0x40 */
    f32 scale; /* 0x44 */
    f32 jump; /* 0x48 */
    void *param; /* 0x4C */
    Vec pos; /* 0x50 */
    Vec base; /* 0x60 */
    Vec size; /* 0x70 */
    Vec rot; /* 0x80 */
    Vec spin; /* 0x90 */
} Obj;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern u32 *D_089CC000;
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void func_09B00A98_lobby_task(Obj *o) {
    Mtx m;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    func_08861E9C(&o->size, &o->rot, (V3 *)&o->pos, 6, &m);
    func_08862354(&m, o->model + 0x10);
    func_08862BB8((UnkObj_A_50 *)o->model, o->id, o->alpha);
    func_08862800((UnkObj_A_50 *)o->model, o->id, 0xC0, 0xC0, 0xC0);
    func_088629DC((UnkObj_A_50 *)o->model, o->id, 0xC0, 0xC0, 0xC0);
    func_0886171C((UnkObj_A_50 *)o->model, 0, (UnkObj_A_70 *)o->anim, (u8)o->id);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
