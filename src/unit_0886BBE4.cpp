/* unit_0886BBE4: 0x0886BBE4-0x0886BCD0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_parts.h"
#include "unk_files.h"
#include "unk_quest.h"
#include "unk_types_boot.h"
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09A1DAEC *D_09A1DAEC;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk089CC434 *D_089CC434;
extern void func_088AB514(Unk09A1DAEC *, u8, Unk088AB514_2 *);

void func_0886BBE4(Unk08A62C7C *arg0) {
    Unk088AB514_2 m;
    Unk09A4F0D0 *g;
    s32 i;

    m.unk0 = 6;
    m.unk2 = 0;
    m.unk4 = arg0->unk20;
    m.unk6 = 0;
    func_088AB514(D_09A1DAEC, 6, &m);
    g = D_09A4F0D0;
    g->unk210 = g->unk204;
    g->unk20C = g->unk208;
    for (i = 0x15; i <= 0x2A; i++) {
        g->unk0[i].unk0 &= ~2;
    }
    D_089CC434->func_088B87B0(1);
}
}
