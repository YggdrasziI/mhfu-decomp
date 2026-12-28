/* unit_0885C290: 0x0885C290-0x0885C33C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"
#include "unk_game.h"

typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];
extern s16 func_08850EC4(Unk089CC438 *arg0);

s16 func_0885C290(Unk08A62C50 *arg0, s32 arg1) {
    Unk089CC438_4A0 *p = &D_089CC438->unk4A0;
    s16 n = func_08850EC4(D_089CC438);
    s32 i;

    for (i = 0; i < n; i++) {
        if (p->unk2F88[i].unk0 == (u16)arg1) {
            if (D_0899D198[(arg1 & 0xFFFF)].unk3 == 0xFF) {
                return 999;
            }
            return p->unk2F88[i].unk2;
        }
    }
    return 0;
}
