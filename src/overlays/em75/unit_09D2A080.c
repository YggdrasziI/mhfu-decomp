/* unit_09D2A080: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A080_em75.
 */
/* func_09D2A080_em75: state machine on the byte at +0x1D5 (states 0 to 2). */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Obj {
    char pad000[0xBC - 0x0];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
} Obj;

extern char *D_08A62D8C;
extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1ED70_em75(Obj *o, u8 a1);
extern void func_09D26158_em75(Obj *o, s16 a1, s32 a2);
extern void func_08884CD4(char *);

void func_09D2A080_em75(Obj *o) {
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x5A, 0, 0);
        break;
    case 1:
        o->state++;
        func_09D1ED70_em75(o, 2);
    case 2:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->b280 = 0;
            func_09D26158_em75(o, 0, 0);
            func_08884CD4(D_08A62D8C);
        }
        break;
    }
}
