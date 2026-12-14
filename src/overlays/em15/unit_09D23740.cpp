/* unit_09D23740: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23740_em15.
 * Same code as func_09D235E8_em15 (src/overlays/em15/unit_09D235E8.cpp) with other symbols and constants.
 */
/* func_09D23740_em15 (em15.ovl, ULES01213)
 *
 * State step (meaning is a hypothesis): sets +0x529, copies +0x2A0 to +0x204,
 * advances the byte state at +0x1D5 and calls virtual slot 0x88. VObj is a
 * placeholder class; field names are their offsets.
 */

typedef unsigned char u8;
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
    char pad004[0x80 - 0x4];
    char sub80; /* 0x80 */
    char pad081[0x1D5 - 0x81];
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
    char pad418[0x529 - 0x418];
    u8 b529; /* 0x529 */
    char pad52A[0x6DB - 0x52A];
    u8 b6DB; /* 0x6DB */
};

extern char D_09D2F794_em15[];

extern "C" void func_09AD9DD0(VObj *o, char *a1);
extern "C" s32 func_09AD9DE0(VObj *o, char *a1);
extern "C" s32 func_08864408(char *, s32, f32);
extern "C" void func_08865A9C(VObj *o, s32);

extern "C" void func_09D23740_em15(VObj *o) {
    o->b529 = 5;
    o->f204 = o->f2A0;
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->b280 = 2;
        o->w410 &= ~2;
        func_09AD9DD0(o, D_09D2F794_em15);
        break;
    case 1:
        if (func_08864408(&o->sub80, 0, 8.0f) == 0) {
            break;
        }
        o->b1D5++;
    case 2:
        if ((u8)func_09AD9DE0(o, D_09D2F794_em15) == 1) {
            o->b1D5++;
            func_08865A9C(o, 0x20000);
            o->w414 = 300;
            o->v88(2, 0x1C, 1);
        }
        break;
    case 3:
        if (--o->w414 <= 0) {
            o->w414 = 300;
            if (o->b6DB) {
                o->v88(2, 0x1C, 1);
            }
        }
        break;
    }
}
