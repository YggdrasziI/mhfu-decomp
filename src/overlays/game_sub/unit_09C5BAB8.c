/* unit_09C5BAB8: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C5BAB8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C5BAB8_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2DA20_game_sub (owner byte at
 * 0x1E8), initialises it (func_09C56ED8_game_sub), stores the kind byte,
 * owner, the owner byte, a float, a value derived from n and the owner
 * float at 0x4B0 (100 when that float is below 0.001 or the result is
 * above 200), a halfword, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    char pad10[0x14];
    u8 kind;
    char pad25[0x6];
    u8 b2B;
    char pad2C[0xE];
    s16 unk3A;
    f32 f3C;
    char pad40[0x260];
    s16 unk2A0;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2DA20_game_sub(Unk09D19760 *, u8);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void func_09C5BAB8_game_sub(UnkObj_A *owner, u8 kind, f32 f, s32 n, s16 h) {
    Obj *o;
    Unk09D19760 *w;
    f32 d;

    if (owner != 0 && (func_08865BAC(owner) & 0xFF)) {
        o = func_09C2DA20_game_sub(D_09D19760_game_sub, owner->unk1E8);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->kind = kind;
            o->owner = (char *)owner;
            o->b2B = owner->unk1E8;
            o->f3C = f;
            d = owner->unk4B0;
            if (d < 0.001f) {
                n = 100;
            } else {
                n = (s32)((f32)n / (2.0f * d));
                if (n > 200) {
                    n = 100;
                }
            }
            o->unk3A = n;
            o->unk2A0 = h;
            w = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (w->unk19030.unk0 != 0) {
                o->next = (Obj *)w->unk19030.unk0;
                w->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            w->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            w->unk19030.unk4++;
        }
    }
}
