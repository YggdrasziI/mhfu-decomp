/* unit_0885E2E4: 0x0885E2E4-0x0885E348 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"

typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef struct { char b[12]; } E12;

extern Unk089CC438 *D_089CC438;
extern u8 func_0885E244(Unk08A62C54 *, s16);

s32 func_0885E2E4(Unk08A62C54 *arg0, s16 arg1) {
    Unk089CC438_4A0 *p = &D_089CC438->unk4A0;
    if (func_0885E244(arg0, arg1) == 0) {
        return 0;
    }
    return *(u16 *)((char *)(arg1 * 12) + (s32)p + 0xAC) & 0xF;
}
