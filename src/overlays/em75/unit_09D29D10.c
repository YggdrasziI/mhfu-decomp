/* unit_09D29D10: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29D10_em75.
 */
/* func_09D29D10_em75: state machine on the byte at +0x1D5 (states 0 to 3)
 * with a timer at +0x414. */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    char pad000[0x80 - 0x0];
    char anim80[4]; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
} Obj;

extern char *D_089CC438;
extern char *D_089CBBE4;
extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_08812F90(char *arg0, s32 arg1, Obj *arg2);
extern void func_09D36B58_em75(Obj *o, s32 a1, s32 a2);
extern void func_09D1ED70_em75(Obj *o, u8 a1);
extern s32 func_08864348(f32, char *, s32);
extern void func_09D26158_em75(Obj *o, s16 a1, s32 a2);

void func_09D29D10_em75(Obj *o) {
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 1;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x5C, 0, 0);
        o->timer414 = 0x1E;
        break;
    case 1:
        if ((*(u16 *)(D_089CC438 + 0x1C) & 7) == 0) {
            func_08812F90(D_089CBBE4, 5, o);
            func_09D36B58_em75(o, 0x3C, 0x21);
        }
        if (--o->timer414 <= 0) {
            o->state++;
            func_09AC5228(o, 0x5D, 0, 0);
            if (o->kind1E8 == 0x4C) {
                func_09D1ED70_em75(o, 0);
            } else {
                func_09D1ED70_em75(o, 1);
            }
        }
        break;
    case 2:
        if (func_08864348(100.0f, o->anim80, 0) != 0) {
            o->state++;
            o->b280 = 0;
        }
    case 3:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->b280 = 0;
            func_09D26158_em75(o, 0, 0);
        }
        break;
    }
}
