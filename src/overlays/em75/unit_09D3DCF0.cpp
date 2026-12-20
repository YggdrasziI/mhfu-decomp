/* unit_09D3DCF0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3DCF0_em75.
 */
#pragma exceptions off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Placeholder class; field names are their offsets. */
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
    u8 b1E8;                 /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280;                 /* 0x280 */
};

extern "C" {

void func_09ABAEF0(Obj *o);

void func_09D3DCF0_em75(Obj *o) {
    if (o->b1E8 == 0x4C || o->b1E8 == 0x58) {
        if (o->b280 == 1) {
            return;
        }
        func_09ABAEF0(o);
    }
    o->v88(0, 0x15, 4);
}

}
