/* unit_08876FCC: 0x08876FCC-0x08877100 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u8 pad[0x10];
    s32 price;
    u8 pad2[4];
} Item18;

typedef struct {
    u16 id;
    s16 qty;
} Entry;

extern Unk08A62CB4 *D_08A62CB4;
extern Item18 D_0899D198[];
extern s32 func_0887E9AC(Unk08A62CB4 *, s32, s32);

void func_08876FCC(Unk08A62CB4 *arg0) {
    s32 sum;
    Entry *p;
    s32 i;
    s32 id;

    arg0->unkA4 = 0;
    arg0->unkA6 = 0;
    arg0->unkAA = 0xE10;
    D_08A62CB4->unk10.unk4 = 0;
    D_08A62CB4->unk10.unkC = 0;
    arg0->unkA8 = 10;
    sum = 0;
    p = (Entry *)&arg0->unk10.unk18;
    for (i = 0; i < arg0->unk10.unk14; i++, p++) {
        id = p->id;
        if (id == 0) {
            break;
        }
        sum += p->qty * D_0899D198[id].price;
    }
    arg0->unk10.unk4 = func_0887E9AC(D_08A62CB4, sum, 1);
    sum = 0;
    p = (Entry *)&arg0->unk10.unk18;
    for (i = 0; i < arg0->unk10.unk14; i++, p++) {
        id = p->id;
        if (id == 0) {
            break;
        }
        sum += p->qty * D_0899D198[id].price;
    }
    arg0->unk10.unk0 = sum;
    D_08A62CB4->unk10.unkD = D_08A62CB4->unk10.unkC;
    arg0->unk10.unk10 = 0;
}
