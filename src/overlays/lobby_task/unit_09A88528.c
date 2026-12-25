/* unit_09A88528: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88528_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Quest {
    s32 flags;   /* 0x00 */
    s32 fee;     /* 0x04 */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 text;    /* 0x14 */
    u16 id;      /* 0x18 */
    s8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 cond;     /* 0x1D */
    s8 unk1E;
    s8 unk1F;
    s32 unk20;
    u16 unk24;
    s16 unk26;
    s32 unk28;
    u16 unk2C;
    s16 unk2E;
} Quest;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBC28 *D_09CFBC28;
extern Unk09A0B544 *D_09A0B544;
extern u16 D_09B052D4_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);
extern Quest *func_09A87D08_lobby_task(Unk09B23820 *, u16);
extern void func_09A87C50_lobby_task(Unk09B23820 *);
extern u8 func_09A887C8_lobby_task(Unk09B23820 *, u8, s32);

s32 func_09A88528_lobby_task(Unk09B23820 *o) {
    u16 pad;
    Quest *q;
    s16 old;

    pad = func_0884FB6C(D_089CC438);
    q = func_09A87D08_lobby_task(o, o->unk58);
    switch (o->unk67) {
    case 0:
        o->unk67++;
        func_09A87C50_lobby_task(o);
        break;
    case 1:
        if (pad & 0x4000) {
            if ((u8)func_09A887C8_lobby_task(o, q->cond, q->id >= 60000) == 1) {
                D_089CC438->unk6AF12 = q->id;
                o->unk58 = q->id;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                return 0;
            }
            func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052D4_lobby_task), 0x12);
            o->unk67++;
        } else if (pad & 0x2000) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            return 3;
        } else if (pad & 0x20) {
            old = o->unk60;
            o->unk60++;
            if (o->unk60 >= ((u8 *)o->unk8BA)[o->unk5A]) {
                o->unk60 = 0;
            }
            func_09A87C50_lobby_task(o);
            if (o->unk60 != old) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
        } else if (pad & 0x80) {
            old = o->unk60;
            o->unk60--;
            if (o->unk60 < 0) {
                o->unk60 = ((u8 *)o->unk8BA)[o->unk5A] - 1;
            }
            func_09A87C50_lobby_task(o);
            if (o->unk60 != old) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
        } else if (pad & 0x8000) {
            o->unk6A++;
            if (o->unk6A >= 3) {
                o->unk6A = 0;
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
        }
        break;
    case 2:
        if (pad & 0x4000) {
            o->unk67 = 1;
            func_09C2B998(D_09CFBC28);
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
        }
        break;
    }
    return 2;
}
