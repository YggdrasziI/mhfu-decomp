/* unit_08892FB0: 0x08892FB0-0x088930A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_text.h"

typedef int s32;
typedef unsigned int u32;

extern Unk08A62C40 *D_08A62C40;
extern int func_088596C8(Unk08A62C40 *, u32 *, s32, s32);
extern u32 *func_088597FC(Unk08A62C40 *);
extern void func_0885980C(Unk08A62C40 *, u32 *);
extern void func_088930A8(Unk08A631A8 *);
extern void func_08893390(Unk08A631A8 *);
extern int func_08894988(Unk08A631A8 *);

void func_08892FB0(Unk08A631A8 *arg0) {
    s32 temp_s0;
    u32 *temp_v0;

    temp_s0 = func_08894988(arg0);
    temp_v0 = func_088597FC(D_08A62C40);
    temp_v0[0] = 0x23000000;
    temp_v0[1] = 0xDE000000;
    temp_v0[2] = 0x21000001;
    temp_v0[3] = 0xDF000032;
    temp_v0[4] = 0x22000001;
    temp_v0[5] = 0xDBFF0003;
    temp_v0[6] = 0xC9000100;
    temp_v0[7] = 0xC0000000;
    temp_v0[8] = 0xC7000000;
    temp_v0[9] = 0xC6000101;
    temp_v0[10] = 0x10000000;
    temp_v0[11] = 0x08000000;
    func_088596C8(D_08A62C40, temp_v0, 0xC, temp_s0);
    func_0885980C(D_08A62C40, temp_v0 + 12);
    func_088930A8(arg0);
    func_08893390(arg0);
}
