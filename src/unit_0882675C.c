/* unit_0882675C: 0x0882675C-0x088268E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

typedef struct Pair {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Pair;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Pair *func_08856884(Unk089CC438 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_0882675C(Unk089CBBEC *arg0, u16 arg1) {
    Pair *tbl;
    u8 max;
    u8 cur;
    s16 r;

    tbl = func_08856884(D_089CC438, 0);
    max = tbl[arg0->unk586].unk2;
    arg0->unk58B = 0;
    cur = arg0->unk58A;
    r = cur;
    if (arg1 & 0x80) {
        if (cur < 2) {
            r = -1;
        }
        arg0->unk58A = 1;
    } else if (arg1 & 0x20) {
        if (cur >= max) {
            r = -1;
        }
        arg0->unk58A = max;
    } else if (arg1 & 0x10) {
        if (cur >= max) {
            arg0->unk58A = max;
            r = -1;
        } else {
            arg0->unk58A = cur + 1;
        }
    } else if (arg1 & 0x40) {
        if (cur > 1) {
            arg0->unk58A = cur - 1;
        } else {
            r = -1;
        }
    }
    if (r < 0) {
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
    } else if (r != arg0->unk58A) {
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
    }
    if (arg0->unk58A >= max) {
        arg0->unk58B = 1;
    }
}
