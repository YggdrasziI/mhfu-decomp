/* unit_09D24420: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24420_em82.
 * Owns the initialised local arrays at 0x09D30D20 (2x2 floats, 0x10 bytes)
 * and 0x09D30D30 (2 floats, 8 bytes).
 */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char f80[0xBC - 0x80];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    char f1F0[0x248 - 0x1F0];
    f32 f248; /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x4B0 - 0x414];
    f32 f4B0; /* 0x4B0 */
    char pad4B4[0x6DB - 0x4B4];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x769 - 0x6DC];
    u8 b769; /* 0x769 */
    char pad76A[0x790 - 0x76A];
    char q[0x40];
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
s32 func_08864348(f32, char *, s32);
s32 func_08864408(f32, char *, s32);
void func_09ACB610(Obj *o, s32 a1, s32 a2, s32 a3);
void func_09AC8DE0(Obj *o, char *a1);
void func_09AD9B50(Obj *o, u16 a1, s32 a2);
void func_09D1D140_em82(Obj *o);
}

static inline void play(Obj *obj, s32 a2, s32 a3, s32 base) {
    switch (a2) {
    case 0:
        switch (a3) {
        case 0:
            obj->vfunc_88(3, base, 4);
            break;
        case 1:
            obj->vfunc_88(3, base + 12, 4);
            break;
        }
        break;
    case 1:
        switch (a3) {
        case 0:
            obj->vfunc_88(3, base + 6, 4);
            break;
        case 1:
            obj->vfunc_88(3, base + 18, 4);
            break;
        }
        break;
    }
}

extern "C" void func_09D24420_em82(Obj *obj, s32 a1, s32 a2, s32 a3) {
    f32 t[2][2] = {{60.0f, 130.0f}, {40.0f, 80.0f}};
    f32 t2[2] = {35.0f, 60.0f};
    f32 deg;
    f32 spd;
    char *q = obj->q;

    switch (obj->state) {
    case 0:
        if (a1 == 0) {
            obj->state++;
            obj->b280 = 0;
            obj->flags410 &= ~2;
            func_09AC5228(obj, 0x6E, 0, 0);
            deg = t[0][a2];
            spd = obj->f4B0 * (f32)(obj->b769 + 100) / 100.0f;
            *(s32 *)(q + 0x24) = (u16)(s32)(0.5f + 65536.0f * (deg * spd) / 360.0f) / 30;
            func_08865E40(obj);
            obj->f248 = 32.0f;
        } else {
            obj->state = 3;
            func_09AC5228(obj, 0x70, 0, 0);
        }
        break;
    case 1:
        if (func_08864348(52.0f, obj->f80, 0) != 0) {
            func_09ACB610(obj, 0x5C, 0x23, 0);
        }
        if (func_08864408(30.0f, obj->f80, 0) != 0) {
            func_09AC8DE0(obj, obj->f1F0);
        }
        if ((bool)(obj->flagsBC & 1) == 0) {
            switch (*(s8 *)(q + 0x39)) {
            case 0:
                obj->state = 0xA;
                break;
            case 3:
                obj->state = 0x14;
                play(obj, a2, a3, 0xB);
                break;
            case 2:
                obj->state = 0x15;
                play(obj, a2, a3, 0xC);
                break;
            case 1:
                obj->state = 0x16;
                play(obj, a2, a3, 0xD);
                break;
            }
        }
        break;
    case 2:
        obj->state++;
        func_09AC5228(obj, 0x70, 0, 0);
    case 3:
    case 5:
    case 7:
        func_09AD9B50(obj, *(u16 *)(q + 0x24), 2);
        if ((bool)(obj->flagsBC & 1) == 0) {
            obj->state++;
            deg = t[1][a2];
            spd = obj->f4B0 * (f32)(obj->b769 + 100) / 100.0f;
            *(s32 *)(q + 0x24) = (u16)(s32)(0.5f + 65536.0f * (deg * spd) / 360.0f) / 30;
            obj->f248 = t2[a3];
            func_09AC5228(obj, 0x6F, 0, 0);
        }
        break;
    case 4:
    case 6:
    case 8:
        if (func_08864408(10.0f, obj->f80, 0) != 0) {
            func_09AC8DE0(obj, obj->f1F0);
        }
        if ((bool)(obj->flagsBC & 1) == 0) {
            s8 n = --*(s8 *)(q + 0x39);
            switch (n) {
            case 0:
            default:
                obj->state = 0xB;
                func_09AC5228(obj, 0x71, 0, 0);
                break;
            case 3:
                obj->state = 0x14;
                play(obj, a2, a3, 0xB);
                break;
            case 2:
                obj->state = 0x15;
                play(obj, a2, a3, 0xC);
                break;
            case 1:
                obj->state = 0x16;
                play(obj, a2, a3, 0xD);
                break;
            }
        }
        break;
    case 0xA:
        obj->state++;
        func_09AC5228(obj, 0x71, 0, 0);
    case 0xB:
        if ((bool)(obj->flagsBC & 1) == 0) {
            obj->flags410 &= ~2;
            obj->state++;
            func_09D1D140_em82(obj);
        }
        break;
    case 0x14:
        if ((bool)obj->b6DB == true) {
            play(obj, a2, a3, 0xB);
        }
        break;
    case 0x15:
        if ((bool)obj->b6DB == true) {
            play(obj, a2, a3, 0xC);
        }
        break;
    case 0x16:
        if ((bool)obj->b6DB == true) {
            play(obj, a2, a3, 0xD);
        }
        break;
    }
}
