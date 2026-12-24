/* unit_09CB7E30: 0x09CB7E30-0x09CB7F40, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB7E30_game_sub.
 */
#include "unk_main.h"

/* func_09CB7E30_game_sub (game_sub.ovl, ULES01213)
 *
 * Steps a byte-pair animation script: while the delay at +0x65 runs, count
 * it down; otherwise advance the index at +0x66 into the pair table at
 * +0x74 (a -1 first byte jumps to the index in the second byte), latch the
 * pair into +0x64/+0x65, and on the -1 end marker act on the mode at +0x68
 * (4: func_09CB7DB8(p, 2) and flags; 3: func_09CB7DB8(p, 0), flags cleared
 * and a timer at +0x6A of 60 or a random 3600..5399). Names are hypotheses
 * read from the code.
 * Matching notes: the table pointer is read into e before the index
 * increment, then stepped (e += idx * 2), for the load order.
 */

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Obj {
    char pad00[0x24];
    s8 b24;
    char pad25[0x3];
    s8 b28;
    char pad29[0x37];
    s8 b60;
    char pad61[0x3];
    s8 b64;
    s8 b65;
    s8 b66;
    char pad67;
    s8 b68;
    char pad69;
    s16 h6A;
    char pad6C[0x8];
    s8 *tbl;
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09CB7DB8_game_sub(Obj *, s32);

void func_09CB7E30_game_sub(Obj *p)
{
    s8 *e;

    if (p->b65 == -1) {
        return;
    }
    if (p->b65 > 0) {
        p->b65--;
        return;
    }
    e = p->tbl;
    p->b66++;
    e += p->b66 * 2;
    if (e[0] == -1) {
        p->b66 = e[1];
    }
    p->b64 = e[0];
    p->b65 = e[1];
    if (p->b64 != -1) {
        return;
    }
    if (p->b68 == 4) {
        func_09CB7DB8_game_sub(p, 2);
        p->b24 = 1;
        p->b28 = 0;
    } else if (p->b68 == 3) {
        func_09CB7DB8_game_sub(p, 0);
        p->b24 = 0;
        p->b28 = 0;
        if (p->b60 == 0) {
            p->h6A = func_088900C4(D_08A631A0, 1) % 1800 + 3600;
        } else {
            p->h6A = 60;
        }
    } else {
        p->b64 = 0;
    }
}
