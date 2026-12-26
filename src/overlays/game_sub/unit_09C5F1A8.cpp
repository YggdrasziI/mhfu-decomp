/* unit_09C5F1A8: 0x09C5F1A8-0x09C5F414, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5F1A8_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off

/* func_09C5F1A8_game_sub (game_sub.ovl, ULES01213)
 *
 * For four slots after the first one (stride 0x60), draws a random value
 * modulo 10 - i, raises it past the values already drawn (a draw without
 * repetition), stores it as the byte at +0x51, stores a second random value
 * at +0x48 and a scale (table float at +0x20 of the selected 0x30-byte entry
 * of D_09CE63A0_game_sub times 0.9 + 0.0002 * random) at +0x4C, then calls
 * func_09C5F120_game_sub with the entry. Structure and member names are
 * hypotheses read from the code.
 * Matching notes: speed setting (the clear loop is unrolled by 8); the slot
 * pointer is the parameter itself, stepped once before the loop and in the
 * `for` step after the counter; r[] declared before used[].
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Ent {
    s16 h0;
    char pad2[0xE];
    Vec x10;
    f32 f20;
    char pad24[0xC];
} Ent;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Ent D_09CE63A0_game_sub[];

void Unk089BDC10::func_09C5F1A8_game_sub(Unk089BDC10_60 *p) {
    s16 r[4];
    s16 used[4];
    s16 i;
    s16 j;
    s16 cnt;

    p++;
    for (i = 0; i < 4; i++, p++) {
        r[i] = func_088900C4(D_08A631A0, 1) % (10 - i);
        for (j = 0; j < i; j++) {
            used[j] = 0;
        }
        while (1) {
            cnt = 0;
            for (j = 0; j < i; j++) {
                if (used[j] == 0 && r[j] <= r[i]) {
                    used[j] = 1;
                    cnt++;
                }
            }
            if (cnt <= 0) break;
            r[i] += cnt;
        }
        p->unk51 = r[i];
        p->unk48 = func_088900C4(D_08A631A0, 1);
        p->unk4C = D_09CE63A0_game_sub[p->unk51].f20 *
                 (0.9f + 0.00020000001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
        this->func_09C5F120_game_sub(&p->unk10, &D_09CE63A0_game_sub[p->unk51].x10, D_09CE63A0_game_sub[p->unk51].h0);
    }
}

}
