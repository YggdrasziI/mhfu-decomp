/* unit_088DDFE8: 0x088DDFE8-0x088DE014 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_files.h"

typedef unsigned char u8;
typedef int s32;

extern s32 func_088DE014(Unk09A4F0D0 *, unsigned short);

s32 func_088DDFE8(Unk09A4F0D0 *arg0, u8 arg1) {
    return ~func_088DE014(arg0, (arg1 + 0x17DF) & 0xFFFF) != 0;
}
