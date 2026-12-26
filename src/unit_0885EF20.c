/* unit_0885EF20: 0x0885EF20-0x0885F068 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"
#include "unk_equip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char D_08978474;
extern Unk089CC438 *D_089CC438;
extern s32 func_08857A80(Unk089CC438 *, u16);

u8 func_0885EF20(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1) {
    char *p;
    u8 v;

    if (arg1->unk1 >= 5) {
        return 0;
    }
    p = ((char **)&D_08978474)[arg1->unk1];
    p += arg1->unk2 * 0x28;
    v = 0;
    if (*(u8 *)(p + 0x14) > 0) {
        v = *(u8 *)(p + 0x14);
    }
    if (v < *(u8 *)(p + 0x15)) v = *(u8 *)(p + 0x15);
    if (v < *(u8 *)(p + 0x16)) v = *(u8 *)(p + 0x16);
    if (v < *(u8 *)(p + 0x17)) v = *(u8 *)(p + 0x17);
    if (v < *(u8 *)(p + 0x18)) v = *(u8 *)(p + 0x18);
    if (v < *(u8 *)(p + 0x19)) v = *(u8 *)(p + 0x19);
    if ((u8)func_08857A80(D_089CC438, 0xE) == 1) {
        if (v < *(u8 *)(p + 0x1A)) v = *(u8 *)(p + 0x1A);
    }
    if (v) v--;
    if (v > 0x3F) {
        v = 0x3F;
    }
    return v;
}
