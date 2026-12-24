/* unit_09C6C190: 0x09C6C190-0x09C6C384, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C190_game_sub.
 * Owns four pointer-to-member constants in its .data (0x09CE9E80-0x09CE9EBC):
 * {0, 0x24, 0} (C::v7), then {0, -1, x} for func_09C6C388_game_sub,
 * func_09C6C440_game_sub and func_09C6C618_game_sub; their mangled member
 * names are resolved by config/ULES01213/game_sub.aliases.ld.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C6C190_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Registers the object with func_08865F24, sets its height and scale,
 * allocates its record (func_09C336F0_game_sub); on failure stores the
 * pointer to virtual member {0, 0x24, 0} at +0x4C, else links the record
 * (func_09C56DF8_game_sub), calls func_09C6C388_game_sub and stores three
 * pointers to members {0, -1, func} at +0x4C, +0x204, +0x210.
 * Owns its .data: four 12-byte PMF constants at 0x09CE9E80, 0x09CE9E90,
 * 0x09CE9EA0, 0x09CE9EB0 (members func_09C6C388/09C6C440/09C6C618_game_sub
 * need aliases). Field and class names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    void func_09C6C388_game_sub();
    void func_09C6C440_game_sub();
    void func_09C6C618_game_sub();
};
typedef void (C::*PMF)();

struct Obj {
    char pad00[0xC];
    char *owner;        /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[0x1A];
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    char pad40;
    u8 b41;             /* 0x41 */
    char pad42[2];
    char *p44;          /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[0x204 - 0x58];
    PMF pm204;          /* 0x204 */
    PMF pm210;          /* 0x210 */
};

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
void func_08865F24(UnkObj_A *, Vec *, s16);
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);
void func_09C6C388_game_sub(Obj *o);

void func_09C6C190_game_sub(Obj *o) {
    func_08865F24((UnkObj_A *)o->owner, &o->pos, 0x12);
    o->pos.y = *(f32 *)(o->owner + 0x2CC);
    o->h3A = *(s32 *)(o->owner + 0x1F4);
    *(s32 *)&o->f3C = 0x3FE00000;
    o->pos.y += 13.0f * o->f3C;
    if ((o->p44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xC, (o->flags & 4) != 0)) == 0) {
        o->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                o->pm = pm;
            }
        }
        return;
    }
    o->b41 = 1;
    func_09C56DF8_game_sub(o->p44, o);
    func_09C6C388_game_sub(o);
    {
        PMF pm = &C::func_09C6C388_game_sub;
        if (pm) {
            o->pm = pm;
        }
    }
    {
        PMF pm = &C::func_09C6C440_game_sub;
        if (pm) {
            o->pm204 = pm;
        }
    }
    {
        PMF pm = &C::func_09C6C618_game_sub;
        if (pm) {
            o->pm210 = pm;
        }
    }
}
}
