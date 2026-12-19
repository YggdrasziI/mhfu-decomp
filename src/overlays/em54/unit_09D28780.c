/* unit_09D28780: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28780_em54.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    u8 pad000[0xBC];
    u16 fBC;
    u8 pad0BE[0xFC - 0xBE];
    u16 fFC;
    u8 pad0FE[0x1D5 - 0xFE];
    u8 f1D5;
    u8 pad1D6[0x280 - 0x1D6];
    u8 f280;
    u8 pad281[0x410 - 0x281];
    s32 f410;
    s32 f414;
    u8 pad418[0x5F0 - 0x418];
    u8 f5F0;
} Obj;

extern void func_09ABAEF0(Obj *);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09D211F8_em54(Obj *, s32, s32);

void func_09D28780_em54(Obj *p)
{
    switch (p->f1D5) {
    case 0:
        p->f1D5++;
        p->f410 &= ~2;
        func_09AC5228(p, 0x19, 0, 0x28);
        p->f280 = 0;
        p->f5F0 = 0x32;
        func_09ABAEF0(p);
        break;
    case 1:
        if ((s32)((p->fFC & 1) != 0) == 0) {
            p->f1D5++;
            p->f280 = 1;
            func_09AC5228(p, 0x1B, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->fFC & 1) != 0) == 0) {
            p->f1D5++;
            func_09AC5228(p, 0xB, 0, 0x1C);
        }
        break;
    case 3:
        if ((s32)((p->fFC & 1) != 0) == 0) {
            p->f1D5++;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
