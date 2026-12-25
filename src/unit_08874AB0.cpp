/* unit_08874AB0: 0x08874AB0-0x08874C58 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    char pad0[4];
    u8 unk4;
    char pad5[0xB];
    u32 unk10;
    char pad14[4];
} Item18;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Item18 D_0899D198[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Unk08A62CB4_10_18 *func_08856884(Unk089CC438 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
s32 func_08874AB0(Unk08A62CB4 *arg0);
}

s32 func_08874AB0(Unk08A62CB4 *arg0) {
    Unk08A62CB4_10_18 *r;
    Unk08A62CB4_10_18 *p;
    s32 j;
    Unk088CE05C *obj;
    s32 i;
    Unk08A62CB4_10_18 *q;
    Unk08A62CB4_10_18 *t;
    s32 k;
    s32 sum;

    obj = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    arg0->unk10.unkE = 0;
    r = (Unk08A62CB4_10_18 *)&arg0->unk10.unk18;
    for (j = 0; j < 30; j++, r++) {
        r->unk0 = 0;
        r->unk2 = 0;
    }
    p = func_08856884(D_089CC438, 0);
    arg0->unk10.unk14 = 0;
    q = (Unk08A62CB4_10_18 *)&arg0->unk10.unk18;
    for (i = 0; i < 24; i++, p++) {
        if (p->unk0 != 0 && (D_0899D198[p->unk0].unk4 & 2)) {
            q->unk0 = p->unk0;
            q->unk2 = p->unk2;
            func_088D72A4(obj, p->unk0, -p->unk2, 0);
            arg0->unk10.unkE = 1;
            q++;
            arg0->unk10.unk14++;
        }
    }
    sum = 0;
    t = (Unk08A62CB4_10_18 *)&arg0->unk10.unk18;
    for (k = 0; k < arg0->unk10.unk14; k++, t++) {
        if (t->unk0 == 0) {
            break;
        }
        sum += t->unk2 * D_0899D198[t->unk0].unk10;
    }
    return sum;
}
