/* unit_08814984: 0x08814984-0x08814A14 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef unsigned short u16;
typedef int s32;

extern void func_08814BE0(Unk089CBBE4 *);

void func_08814984(Unk089CBBE4 *arg0) {
    if (((char *)arg0->unkAAC) == 0) {
        func_08814BE0(arg0);
    }
    arg0->unkB1C = (u16) *(u16 *)((((char *)arg0->unkAAC)) + 4);
    arg0->unkB1E = (u16) *(u16 *)((((char *)arg0->unkAAC)) + 6);
    arg0->unkB20 = (u16) *(u16 *)((((char *)arg0->unkAAC)) + 8);
    arg0->unkB22 = (u16) *(u16 *)((((char *)arg0->unkAAC)) + 0xA);
    arg0->unkB24 = (s32) *(s32 *)((((char *)arg0->unkAAC)) + 0xC);
    arg0->unkB28 = (s32) *(s32 *)((((char *)arg0->unkAAC)) + 0x10);
    arg0->unkB2C = (s32) *(s32 *)((((char *)arg0->unkAAC)) + 0x14);
    arg0->unkB30 = (s32) *(s32 *)((((char *)arg0->unkAAC)) + 0x18);
}
