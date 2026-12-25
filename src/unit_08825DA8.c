/* unit_08825DA8: 0x08825DA8-0x08825E78 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef int s32;

extern Unk08A62C40 *D_08A62C40;
extern int func_088596C8(Unk08A62C40 *, char *, s32, s32);
extern char *func_088597FC(Unk08A62C40 *);
extern void func_0885980C(Unk08A62C40 *, char *);

void func_08825DA8(Unk089CBBEC *arg0) {
    char *temp_v0;

    temp_v0 = func_088597FC(D_08A62C40);
    *(s32 *)temp_v0 = 0x23000000;
    *(s32 *)(temp_v0 + 4) = 0xDE000000;
    *(s32 *)(temp_v0 + 8) = 0x21000001;
    *(s32 *)(temp_v0 + 0xC) = 0xDF000032;
    *(s32 *)(temp_v0 + 0x10) = 0x22000000;
    *(s32 *)(temp_v0 + 0x14) = 0xDBFF0003;
    *(s32 *)(temp_v0 + 0x18) = 0xC9000100;
    *(s32 *)(temp_v0 + 0x1C) = 0xC0000000;
    *(s32 *)(temp_v0 + 0x20) = 0xC7000000;
    *(s32 *)(temp_v0 + 0x24) = 0xC6000000;
    *(s32 *)(temp_v0 + 0x28) = 0x10000000;
    *(s32 *)(temp_v0 + 0x2C) = 0x08000000;
    func_088596C8(D_08A62C40, temp_v0, 0xC, arg0->unk534);
    func_0885980C(D_08A62C40, temp_v0 + 0x30);
}
