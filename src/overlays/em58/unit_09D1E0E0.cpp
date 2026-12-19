/* unit_09D1E0E0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E0E0_em58.
 */
// 0x09D1E0E0 (em58): three-step action: start motion 0x2A and a move of -150,
// wait for bit 0 of +0xBC to clear and the timer at +0x414 to run out, then
// call the virtual at +0x88 of the vtable with 0x11 or 0x12 depending on the
// side the target at +0x5D0 is on (kept at +0x1D6); call it again while +0x6DB
// is set.

typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

class Obj {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32, s32, s32);
};

extern "C" {

extern void func_09AC5228(Obj *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09D216F8_em58(char *p, s8 a1, s32 a2, f32 f);
extern void func_09D217C8_em58(char *p);

void func_09D1E0E0_em58(Obj *o) {
    char *p = (char *)o;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(o, 0x2A, 0, 0);
        *(s32 *)(p + 0x414) = 5;
        func_09D216F8_em58(p, 0, 0x2D, -150.0f);
        break;
    case 1:
        func_09D217C8_em58(p);
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                if ((u16)(func_09AC8AF0(p, p + 0x200, p + 0x5D0) - *(s32 *)(p + 0x1F4)) < 0x8000) {
                    *(u8 *)(p + 0x1D6) = 0;
                    o->v88(3, 0x11, 4);
                } else {
                    *(u8 *)(p + 0x1D6) = 1;
                    o->v88(3, 0x12, 4);
                }
            }
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if (*(u8 *)(p + 0x1D6) == 0) {
                o->v88(3, 0x11, 4);
            } else {
                o->v88(3, 0x12, 4);
            }
        }
        break;
    }
}

}
