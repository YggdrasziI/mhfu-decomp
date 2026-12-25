/* unit_0884F8D4: 0x0884F8D4-0x0884FA0C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern void memset(void *, s32, s32);

Unk089CC438 *func_0884F8D4(Unk089CC438 *arg0) {
    s32 i;
    char *p;

    D_089CC438 = arg0;
    arg0->unk6AF14 = 0;
    arg0->unk6AF0E = 0xFF;
    arg0->unk6AF10 = 0;
    arg0->unk6AF12 = 0;
    arg0->unk2E = 0;
    arg0->unk28 = 0;
    *(s8 *)((char *)arg0 + 0x422) = 0;
    *(u16 *)((char *)arg0 + 0x20) = 0xFFFF;
    *(s32 *)((char *)arg0 + 0x47C) = 0;
    *(s32 *)((char *)arg0 + 0x424) = 0;
    memset((char *)arg0 + 0x4A0, 0, 0x6A938);
    i = 0;
    p = (char *)arg0;
    for (; i < 20; i++) {
        *(u16 *)(p + 0x47D4) = 0xFFFF;
        *(u16 *)(p + 0x47D6) = 0xFFFF;
        *(u16 *)(p + 0x47D8) = 0xFFFF;
        *(u16 *)(p + 0x47DA) = 0xFFFF;
        *(u16 *)(p + 0x47DC) = 0xFFFF;
        *(u16 *)(p + 0x47DE) = 0xFFFF;
        p += 0x20;
    }
    arg0->unk30[0].unk0 = 0;
    arg0->unk30[1].unk0 = 0;
    arg0->unk30[2].unk0 = 0;
    arg0->unk30[3].unk0 = 0;
    arg0->unk30[4].unk0 = 0;
    arg0->unk30[5].unk0 = 0;
    *(s8 *)((char *)arg0 + 0x6AF18) = -1;
    memset((char *)arg0 + 0x6ADE8, 0, 0x14);
    *(s8 *)((char *)arg0 + 0x480) = 0;
    *(s8 *)((char *)arg0 + 0x6AF1B) = 0;
    *(s8 *)((char *)arg0 + 0x6AF0A) = 0;
    *(s8 *)((char *)arg0 + 0x6AF0B) = 0;
    *(s8 *)((char *)arg0 + 0x6AF0C) = 0;
    return arg0;
}
