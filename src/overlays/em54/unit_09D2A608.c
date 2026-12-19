/* unit_09D2A608: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A608_em54.
 */
/* Close to func_09D28018_em40 (src/overlays/em40/unit_09D28018.c): states 0 to 2
 * on the byte at +0x1D5, fall towards the height at +0x2CC. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Sub {
    char pad00[0x20];
    s32 ang[3]; /* 0x20 */
    char pad2C[0x49 - 0x2C];
    u8 b49; /* 0x49 */
} Sub;

typedef struct Obj {
    char pad000[0x80];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 ang[3]; /* 0x1F0 */
    char pad1FC[0x204 - 0x1FC];
    f32 f204; /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 f244; /* 0x244 */
    char pad248[0x280 - 0x248];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    char pad414[0x4AE - 0x414];
    s16 h4AE; /* 0x4AE */
    char pad4B0[0x790 - 0x4B0];
    Sub sub; /* 0x790 */
} Obj;

extern char *D_089CBBE4;

extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AC8CF8(Obj *, s32 *);
extern s32 func_08864408(f32, char *, s32);
extern void func_08812F90(char *arg0, s32 arg1, Obj *arg2);
extern void func_09D211F8_em54(Obj *, s32, s32);

void func_09D2A608_em54(Obj *o) {
    Sub *s = &o->sub;
    f32 d;
    u8 st;

    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 2;
        o->w410 &= ~2;
        o->ang[0] = 0;
        o->ang[2] = 0;
        func_09AC5228(o, 0xB, 0, 0);
        func_08865E40(o);
        o->f244 = -10.0f;
        d = o->f204 - (1000.0f + o->f2CC);
        if (d > 0.0f) {
            do {
                o->f244 -= 0.75f;
                d += o->f244;
            } while (!(d <= 0.0f) && (o->f244 < -200.0f) ^ 1);
        }
        s->b49 = 0;
        s->ang[0] = 0;
        s->ang[2] = 0;
        break;
    case 1:
        s->ang[0] = 0;
        s->ang[1] = o->ang[1];
        s->ang[2] = 0;
        func_09AC8CF8(o, s->ang);
        if (o->f244 < -10.0f) {
            o->f244 += 0.75f;
        }
        if (o->f2CC >= o->f204) {
            o->f244 = 0.0f;
            o->f204 = o->f2CC;
        }
        if ((s32)((o->hBC & 1) != 0) == 0) {
            if (0.0f == o->f244) {
                o->state++;
                func_09AC5228(o, 0x11, 0, 0);
                o->ang[0] = 0;
                o->ang[2] = 0;
                o->b280 = 0;
                func_08812F90(D_089CBBE4, 1, o);
                o->f204 = o->f2CC;
            }
        }
        break;
    case 2:
        if (o->h4AE == 0) {
            if ((s32)((o->hBC & 1) != 0) == 0) {
                o->state = st + 1;
                func_09D211F8_em54(o, 0, 0);
            }
        } else if ((u8)func_08864408(146.0f, o->sub80, 0) != 0) {
            o->state++;
            func_09D211F8_em54(o, 0, 0);
        }
        break;
    }
    if (o->f204 < o->f2CC) {
        o->f204 = o->f2CC;
    }
}
