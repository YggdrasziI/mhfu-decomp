/* unit_09CB8898: 0x09CB8898-0x09CB8968, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8898_game_sub.
 */
#include "unk_nodes.h"

/* func_09CB8898_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Clears the halfword at 0x64 and the
 * byte at 0x66, allocates a record (func_09C336F0_game_sub, mode = flag 0x4
 * of 0x48) into 0x44; on success sets byte 0x41 and links it
 * (func_09C56DF8_game_sub). Then calls the seventh virtual method and stores
 * a pointer to it at 0x4C. The constant {0, 0x20, 0} is a 12-byte
 * pointer-to-member value in the unit's .data at 0x09CF8168. C, Obj and
 * field names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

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

struct Obj : C {
    char pad04[0x1C];
    u32 w20;            /* 0x20 */
    char pad24[0x1D];
    u8 b41;             /* 0x41 */
    char pad42[2];
    char *p44;          /* 0x44 */
    s32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[0xC];
    s16 h64;            /* 0x64 */
    u8 b66;             /* 0x66 */
};

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);

void func_09CB8898_game_sub(Obj *o) {
    o->h64 = 0;
    o->b66 = 0;
    o->p44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, (o->flags & 4) != 0);
    if (o->p44 != 0) {
        o->b41 = 1;
        func_09C56DF8_game_sub(o->p44, o);
    }
    o->v6();
    {
        PMF pm = &C::v6;
        if (pm) {
            o->pm = pm;
        }
    }
}
}
