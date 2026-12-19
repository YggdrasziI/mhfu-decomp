/* unit_09D234A0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D234A0_em15.
 */

/* func_09D234A0_em15 (em15.ovl, ULES01213)
 *
 * State step (meaning is a hypothesis): sets +0x529, copies +0x2A0 to +0x204,
 * advances the byte state at +0x1D5 and calls virtual slot 0x88. VObj is a
 * placeholder class; field names are their offsets.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1D5 - 0x4];
    u8 b1D5; /* 0x1D5 */
    char pad1D6[0x204 - 0x1D6];
    f32 f204; /* 0x204 */
    char pad208[0x280 - 0x208];
    u8 b280; /* 0x280 */
    char pad281[0x2A0 - 0x281];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x410 - 0x2A4];
    s32 w410; /* 0x410 */
    s32 w414; /* 0x414 */
    char pad418[0x504 - 0x418];
    u16 h504; /* 0x504 */
    u16 h506; /* 0x506 */
    u16 h508; /* 0x508 */
    u16 h50A; /* 0x50A */
    u16 h50C; /* 0x50C */
    u16 h50E; /* 0x50E */
    char pad510[0x529 - 0x510];
    u8 b529; /* 0x529 */
    char pad52A[0x542 - 0x52A];
    u8 b542; /* 0x542 */
    char pad543[0x6DB - 0x543];
    u8 b6DB; /* 0x6DB */
};

extern "C" void func_09AC5228(VObj *, s32, s32, s32);
extern "C" s32 func_09AD9A10(VObj *, s32, u8);
extern "C" void func_09AB9070(VObj *, char *);

extern "C" void func_09D234A0_em15(VObj *o) {
    o->b529 = 5;
    o->f204 = o->f2A0;
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->b280 = 2;
        o->w410 &= ~2;
        func_09AC5228(o, 0x77, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(o, 0x40, 0) == 1) {
            o->b1D5++;
            o->h506 = 1;
            o->h508 = 0;
            o->h504 = o->b542;
            o->h50A = o->h506;
            o->h50C = o->h508;
            o->h50E = o->h504;
            func_09AB9070(o, (char *)o + 0x5D0);
            o->w414 = 300;
            o->v88(2, 0x21, 1);
        }
        break;
    case 2:
        if (--o->w414 <= 0) {
            o->w414 = 300;
            if (o->b6DB) {
                o->v88(2, 0x21, 1);
            }
        }
        break;
    }
}
