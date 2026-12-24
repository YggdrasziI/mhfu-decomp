/* unit_09C56560: 0x09C56560-0x09C5673C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C56560_game_sub.
 */
#include "unk_objects.h"

/* game_sub.ovl 0x09C56560 */
#pragma opt_loop_invariants off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 kind;
    u8 pad[3];
    s32 val[5]; /* read through raw offsets for the addu order */
} Row;

typedef struct {
    u16 time;
    u8 pad;
    u8 done;
    s32 pad2;
} Ent;

typedef struct {
    u8 pad[2];
    u8 a;
    u8 b;
    u8 n;
    u8 pad2[11];
    Row *rows;
} Hdr;

extern s32 func_09C556E0_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2, char *arg3, s32 arg4, s32 arg5);

void func_09C56560_game_sub(char *arg0) {
    Hdr *h;
    Row *row;
    Ent *e;
    s32 i;
    s32 v;
    u8 cur;
    s32 w;

    h = *(Hdr **)(arg0 + 0x7F4);
    i = 0;
    row = h->rows;
    e = (Ent *)(arg0 + (h->a + h->b) * 8 + 0x7F8);
    if (h->n > 0) do {
        cur = *(u8 *)(arg0 + 0x612);
        v = *(s32 *)((char *)row + cur * 4 + 4);
        switch (row->kind) {
        case 31:
            if (cur != *(u8 *)(arg0 + 0x7F0)) {
                e->time = 0;
                e->done = 0;
            }
            if (v != -1 && e->done == 0) {
                if (e->time == (v & 0xFFFF00) >> 8) {
                    func_09C556E0_game_sub((UnkObj_A *)arg0, v & 0xFF, 0, arg0 + 0x200, *(s32 *)(arg0 + 0x408), 0);
                    e->done = 1;
                }
                e->time += 2;
            }
            break;
        case 32:
            if (cur != *(u8 *)(arg0 + 0x7F0)) {
                e->time = 0;
                e->done = 0;
                w = *(s32 *)((char *)row + *(u8 *)(arg0 + 0x7F0) * 4 + 4);
                if (w != -1) {
                    func_09C556E0_game_sub((UnkObj_A *)arg0, w & 0xFF, 0, arg0 + 0x200, *(s32 *)(arg0 + 0x408), 0);
                }
            }
            if (v != -1 && e->done == 0) {
                if (e->time == (u32)(v & 0xFFFF0000) >> 16) {
                    func_09C556E0_game_sub((UnkObj_A *)arg0, v & 0xFF, 0, arg0 + 0x200, *(s32 *)(arg0 + 0x408), 0);
                    e->done = 1;
                }
                e->time += 2;
            }
            break;
        }
        i++, row++, e++;
    } while (i < (*(Hdr **)(arg0 + 0x7F4))->n);
}
