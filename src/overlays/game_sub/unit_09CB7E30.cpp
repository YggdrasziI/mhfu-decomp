/* unit_09CB7E30: 0x09CB7E30-0x09CB7F40, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB7E30_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off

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

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BE110::func_09CB7E30_game_sub()
{
    s8 *e;

    if (this->unk65 == -1) {
        return;
    }
    if (this->unk65 > 0) {
        this->unk65--;
        return;
    }
    e = ((s8 *)this->unk74);
    this->unk66++;
    e += this->unk66 * 2;
    if (e[0] == -1) {
        this->unk66 = e[1];
    }
    this->unk64 = e[0];
    this->unk65 = e[1];
    if (this->unk64 != -1) {
        return;
    }
    if (this->unk68 == 4) {
        this->func_09CB7DB8_game_sub(2);
        this->unk24 = 1;
        this->unk28 = 0;
    } else if (this->unk68 == 3) {
        this->func_09CB7DB8_game_sub(0);
        this->unk24 = 0;
        this->unk28 = 0;
        if (this->unk60 == 0) {
            this->unk6A = func_088900C4(D_08A631A0, 1) % 1800 + 3600;
        } else {
            this->unk6A = 60;
        }
    } else {
        this->unk64 = 0;
    }
}

}
