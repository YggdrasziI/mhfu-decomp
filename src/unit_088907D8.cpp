/* unit_088907D8: 0x088907D8-0x088908FC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_text.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

/* the heap of the characters; its memory is after it */
Unk09C18FD0_5000 D_08A631B8;

extern "C" {

extern char D_08A631E0;
extern s32 D_08A8B1E0;
extern s32 D_08A8B1E4;
extern void func_08859AE4(Unk09C18FD0_5000 *, char *, s32);
extern void func_088908FC(Unk08A631A8 *, u8, s32);
extern void func_08892E7C(Unk08A631A8 *);

void func_088907D8(Unk08A631A8 *arg0) {
    u8 temp_a1;

    func_08859AE4(&D_08A631B8, &D_08A631E0, 0x28000);
    D_08A8B1E0 = 0;
    D_08A8B1E4 = 0;
    func_08892E7C(arg0);
    arg0->unk114 = (u8) arg0->unk5C;
    arg0->unk114 = (u8) ((arg0->unk114 + 1) & ~1);
    arg0->unk115 = (u8) arg0->unk5E;
    arg0->unk115 = (u8) ((arg0->unk115 + 1) & ~1);
    arg0->unk116 = 0U;
    arg0->unk116 = (u8) ((arg0->unk116 + 1) & ~1);
    arg0->unk117 = 2U;
    arg0->unk117 = (u8) ((arg0->unk117 + 1) & ~1);
    arg0->unk118 = (u8) (arg0->unk114 + arg0->unk116);
    temp_a1 = arg0->unk115;
    arg0->unk119 = (u8) (temp_a1 + arg0->unk117);
    arg0->unk11A = (u8) (0x100 / (s32) arg0->unk118);
    arg0->unk11B = (u8) (0x100 / (s32) arg0->unk119);
    arg0->unk11C = (u16) (arg0->unk11A * arg0->unk11B);
    arg0->unk11E = (s16) (arg0->unk11C * 3);
    func_088908FC(arg0, temp_a1, -2);
}

}
