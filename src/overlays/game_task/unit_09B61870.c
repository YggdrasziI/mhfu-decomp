/* unit_09B61870: func_09B61870_game_task, overlay game_task.ovl (ULES01213)
 * If func_088DCEBC(D_09A4F0C4, byte +0x28 of D_089CC438) is non-null, scans
 * the 24 u16 ids at D_089CC438 + 0x6AEA6 (stride 4, with an s16 count at
 * +0x6AEA8) and, for each record of D_0899D198 (0x18 bytes) with bit 0x10 of
 * byte +4, returns 2 when byte +2 is >= 6, else at least 1. Offsets are raw;
 * bounds are a hypothesis.
 */
#include "unk_player.h"
#include "unk_types_boot.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk0899D198 D_0899D198[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

u8 func_09B61870_game_task(Unk09AC46B0 *arg0) {
    s32 i;
    u8 r;
    u16 id;
    Unk0899D198 *rec;
    Unk088CE05C *o;

    o = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    r = 0;
    if (o != 0) {
        for (i = 0; i < 24; i++) {
            id = D_089CC438->unk6AEA6[i].unk0;
            if (id == 0) {
                continue;
            }
            if (D_089CC438->unk6AEA6[i].unk2 > 0) {
                rec = &D_0899D198[id];
                if (rec->unk4 & 0x10) {
                    if (rec->unk2 >= 6) {
                        r = 2;
                    } else if (r < 2) {
                        r = 1;
                    }
                }
            }
        }
        return r;
    }
    return 0;
}
