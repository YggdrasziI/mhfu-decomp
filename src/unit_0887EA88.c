/* unit_0887EA88: 0x0887EA88-0x0887EB20 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 D_09A4F0C4;
extern int memcpy(char *, char *, s32);
extern void func_088D893C(s32);
extern s32 func_088DCEBC(s32, s32);

void func_0887EA88(char *arg0) {
    s32 temp_s2;
    char *temp_s0;
    char *temp_s1;

    temp_s2 = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    temp_s1 = (char *)D_089CC438 + 0x4A0;
    temp_s0 = (char *)D_089CC438 + 0x6ADFC;
    memcpy(temp_s1 + 0x3F28, temp_s0, 0x60);
    func_088D893C(temp_s2);
    memcpy(temp_s1 + 0x20, temp_s0 + 0x60, 0xC);
    memcpy(temp_s1 + 0x2C, temp_s0 + 0x6C, 0x3C);
}
