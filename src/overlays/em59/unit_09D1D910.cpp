/* unit_09D1D910: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D910_em59.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual s32 vfunc_64();
};

extern "C" {
extern s32 func_09D1DAB0_em59(char *p);
extern s32 func_09D1DC88_em59(char *p);

void func_09D1D910_em59(char *p) {
    char *q = p + 0x790;
    s32 kind;

    if (--*(s16 *)(p + 0x7EE) <= 0) {
        *(s16 *)(q + 0x5E) = 0x384;
    }
    kind = (u8)((Obj *)p)->vfunc_64();
    if (kind == 1) {
        if (*(u16 *)(q + 0x5C) == 0xFFFF) {
            if (*(u8 *)(p + 0x298) == 6 && *(u8 *)(p + 0x299) == 0) {
                *(u16 *)(q + 0x5C) = 1;
            } else {
                switch ((u8)func_09D1DAB0_em59(p)) {
                case 0:
                    *(u16 *)(q + 0x5C) = 0xFFFF;
                    break;
                case 2:
                    if (*(u8 *)(q + 0x13) == 0) {
                        *(u16 *)(q + 0x5C) = 1;
                    }
                    if (*(s16 *)(q + 0x5E) == 0x384) {
                        *(u16 *)(q + 0x5C) = 1;
                    }
                    break;
                case 1:
                    *(u16 *)(q + 0x5C) = 1;
                    break;
                }
            }
        } else {
            *(u16 *)(q + 0x5C) += 1;
            if (*(u16 *)(q + 0x5C) >= 0x20) {
                *(u16 *)(q + 0x5C) = 0xFFFF;
            }
        }
        *(u8 *)(q + 0x13) = func_09D1DAB0_em59(p);
    } else {
        if (*(u8 *)(q + 0x13) == 2) {
            if ((u8)func_09D1DC88_em59(p) == 1) {
                *(u16 *)(q + 0x5C) = 0xFFFF;
            } else if (*(u16 *)(q + 0x5C) == 0xFFFF) {
                *(u16 *)(q + 0x5C) = 0;
            }
        }
        if (*(u16 *)(q + 0x5C) != 0xFFFF) {
            *(u16 *)(q + 0x5C) += 1;
            if (*(u16 *)(q + 0x5C) >= 0x20) {
                *(u16 *)(q + 0x5C) = 0xFFFF;
            }
        }
        *(u8 *)(q + 0x13) = 0;
    }
}
}
