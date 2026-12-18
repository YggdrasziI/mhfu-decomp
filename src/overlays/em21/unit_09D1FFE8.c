/* unit_09D1FFE8: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FFE8_em21.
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
    u8 pad1D6[0x1F4 - 0x1D6];
    s32 f1F4;
    u8 pad1F8[0x204 - 0x1F8];
    f32 f204;
    u8 pad208[0x244 - 0x208];
    f32 f244;
    f32 f248;
    u8 pad24C[0x254 - 0x24C];
    f32 f254;
    u8 pad258[0x2A0 - 0x258];
    f32 f2A0;
    u8 pad2A4[0x410 - 0x2A4];
    s32 f410;
    u8 pad414[0x790 - 0x414];
    s32 f790[0x14];
} Obj;

extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AC8DE0(Obj *, s32 *);
extern void func_09D1E460_em21(Obj *, u8, u8);
extern void func_09D1E418_em21(Obj *);
extern void func_09D28560_em21(Obj *, float);

void func_09D1FFE8_em21(Obj *p)
{
    u8 st = p->f1D5;
    s32 *s = p->f790;

    switch (st) {
    case 0:
        p->f1D5 = st + 1;
        p->f410 &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_09AC5228(p, 0x68, 0, 0);
        func_08865E40(p);
        p->f248 = 20.0f;
        p->f244 = 2.0f;
        p->f254 = 4.0f;
        s[8] = 0;
        s[10] = 0;
        break;
    case 1:
        s[9] = p->f1F4;
        func_09AC8DE0(p, s + 8);
        if (p->f244 > 50.0f) {
            p->f244 = 50.0f;
            p->f254 = 0.0f;
        }
        if (p->f204 > p->f2A0) {
            p->f204 = p->f2A0;
            p->f1D5++;
            func_09AC5228(p, 0x86, 0, 0);
            func_09D28560_em21(p, 8.0f);
        }
        break;
    case 2:
        if ((s32)((p->fBC & 1) != 0) == 0) {
            p->f1D5 = st + 1;
            func_09D1E418_em21(p);
        }
        break;
    }
}
