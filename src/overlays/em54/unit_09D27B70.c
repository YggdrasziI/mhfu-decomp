/* unit_09D27B70: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27B70_em54.
 * Same shape as func_09D26468_em82 (src/overlays/em82/unit_09D26468.c) with
 * two more states.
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
    u8 pad1D6[0x1F4 - 0x1D6];
    s32 f1F4;
    u8 pad1F8[0x204 - 0x1F8];
    f32 f204;
    u8 pad208[0x244 - 0x208];
    f32 f244;
    u8 pad248[0x250 - 0x248];
    s32 f250;
    f32 f254;
    s32 f258;
    u8 pad25C[0x280 - 0x25C];
    u8 f280;
    u8 pad281[0x2CC - 0x281];
    f32 f2CC;
    u8 pad2D0[0x410 - 0x2D0];
    s32 f410;
    s32 f414;
    u8 pad418[0x790 - 0x418];
    s32 f790[0x14];
} Obj;

extern void func_09ABAEF0(Obj *);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AC8DE0(Obj *, s32 *);
extern void func_09D211F8_em54(Obj *, s32, s32);

void func_09D27B70_em54(Obj *p)
{
    u8 st = p->f1D5;
    s32 *s = p->f790;

    switch (st) {
    case 0:
        p->f1D5 = st + 1;
        p->f280 = 2;
        p->f410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x40, 0, 0);
        if (p->f244 > -50.0f) {
            p->f244 = -50.0f;
        }
        p->f250 = 0;
        p->f254 = -10.0f;
        p->f258 = 0;
        s[8] = 0;
        s[10] = 0;
        break;
    case 1:
        s[9] = p->f1F4;
        func_09AC8DE0(p, s + 8);
        if (p->f204 <= p->f2CC) {
            p->f1D5++;
            p->f204 = p->f2CC;
            p->f280 = 0;
            func_09AC5228(p, 0x41, 0, 0);
            func_08865E40(p);
        }
        break;
    case 2:
        if ((s32)((p->fBC & 1) != 0) == 0) {
            p->f1D5 = st + 1;
            func_09AC5228(p, 0x42, 0, 0);
            p->f414 = 2;
        }
        break;
    case 3:
        if ((s32)((p->fBC & 1) != 0) == 0) {
            if (--p->f414 <= 0) {
                p->f1D5++;
                func_09AC5228(p, 0x43, 0, 0);
            }
        }
        break;
    case 4:
        if ((s32)((p->fBC & 1) != 0) == 0) {
            p->f1D5 = st + 1;
            func_09D211F8_em54(p, 0, 0);
            func_08865E40(p);
        }
        break;
    }
}
