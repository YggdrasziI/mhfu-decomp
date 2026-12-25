#include "unk_lobby_parts.h"
/* unit_09A8F170: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F170_lobby_task.
 */
#include "unk_net.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Addr {
    Unk09B22D70_A780_20_14_0 mac;
    Unk09B22D70_A780_20_14_6 tail;
} Addr;

typedef struct Info {
    Addr addr;       /* 0x00 */
    char pad8[0x48];
    s32 id;          /* 0x50 */
    u8 d54;
    u8 d55;
    u8 d56;
    u8 d57;
    char pad58[4];
    u8 d5C;
    u8 d5D;
    u8 d5E;
    u8 d5F;
    u8 d60;
    u8 d61;
    u8 d62;
    u8 d63;
} Info; /* 0x64 */

extern Unk09A0B544 *D_09A0B544;

extern void memset(void *, s32, s32);

void func_09A8F170_lobby_task(Unk09B22D70_A780 *o) {
    s32 i;

    o->unk3 = D_09A0B544->unk12D8;
    for (i = 0; i < o->unk3; i++) {
        Info *s = (Info *)&D_09A0B544->unk12DC[(s8)i];
        Unk09B22D70_A780_20 *r = &o->unk20[i];
        r->unk14.unk0 = s->addr.mac;
        r->unk14.unk6 = s->addr.tail;
        r->unk0 = s->id;
        r->unk5 = s->d54;
        r->unk6 = s->d56;
        r->unk7 = s->d55;
        r->unk8 = s->d57;
        r->unk9 = s->d5C;
        r->unkA = s->d5D;
        r->unkB = s->d5E;
        r->unkC = s->d5F;
        r->unkD = s->d60;
        r->unkE = s->d61;
        r->unkF = s->d62;
        r->unk10 = s->d63;
        r->unk13 = 1;
    }
    for (i = o->unk3; i < 4; i++) {
        Unk09B22D70_A780_20 *r = &o->unk20[i];
        memset(&r->unk14, 0, 8);
        r->unk0 = 0;
        r->unk5 = 0;
        r->unk6 = 0;
        r->unk7 = 0;
        r->unk8 = 0;
        r->unk9 = 0;
        r->unkA = 0;
        r->unkB = 0;
        r->unkC = 0;
        r->unkD = 0;
        r->unkE = 0;
        r->unkF = 0;
        r->unk10 = 0;
        r->unk13 = 0;
    }
}
