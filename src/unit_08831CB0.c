/* unit_08831CB0: 0x08831CB0-0x08831F3C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_ui.h"

/* func_08831CB0: two gradient quads in a display list. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A62C40 *D_08A62C40;
extern int func_088596C8(Unk08A62C40 *, u32 *, s32, s32);
extern u32 *func_088597FC(Unk08A62C40 *);
extern void func_0885980C(Unk08A62C40 *, u32 *);

void func_08831CB0(Unk089CBBEC *arg0, u16 arg1, u16 y, u16 arg3, u16 h, u8 r, u8 g, u8 b, u8 a) {
    u32 *p;
    u32 col;
    u32 col2;
    u32 y0;
    u32 y1;
    u32 mid0;
    u32 mid1;
    u16 mid;
    u16 x2;
    s32 x;
    s32 w;

    w = arg3;
    x = arg1;
    p = func_088597FC(D_08A62C40);
    col = r | (g << 8) | (b << 16);
    y0 = y << 16;
    y1 = (y + h) << 16;
    p[0] = col;
    p[1] = y0 | (u16)x;
    p[2] = 0;
    p[3] = col;
    p[4] = (u16)x | y1;
    mid = (s16)(x + ((s32)w >> 1));
    col2 = (a << 24) | col;
    mid0 = y0 | mid;
    mid1 = mid | y1;
    p[5] = 0;
    p[6] = col2;
    p[7] = mid0;
    p[8] = 0;
    p[9] = col2;
    p[10] = mid1;
    p[11] = 0;
    p[12] = (((u32)p & 0xFF000000) >> 8) | 0x10000000;
    p[13] = (((u32)p << 8) >> 8) | 0x01000000;
    p[14] = 0x1E000000;
    p[15] = 0x50000001;
    p[16] = 0x1280011C;
    p[17] = 0x04040004;
    p[18] = 0x10000000;
    p[19] = 0x08000000;
    func_088596C8(D_08A62C40, p + 12, 8, arg0->unk534);
    func_0885980C(D_08A62C40, p + 20);

    p = func_088597FC(D_08A62C40);
    x2 = x + w;
    p[0] = col2;
    p[1] = mid0;
    p[2] = 0;
    p[3] = col2;
    p[4] = mid1;
    p[5] = 0;
    p[6] = col;
    p[7] = y0 | x2;
    p[8] = 0;
    p[9] = col;
    p[10] = y1 | x2;
    p[11] = 0;
    p[12] = (((u32)p & 0xFF000000) >> 8) | 0x10000000;
    p[13] = (((u32)p << 8) >> 8) | 0x01000000;
    p[14] = 0x1E000000;
    p[15] = 0x50000001;
    p[16] = 0x1280011C;
    p[17] = 0x04040004;
    p[18] = 0x10000000;
    p[19] = 0x08000000;
    func_088596C8(D_08A62C40, p + 12, 8, arg0->unk534);
    func_0885980C(D_08A62C40, p + 20);
}
