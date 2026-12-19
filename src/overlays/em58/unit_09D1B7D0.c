/* unit_09D1B7D0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B7D0_em58.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct Obj {
    char pad000[0xBC];
    u16 unk0BC;
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 unk280;
    char pad281[0x410 - 0x281];
    s32 flags410;
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1B748_em58(Obj *p);

void func_09D1B7D0_em58(Obj *p)
{
    switch (p->state) {
    case 0:
        p->state++;
        p->flags410 &= ~2;
        p->unk280 = 0;
        func_09AC5228(p, 1, 0, 0);
        break;
    case 1:
        if ((s32) ((p->unk0BC & 1) != 0) == 0) {
            p->state++;
            func_09D1B748_em58(p);
        }
        break;
    }
}
