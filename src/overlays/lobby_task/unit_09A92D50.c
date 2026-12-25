/* unit_09A92D50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92D50_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Block {
    u8 last;      /* 0x00 */
    char pad1[0xAF];
    Unk089CC438_6A2E8 rec[3];   /* 0xB0 */
} Block;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_0885ACA8(Unk08A62C50 *, u16, s16);
extern void func_088D893C(char *);
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);
extern void func_09A92C80_lobby_task(Unk09B22D70_12BB0 *);

void func_09A92D50_lobby_task(Unk09B22D70_12BB0 *o) {
    Unk088CE05C *pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    Unk089CC438_6A2E8 *r;
    s32 i;

    for (i = 0; i < o->unk48; i++) {
        if (o->unk6[i].unk0 != 0) {
            if (o->unk6[i].unk2 != 0) {
                func_0885ACA8(D_08A62C50, o->unk6[i].unk0, o->unk6[i].unk2);
                func_088D893C((char *)pl);
            }
            if (o->unk6[i].unk4 != 0) {
                func_08853ABC(D_089CC438, o->unk6[i].unk0, o->unk6[i].unk4, 0xFFFF);
            }
        }
    }
    r = (Unk089CC438_6A2E8 *)D_089CC438->unk4A0.unk69D98.unkB0;
    r[0].unk0 = o->unk3C[0];
    r[0].unk2 = o->unk42[0];
    r[1].unk0 = o->unk3C[1];
    r[1].unk2 = o->unk42[1];
    r[2].unk0 = o->unk3C[2];
    r[2].unk2 = o->unk42[2];
    func_09A92C80_lobby_task(o);
}
