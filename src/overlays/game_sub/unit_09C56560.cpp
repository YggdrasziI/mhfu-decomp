/* unit_09C56560: 0x09C56560-0x09C5673C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C56560_game_sub.
 */
#include "unk_objects.h"

/* game_sub.ovl 0x09C56560 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern s32 func_09C556E0_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2, char *arg3, s32 arg4, s32 arg5);
void func_09C56560_game_sub(Unk09A652A0 *arg0);
}

void func_09C56560_game_sub(Unk09A652A0 *arg0) {
    Unk089B07A0 *h;
    Unk089B07A0_8 *row;
    Unk088CE05C_7F8 *e;
    s32 i;
    s32 v;
    u8 cur;
    s32 w;

    h = arg0->unk7F4;
    i = 0;
    row = h->unk10;
    e = &arg0->unk7F8[h->unk2 + h->unk3];
    if (h->unk4 > 0) do {
        cur = arg0->unk612;
        v = row->unk4[cur];
        switch (row->unk0) {
        case 31:
            if (cur != arg0->unk7F0) {
                e->h[0] = 0;
                e->b[3] = 0;
            }
            if (v != -1 && e->b[3] == 0) {
                if (e->h[0] == (v & 0xFFFF00) >> 8) {
                    func_09C556E0_game_sub(arg0, v & 0xFF, 0, (char *)&arg0->unk200, arg0->unk408, 0);
                    e->b[3] = 1;
                }
                e->h[0] += 2;
            }
            break;
        case 32:
            if (cur != arg0->unk7F0) {
                e->h[0] = 0;
                e->b[3] = 0;
                w = row->unk4[arg0->unk7F0];
                if (w != -1) {
                    func_09C556E0_game_sub(arg0, w & 0xFF, 0, (char *)&arg0->unk200, arg0->unk408, 0);
                }
            }
            if (v != -1 && e->b[3] == 0) {
                if (e->h[0] == (u32)(v & 0xFFFF0000) >> 16) {
                    func_09C556E0_game_sub(arg0, v & 0xFF, 0, (char *)&arg0->unk200, arg0->unk408, 0);
                    e->b[3] = 1;
                }
                e->h[0] += 2;
            }
            break;
        }
        i++, row++, e++;
    } while (i < arg0->unk7F4->unk4);
}
