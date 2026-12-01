/* unit_09C57960: func_09C57960_game_sub, overlay game_sub.ovl (ULES01213)
 * The pointer to member is a local initialised from a constant to a VIRTUAL
 * member: the compiler emits {0, 0x24, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CE54D0, with no
 * relocation. Offset 0x24 is the eighth virtual function (8-byte vtable
 * header). C is a placeholder class; v0..v7 are placeholder names.
 */

typedef int s32;
typedef short s16;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0x10];
    f32 pos[3];
} Obj;

typedef struct Ent {
    Obj *obj;
    char pad4[0xC];
    f32 pos[3];
    char pad1C[4];
    f32 vel[3];
    char pad2C[4];
    f32 acc[3];
    char pad3C[4];
    s32 a;
    s32 b;
    s32 c;
    char pad4C[0x14];
} Ent;

typedef struct Self {
    char pad0[0x38];
    s16 timer;
    char pad3A[0xE];
    s32 flags;
    PMF pm;
    char pad58[8];
    Ent ent[9];
} Self;

extern "C" {
void func_09C57960_game_sub(Self *arg0) {
    Ent *e;
    s32 i;

    e = arg0->ent;
    if (arg0->timer++ >= 30) {
        arg0->flags &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            arg0->pm = pm;
        }
        return;
    }
    {
        arg0->flags |= 0x10;
        for (i = 0; i < 9; i++, e++) {
            e->pos[0] += e->vel[0];
            e->pos[1] += e->vel[1];
            e->pos[2] += e->vel[2];
            e->vel[0] += e->acc[0];
            e->vel[1] += e->acc[1];
            e->vel[2] += e->acc[2];
            e->a += 0x200;
            e->b += 0x240;
            e->c += 0x300;
            if (e->obj != 0) {
                e->obj->pos[0] = e->pos[0];
                e->obj->pos[1] = e->pos[1];
                e->obj->pos[2] = e->pos[2];
            }
        }
    }
}
}
