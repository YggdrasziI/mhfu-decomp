/* unit_09D1B918: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B918_em58.
 */
// 0x09D1B918 (em58): three-step action: start motion 0x15, wait until bit 0 of
// +0xBC is clear, then call the virtual at +0x88 of the vtable; call it again
// while +0x6DB is set.
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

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

static inline u8 flag_bc(char *p) {
    return (*(u16 *)(p + 0xBC) & 1) != 0;
}

extern "C" {

extern void func_09AC5228(Obj *, s32, s32, s32);

void func_09D1B918_em58(Obj *o) {
    char *p = (char *)o;

    *(u8 *)(p + 0x4C0) = 5;
    *(u8 *)(p + 0x523) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228(o, 0x15, 0, 0);
        break;
    case 1:
        if (!flag_bc(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            o->v88(0, 4, 4);
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x6DB) != 0) {
            o->v88(0, 4, 4);
        }
        break;
    }
}

}
