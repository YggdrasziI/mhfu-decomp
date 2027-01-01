/* unit_089030D8: 0x089030D8-0x0890383C (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 * Fills three parallel 96-slot tables of a list (entry pointer, item pointer,
 * value) from the used entries of the global block, clears the remaining
 * slots, then sorts the used slots by the list's mode (1: item order byte,
 * 2: 16-character name, 3: value, 4: item first word), descending for the
 * numeric modes. Structure and field names are hypotheses.
 */

#include "unk_game.h"
#include "unk_cards.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

void func_089030D8(Unk09A5242C *arg0) {
    u8 swap;
    Unk089CC438_4A58 *e;
    u32 b;
    s32 j;
    u32 a;
    u16 c;
    u32 i;
    u32 n;

    n = 0;
    e = D_089CC438->unk4A0.unk45B8;
    for (j = 0; j < 96; j++, e++) {
        if (*(u16 *)&e->unk0[0] != 0) {
            n++;
        }
    }
    for (i = 0; i < n; i++) {
        arg0->unkA730[i] = (Unk089CC438_4A58 *)&D_089CC438->unk4A0.unk45B8[i].unk0[0];
        arg0->unkAA30[i] = *(u32 *)&D_089CC438->unk4A0.unk69EE4[i];
        arg0->unkA8B0[i] = &D_089CC438->unk4A0.unk68330[i];
    }
    for (; i < 96; i++) {
        arg0->unkA730[i] = 0;
        arg0->unkAA30[i] = 0;
        arg0->unkA8B0[i] = 0;
    }
    if (n == 0) {
        return;
    }
    if (arg0->unk16 == 0) {
        return;
    }
    for (a = 0; a < n - 1; a++) {
        for (b = a + 1; b < n; b++) {
            swap = 0;
            switch (arg0->unk16) {
            case 1:
                if (arg0->unkA8B0[b]->unk26 == 0) {
                    arg0->unkA8B0[b]->unk26 |= 0x80;
                }
                if (arg0->unkA8B0[a]->unk26 == 0) {
                    arg0->unkA8B0[a]->unk26 |= 0x80;
                }
                if ((u8)arg0->unkA8B0[b]->unk26 < (u8)arg0->unkA8B0[a]->unk26) {
                    swap = 1;
                }
                break;
            case 2:
                for (c = 0; c < 16; c++) {
                    if ((u16)((char *)arg0->unkA730[b])[c] < (u16)((char *)arg0->unkA730[a])[c]) {
                        swap = 1;
                        break;
                    }
                    if ((u16)((char *)arg0->unkA730[b])[c] > (u16)((char *)arg0->unkA730[a])[c]) {
                        break;
                    }
                }
                break;
            case 3:
                if (arg0->unkAA30[b] > arg0->unkAA30[a]) {
                    swap = 1;
                }
                break;
            case 4:
                if (*(u32 *)&arg0->unkA8B0[b]->unk0 > *(u32 *)&arg0->unkA8B0[a]->unk0) {
                    swap = 1;
                }
                break;
            }
            if (swap == 1) {
                Unk089CC438_4A58 *name = arg0->unkA730[a];
                Unk089CC438_687D0 *item = arg0->unkA8B0[a];
                u32 value = arg0->unkAA30[a];
                arg0->unkA730[a] = arg0->unkA730[b];
                arg0->unkA8B0[a] = arg0->unkA8B0[b];
                arg0->unkAA30[a] = arg0->unkAA30[b];
                arg0->unkA730[b] = name;
                arg0->unkA8B0[b] = item;
                arg0->unkAA30[b] = value;
            }
        }
    }
}
