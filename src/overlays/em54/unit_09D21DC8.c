/* unit_09D21DC8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21DC8_em54.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    char pad000[0xBC - 0x0];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    f32 pos[4]; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x4B9 - 0x4B7];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x6DB - 0x4BA];
    u8 b6DB; /* 0x6DB */
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC73B0(Obj *o, s32 i);
extern void func_09D211F8_em54(Obj *o, s32 a1, s32 a2);

void func_09D21DC8_em54(Obj *p) {
    p->mode4B6 = 2;
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        func_09AC5228(p, 0x27, 0, 0);
        func_09AC73B0(p, 0);
        break;
    case 1:
        if ((s32)((p->flagsBC & 1) != 0) == 0) {
            if (p->b4B9 == 1) {
                p->state++;
                func_09AC5228(p, 0x1E, 0, 0);
            } else {
                p->mode4B6 = 0;
                func_09D211F8_em54(p, 0, 0);
            }
        }
        break;
    case 2:
        if ((s32)((p->flagsBC & 1) != 0) == 0) {
            p->mode4B6 = 0;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
