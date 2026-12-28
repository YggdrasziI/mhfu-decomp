/* unit_088262B0: 0x088262B0-0x088264F4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u8 pad0[2];
    s16 h2;
    u8 pad4[3];
    u8 b7;
} Entry;

extern Unk08A62C50 *D_08A62C50;
extern Entry *func_0885C13C(Unk08A62C50 *, u8 *, s32, u16 *, u16 *, s32);
extern u8 func_0885B718(Unk08A62C50 *, Entry *, s32, s32);

s32 func_088262B0(Unk089CBBEC *arg0) {
    Unk0881C68C_1 *pg;
    s32 i;
    s32 page;
    s32 start;
    s32 end;
    s16 prev;
    s32 count;
    u16 *out;
    s32 j;
    Entry *e;
    u8 key;
    u16 ab[2];
    s32 n;

    pg = &arg0->unk5BC;
    out = arg0->unk5C8;
    for (i = 0; i < pg->unk6; i++) {
        out[i] = 0;
    }
    arg0->unk5D8 = 0;
    if (func_0885C13C(D_08A62C50, &arg0->unk5D8, -1, &ab[0], &ab[1], 1) == 0) {
        *(Entry **)&arg0->unk5A8 = 0;
        return 0;
    }
    n = pg->unk6;
    page = pg->unk4 / n;
    prev = -1;
    key = arg0->unk5D8;
    count = 0;
    j = 0;
    start = n * page;
    end = start + n;
    for (; j < 0xAC; j++, count++) {
        e = func_0885C13C(D_08A62C50, &key, 1, &ab[0], &ab[1], 1);
        if (!(prev < key)) {
            break;
        }
        prev = key;
        if (count >= start && count < end) {
            if (pg->unk4 == count) {
                *(Entry **)&arg0->unk5A8 = e;
                arg0->unk5BB = key;
                arg0->unk5AC[0] = ab[0];
                arg0->unk5AC[1] = ab[1];
            }
            *out = e->h2;
            if (func_0885B718(D_08A62C50, e, 1, 0) == 1) {
                if (e->b7 & 1) {
                    *out |= 0x8000;
                }
            } else {
                *out |= 0x4000;
            }
            out++;
        }
    }
    if (pg->unk4 >= count) {
        pg->unk4 = count - 1;
    }
    pg->unk9 = (count + (pg->unk6 - 1)) / pg->unk6;
    pg->unkA = count - pg->unk6 * (pg->unk9 - 1);
    pg->unk8 = page;
    pg->unk7 = pg->unk4 % pg->unk6;
    return 1;
}
