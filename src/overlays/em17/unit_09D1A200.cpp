/* unit_09D1A200: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em17.
 */

typedef int s32;
typedef unsigned char u8;

struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x4B5 - 0x1E9];
    u8 b4B5; /* 0x4B5 */
};

extern "C" {

extern void func_09D1D6F8_em17(Obj *p);
extern void func_09AC8EE0(Obj *p, s32 a1, s32 a2, s32 a3);

void func_09D1A200_em17(Obj *p) {
    func_09D1D6F8_em17(p);
    if (p->b1E8 == 0x11 || p->b1E8 == 0x2F) {
        func_09AC8EE0(p, 1, 0, 0);
        p->v88(0, 1, 0);
        p->b4B5 = 1;
    } else {
        func_09AC8EE0(p, 0x6B, 0, 0);
        p->v88(0, 0x16, 0);
        p->b4B5 = 0;
    }
}

}
