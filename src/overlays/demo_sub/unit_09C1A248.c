/* unit_09C1A248: 0x09C1A248-0x09C1A2D0, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A248_demo_sub.
 */
#include "unk_sound.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk08A62D84 *D_08A62D84;
extern void func_0887FAB4(Unk08A62D84 *);
extern s32 sceUtilityLoadModule(s32);
extern int func_08897A08(s32, s32);

void func_09C1A248_demo_sub(char *arg0, u32 arg1)
{
    u32 v;

    func_0887FAB4(D_08A62D84);
    *(s32 *)(arg0 + 0x820) = sceUtilityLoadModule(0x303);
    *(u8 *)arg0 = 0;
    func_08897A08(0, 0x800);
    v = (arg1 << 15) / 7;
    *(u32 *)(arg0 + 0x988) = v;
    *(u32 *)(arg0 + 0x984) = v;
    *(s32 *)(arg0 + 0x98C) = 0x10;
}
