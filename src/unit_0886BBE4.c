/* unit_0886BBE4: 0x0886BBE4-0x0886BCD0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_parts.h"
#include "unk_files.h"
#include "unk_quest.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 type;
    s16 a;
    s16 b;
    s16 c;
    s32 pad;
} Msg;

extern Unk09A1DAEC *D_09A1DAEC;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk089CC434 *D_089CC434;
extern void func_088AB514(Unk09A1DAEC *, s32, Msg *);
extern void func_088B87B0(Unk089CC434 *, u8);

void func_0886BBE4(Unk08A62C7C *arg0) {
    Msg m;
    Unk09A4F0D0 *g;
    s32 i;

    m.type = 6;
    m.a = 0;
    m.b = arg0->unk20;
    m.c = 0;
    func_088AB514(D_09A1DAEC, 6, &m);
    g = D_09A4F0D0;
    g->unk210 = g->unk204;
    g->unk20C = g->unk208;
    for (i = 0x15; i <= 0x2A; i++) {
        g->unk0[i].unk0 &= ~2;
    }
    func_088B87B0(D_089CC434, 1);
}
