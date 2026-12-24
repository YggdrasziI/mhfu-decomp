/* unit_09CB6980: 0x09CB6980-0x09CB6B48, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB6980_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"

/* func_09CB6980_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointers to member). Resets some fields, sets 1.2f at
 * 0x78, calls func_09CB7FE0_game_sub, picks a colour from
 * D_09CF80D0_game_sub when a random draw % 8 == 2 (else -1), then allocates
 * a record (func_09C336F0_game_sub). On success clears its byte 0x20,
 * links it (func_09C56DF8_game_sub), sets flag 0x10, calls the seventh
 * virtual method and stores a pointer to it at 0x4C; otherwise stores a
 * pointer to the eighth virtual method. The constants {0, 0x24, 0} and
 * {0, 0x20, 0} are 12-byte pointer-to-member values in the unit's .data
 * at 0x09CF8138 and 0x09CF8148. C, Obj and field names are placeholders.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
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

struct Obj : C {
    char pad04[0x1C];
    u32 w20;            /* 0x20 */
    char pad24[6];
    u8 b2A;             /* 0x2A */
    u8 b2B;             /* 0x2B */
    char pad2C[0xC];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    char pad3C[4];
    u8 b40;             /* 0x40 */
    char pad41[3];
    char *p44;          /* 0x44 */
    s32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[0x20];
    f32 f78;            /* 0x78 */
    char pad7C[0xC];
    s32 w88;            /* 0x88 */
};

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s32 D_09CF80D0_game_sub[];
u16 func_088900C4(Unk08A631A0 *, s32);
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);
void func_09CB7FE0_game_sub(Obj *p);

void func_09CB6980_game_sub(Obj *o) {
    o->b2A = 0;
    o->b2B = 0;
    o->h38 = 0;
    o->h3A = 0;
    o->b40 = 0;
    o->f78 = 1.2f;
    func_09CB7FE0_game_sub(o);
    if (func_088900C4(D_08A631A0, 1) % 8 == 2) {
        o->w88 = D_09CF80D0_game_sub[func_088900C4(D_08A631A0, 1) % 3];
    } else {
        o->w88 = -1;
    }
    o->p44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, (o->flags & 4) != 0);
    if (o->p44 != 0) {
        o->p44[0x20] = 0;
        func_09C56DF8_game_sub(o->p44, o);
    } else {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    o->flags |= 0x10;
    o->v6();
    {
        PMF pm = &C::v6;
        if (pm) {
            o->pm = pm;
        }
    }
}
}
