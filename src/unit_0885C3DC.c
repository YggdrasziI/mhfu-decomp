/* unit_0885C3DC: 0x0885C3DC-0x0885C498 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"
#include "unk_game.h"

/* func_0885C3DC: 0 when arg1 is 0 or unk3 of its D_0899D198 record is 0xFF;
 * otherwise sums, over the func_08850EC4() slots of D_089CC438 + 0x4A0, the
 * room left (99 - count) in slots holding arg1 plus 99 per empty slot.
 * Speed setting needed (guarded bottom-tested loop). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];

extern s16 func_08850EC4(Unk089CC438 *arg0);

s32 func_0885C3DC(Unk08A62C50 *arg0, u16 arg1) {
    Unk089CC438_4A0 *p = &D_089CC438->unk4A0;
    s32 sum;
    s32 n;
    s32 i;

    if (arg1 == 0 || D_0899D198[arg1].unk3 == 0xFF) {
        return 0;
    }
    n = func_08850EC4(D_089CC438);
    sum = 0;
    for (i = 0; i < n; i++, (char *)p += 4) {
        u16 id = p->unk2F88[0].unk0;
        if (id == arg1) {
            sum += 99 - p->unk2F88[0].unk2;
        } else if (id == 0) {
            sum += 99;
        }
    }
    return sum;
}
