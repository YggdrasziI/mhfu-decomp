/* unit_09C5F6E0: func_09C5F6E0_game_sub, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C5F6E0_game_sub: picks a flag from the kind byte (kind 5 becomes 6
 * when the owner halfword at 0x1140 is 100; kind 2 returns when bit 0x8000
 * of the owner halfword at 0x424 is set), then, when flagged or when
 * func_08865BAC(owner) is true, allocates an object
 * (func_09C2DB98_game_sub), initialises it (func_09C56ED8_game_sub), links
 * it at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * + 0x19034) and fills its fields. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C2DB98_game_sub(Unk09D19760 *);
void func_09C5F6E0_game_sub(Unk09A652A0 *owner, s16 a, u8 kind, s16 b);
}

void func_09C5F6E0_game_sub(Unk09A652A0 *owner, s16 a, u8 kind, s16 b)
{
    s16 flag;
    Unk09D19760_19030_0 *o;
    Unk09D19760 *s;

    flag = 0;
    switch (kind) {
    case 2:
        if (owner->unk424 & 0x8000) {
            return;
        }
        break;
    case 3:
        flag = 1;
        break;
    case 5:
        if (owner->unk1140 == 100) {
            kind = 6;
        }
        break;
    }
    if (flag != 0 || (func_08865BAC(owner) & 0xFF)) {
        o = func_09C2DB98_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            (o)->func_09C56ED8_game_sub();
            s = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (s->unk19030.unk0 != 0) {
                o->unk4 = s->unk19030.unk0;
                s->unk19030.unk0->unk8 = o;
            }
            s->unk19030.unk0 = o;
            s->unk19030.unk4++;
            o->unkC = owner;
            o->unk38 = a;
            o->unk40 = owner->unk1E6;
            o->unk3A = owner->unk324[0];
            o->unk24 = kind;
            if (flag == 1) {
                o->unk48 |= 4;
            }
            *(s16 *)((char *)o + 0x62) = b;
        }
    }
}
