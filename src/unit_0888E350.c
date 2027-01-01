/* unit_0888E350: 0x0888E350-0x0888E3DC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_0888E324(Unk089CBBE4_B0 *, s32);

void func_0888E350(Unk089CBBE4_B0 *arg0, Unk089CBBE4_A90 *arg1) {
    Unk089CBBE4 *g = D_089CBBE4;
    s32 v;
    u8 *p;
    u8 key;
    s32 i;

    if (g->unkA8B == 0) {
        return;
    }
    v = 0xF;
    if (arg1 != 0) {
        p = ((u8 *)arg1->unk1C);
        if (p != 0) {
            key = g->unkA94;
            i = 0x10;
            do {
                if (p[0] == key) {
                    v = p[1];
                    break;
                }
                p += 2;
            } while (--i != 0);
        }
    }
    switch (v) {
    default:
        func_0888E324(arg0, v);
        break;
    case 0:
    case 1:
        arg0->unk9C = 0;
        break;
    }
}
