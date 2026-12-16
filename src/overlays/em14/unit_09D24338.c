/* unit_09D24338: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24338_em14.
 * Obj is a placeholder layout; field names are their offsets.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    u8 pad000[0xBC];
    u16 fBC;
    u8 pad0BE[0x1D5 - 0xBE];
    u8 f1D5;
    u8 pad1D6[0x204 - 0x1D6];
    f32 f204;
    u8 pad208[0x244 - 0x208];
    f32 f244;
    u8 pad248[0x254 - 0x248];
    f32 f254;
    u8 pad258[0x280 - 0x258];
    u8 f280;
    u8 pad281[0x2CC - 0x281];
    f32 f2CC;
    u8 pad2D0[0x410 - 0x2D0];
    s32 f410;
    u8 pad414[0x4B6 - 0x414];
    u8 f4B6;
    u8 pad4B7[0x790 - 0x4B7];
    s32 f790[0x14];
} Obj;

extern void func_09ABAEF0(Obj *);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AC8DE0(Obj *, s32 *);
extern void func_09D1FAB0_em14(Obj *);

void func_09D24338_em14(Obj *p)
{
    u8 st;
    s32 *s;

    p->f4B6 = 2;
    st = p->f1D5;
    s = p->f790;

    switch (st) {
    case 0:
        p->f1D5 = st + 1;
        p->f280 = 2;
        p->f410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x4D, 0, 0);
        if (p->f244 > -50.0f) {
            p->f244 = -50.0f;
        }
        p->f254 = -10.0f;
        s[16] = 0;
        s[18] = 0;
        break;
    case 1:
        func_09AC8DE0(p, s + 16);
        if (p->f204 <= p->f2CC) {
            p->f1D5++;
            p->f204 = p->f2CC;
            p->f280 = 0;
            func_09AC5228(p, 0x4E, 0, 0);
            func_08865E40(p);
        }
        break;
    case 2:
        if ((s32)((p->fBC & 1) != 0) == 0) {
            p->f1D5 = st + 1;
            func_09AC5228(p, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->fBC & 1) != 0) == 0) {
            p->f1D5 = st + 1;
            func_09D1FAB0_em14(p);
            func_08865E40(p);
        }
        break;
    }
}
