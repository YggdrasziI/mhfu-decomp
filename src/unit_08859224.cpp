/* unit_08859224: 0x08859224-0x088592A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"

typedef int s32;

typedef unsigned int u32;
typedef unsigned short u16;

/* the two corners of the screen: color, x, y, depth */
u16 D_0899CD24[2][4] = {
    { 0, 0, 0, 0xFFFF },
    { 0, 480, 272, 0xFFFF },
};

/* commands of the GE: an address is given in two parts */
#define BASE(p) (0x10000000 | (((u32)(p) & 0xFF000000) >> 8))
#define VADR(p) (0x01000000 | ((u32)(p) & 0xFFFFFF))
#define CLEAR(frame) \
    0x9C000000 | (frame), 0x9D000200, 0x9E088000, 0x9F000200, /* buffers */ \
    0xD3000701, 0x12800114, BASE(D_0899CD24), VADR(D_0899CD24), 0x04060002, 0xD3000000, /* clear mode, a rectangle */ \
    0x0F000000, 0x0C000000 /* end */

/* one for each of the two frame buffers */
u32 D_0899CD34[2][12] = {
    { CLEAR(0) },
    { CLEAR(0x44000) },
};

extern "C" {

extern void func_088592E4(Unk08A62C40 *);
extern s32 sceGeListEnQueue(char *, void *, s32, void *);
extern int sceGeListSync(s32, s32);

void func_08859224(Unk08A62C40 *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->unk4 ^ 1;
    arg0->unk4 = temp_a2;
    sceGeListSync(sceGeListEnQueue((char *)D_0899CD34 + (temp_a2 * 0x30), 0, -1, 0), 0);
    arg0->unk80198 = arg0->unk198[arg0->unk4];
    func_088592E4(arg0);
}

}
