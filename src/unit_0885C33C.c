/* unit_0885C33C: 0x0885C33C-0x0885C3DC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"
#include "unk_game.h"
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];
extern s16 func_08850EC4(Unk089CC438 *arg0);

s32 func_0885C33C(Unk08A62C50 *arg0, u16 id) {
    Unk089CC438_4A0 *p;
    s32 n;
    s32 sum;
    s32 i;

    p = &D_089CC438->unk4A0;
    n = func_08850EC4(D_089CC438);
    sum = 0;
    for (i = 0; i < n; i++, (char *)p += 4) {
        if (p->unk2F88[0].unk0 == id) {
            if (D_0899D198[id].unk3 == 0xFF) {
                return 999;
            }
            sum += p->unk2F88[0].unk2;
        }
    }
    return sum;
}
