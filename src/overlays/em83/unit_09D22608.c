/* unit_09D22608: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22608_em83.
 */
/* func_09D22608_em83: four-step state routine on the byte at 0x1D5; each step
 * waits for bit 0 of the halfword at 0xBC to clear. */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    char pad000[0xBC];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x523 - 0x1D6];
    u8 b523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    u8 b5F0; /* 0x5F0 */
    u8 b5F1; /* 0x5F1 */
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1E850_em83(Obj *o, s32 a1);
extern void func_09D1E958_em83(Obj *o, u8 a1, u8 a2);

void func_09D22608_em83(Obj *o) {
    switch (o->state) {
    case 0:
        o->state++;
        func_09AC5228(o, 0x4B, 0, 0);
        func_09D1E958_em83(o, 0, 0);
        o->b523 = 1;
        o->b5F0 = 0;
        o->b5F1 = 0;
        break;
    case 1:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x80, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x7C, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09D1E850_em83(o, 0);
        }
        break;
    }
}
