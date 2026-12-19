/* unit_09D1F568: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F568_em54.
 */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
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
    u8 kind;                 /* 0x1E8 */
    char pad1E9[0x41E - 0x1E9];
    s16 h41E;                /* 0x41E */
    char pad420[0x492 - 0x420];
    u8 b492;                 /* 0x492 */
    char pad493[0x4A0 - 0x493];
    s32 w4A0;                /* 0x4A0 */
    s32 w4A4;                /* 0x4A4 */
    char pad4A8[0x4B0 - 0x4A8];
    f32 f4B0;                /* 0x4B0 */
    char pad4B4[0x4B9 - 0x4B4];
    u8 b4B9;                 /* 0x4B9 */
    char pad4BA[0x582 - 0x4BA];
    u8 b582;                 /* 0x582 */
    char pad583[0x6DB - 0x583];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    u8 sub[0x48];            /* 0x790 */
};

extern "C" {

void func_09AD7CC0(Obj *o, u16 bit);
void func_09ACF5C8(Obj *o);
void func_09ACC3A0(Obj *o);
void func_09ACC480(Obj *o);
void func_09ACF510(Obj *o, s32 a);
void func_09ACF570(Obj *o, s32 a);
void func_09ACF548(Obj *o, s32 a);
void func_09AD4F08(Obj *o);
void func_09AD4F18(Obj *o);
void func_09ACC7B8(Obj *o);
void func_09ACF688(Obj *o);
void func_09ACC558(Obj *o);
void func_09AD8780(Obj *o, s32 a);
void func_09ACC640(Obj *o);
void func_09ACC930(Obj *o);
void func_09D1F3B8_em54(Obj *o, s32 on);
void func_09AC8690(Obj *o, s32 a1, s32 a2, u8 a3);

void func_09D1F568_em54(Obj *o, s32 id, u8 a2) {
    u8 *s;

    o->f4B0 = 1.0f;
    s = o->sub;
    switch ((u16)id) {
    case 1:
        if (o->b4B9 == 1) {
            id = 3;
        }
        break;
    case 9:
        func_09AD7CC0(o, 0);
        o->b582 = 0;
        func_09ACF5C8(o);
        func_09D1F3B8_em54(o, 0);
        break;
    case 11:
        func_09ACC3A0(o);
        func_09D1F3B8_em54(o, 0);
        break;
    case 21:
        func_09ACC480(o);
        func_09D1F3B8_em54(o, 0);
        break;
    case 5:
        func_09AD7CC0(o, 0);
        o->b582 = 0;
        func_09ACF510(o, (s32)(0.05f * (f32)o->h41E));
        func_09ACF570(o, o->w4A4);
        func_09AD4F08(o);
        break;
    case 7:
        func_09ACC7B8(o);
        break;
    case 10:
        func_09ACF688(o);
        break;
    case 12:
        func_09ACC558(o);
        break;
    case 14:
        func_09AD8780(o, 10000);
        break;
    case 22:
        func_09ACC640(o);
        break;
    case 24:
        func_09ACC930(o);
        break;
    case 26:
        func_09ACF510(o, (s32)(0.05f * (f32)o->h41E));
        func_09ACF548(o, o->w4A0);
        func_09AD4F18(o);
        break;
    case 20:
        if (o->b6DB != 0 && s[0x42] != 0) {
            if (o->kind == 0x36 || o->kind == 0x3C) {
                o->v88(3, 1, 1);
                return;
            }
            id = 3;
        } else {
            func_09D1F3B8_em54(o, 1);
        }
        break;
    case 15:
        func_09D1F3B8_em54(o, 1);
        break;
    case 16:
        o->b492 = 1;
        func_09D1F3B8_em54(o, 1);
        break;
    case 17:
        o->b492 = 2;
        func_09D1F3B8_em54(o, 1);
        break;
    case 28:
        o->b492 = 3;
        func_09D1F3B8_em54(o, 1);
        break;
    case 0: case 2: case 3: case 4: case 6: case 8: case 13: case 18:
    case 19: case 23: case 25: case 27:
        break;
    }
    func_09AC8690(o, 0, id, a2);
}

}
