/* func_09C97D50_game_sub: walks the object list at D_09D19760_game_sub +
 * 0x19030; for each object of kind 0x18 (top byte of +0x20) whose word +0xC
 * equals id: when byte +0x24 is 1 or 2 and h76 - h38 > n (h38 < h76), clears
 * the result flag; otherwise sets bit 3 of +0x48. Returns the flag (1 when no
 * object cleared it). */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;

s32 func_09C97D50_game_sub(struct UnkObj_A *id, s16 n) {
    s8 r;
    Unk09D19760_19030_0 *p;
    Unk09D19760_19030_0 *next;

    p = D_09D19760_game_sub->unk19030.unk0;
    r = 1;
    if (p != 0) do {
        next = p->unk4;
        if ((u8)((p->unk20 & 0xFF000000) >> 24) == 0x18 && p->unkC == id) {
            if ((u32)(p->unk24 - 1) < 2 && *(s16 *)((char *)p + 0x76) > p->unk38 && n < *(s16 *)((char *)p + 0x76) - p->unk38) {
                r = 0;
            } else {
                p->unk48 |= 8;
            }
        }
        p = next;
    } while (p != 0);
    return r == 1;
}
