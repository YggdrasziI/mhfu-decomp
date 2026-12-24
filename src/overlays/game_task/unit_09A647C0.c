/* unit_09A647C0: 0x09A647C0-0x09A648E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A647C0_game_task.
 */
#include "unk_quest.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A62C7C *D_08A62C7C;
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern u16 func_09A648F0_game_task(char *);
extern s32 func_09A646F8_game_task(char *);
extern void func_09A64F58_game_task(char *);

void func_09A647C0_game_task(char *p) {
    s32 r;
    u32 f;
    u16 v;

    r = func_0886A30C(D_08A62C7C, 1);
    if (r != 0) {
        if (r == 1) {
            *(u16 *)(p + 0xC) = 0x18FB;
            if (*(u16 *)(p + 0x8) != 0x18FB) {
                *(s32 *)(p + 0x4) = 0x11;
            }
        } else {
            *(u16 *)(p + 0xC) = 0x18FD;
            if (*(u16 *)(p + 0x8) != 0x18FD) {
                *(s32 *)(p + 0x4) = 0x13;
            }
        }
        *(s32 *)(p + 0x10) = 0x7F;
    } else {
        f = D_08A62C7C->unk28;
        if (f & 0x800) {
            *(u16 *)(p + 0xC) = 0x19D4;
            *(s32 *)(p + 0x10) = 0x7F;
        } else if (f & 0x400) {
            *(u16 *)(p + 0xC) = func_09A648F0_game_task(p);
            *(s32 *)(p + 0x10) = 0x7F;
        } else if (!(*(u32 *)(p + 0x14) & 1) && (v = func_09A646F8_game_task(p)) != 0xFFFF) {
            *(u16 *)(p + 0xC) = v;
            *(u32 *)(p + 0x14) |= 1;
        } else {
            func_09A64F58_game_task(p);
        }
        *(s32 *)(p + 0x4) = 0;
    }
    ((u8 *)p)[0x1A] = ((u8 *)p)[0x19];
}
