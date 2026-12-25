/* unit_0887CA4C: 0x0887CA4C-0x0887CAFC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 pad0[3];
    u8 id;
    u8 pad4[2];
    s16 need;
    u8 pad8[6];
} Entry;

extern Entry D_08930BDC[];
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;

extern u8 func_0886D644(Unk08A62C7C *, s16);
extern u16 func_08850520(Unk089CC438 *, u8);
extern s32 func_0885028C(Unk089CC438 *, u8, u8 *);

u8 func_0887CA4C(Unk08A62CB4 *unused) {
    s32 i;
    Entry *e;
    u8 buf;

    i = 0;
    e = D_08930BDC;
    for (; i < 0x3E; i++, e++) {
        if (func_0886D644(D_08A62C7C, e->id) != 0) {
            if (func_08850520(D_089CC438, e->id) == 0) {
                return 0;
            }
            if ((s16)func_0885028C(D_089CC438, e->id, &buf) < e->need) {
                return 0;
            }
        }
    }
    return 1;
}
