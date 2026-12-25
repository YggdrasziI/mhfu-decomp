/* unit_09C5F1A8: 0x09C5F1A8-0x09C5F414, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5F1A8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"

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
    char x10[0x10];
    f32 f20;
    char pad24[0xC];
} Ent;

typedef struct Slot {
    char pad0[0x10];
    char x10[0x38];
    u16 h48;
    char pad4A[2];
    f32 f4C;
    char pad50;
    u8 b51;
    char pad52[0xE];
} Slot;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Ent D_09CE63A0_game_sub[];
extern void func_09C5F120_game_sub(Unk09D19760_19030_0 *, char *, char *, s32);

void func_09C5F1A8_game_sub(char *a0, Slot *p) {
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
        p->b51 = r[i];
        p->h48 = func_088900C4(D_08A631A0, 1);
        p->f4C = D_09CE63A0_game_sub[p->b51].f20 *
                 (0.9f + 0.00020000001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
        func_09C5F120_game_sub((Unk09D19760_19030_0 *)a0, p->x10, D_09CE63A0_game_sub[p->b51].x10, D_09CE63A0_game_sub[p->b51].h0);
    }
}
