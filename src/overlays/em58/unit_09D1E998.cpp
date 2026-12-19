/* unit_09D1E998: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E998_em58.
 */
/* em58 overlay, 0x09D1E998: monster state machine on the byte at 0x1D5
 * (descent until a timer or a height limit, then landing), with a clamp of
 * the height at 0x204 to the floor at 0x2CC. */

typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

class VObj {
public:
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32 a1, s32 a2, s32 a3);
};

typedef struct Obj {
    u8 pad_000[0xBC];
    u16 unk_0BC;
    u8 pad_0BE[0x117];
    u8 unk_1D5;
    u8 pad_1D6[0x2E];
    f32 unk_204;
    u8 pad_208[0x3C];
    f32 unk_244;
    u8 pad_248[0x8];
    f32 unk_250;
    f32 unk_254;
    f32 unk_258;
    u8 pad_25C[0x24];
    u8 unk_280;
    u8 pad_281[0x4B];
    f32 unk_2CC;
    u8 pad_2D0[0x140];
    s32 unk_410;
    u8 pad_414[0x2C7];
    u8 unk_6DB;
    u8 pad_6DC[0x90];
    f32 unk_76C;
} Obj;

extern "C" {
void func_08865E40(Obj *);
void func_08865E94(Obj *);
void func_09ABAEF0(Obj *);
void func_09AC5228(Obj *, s32, s32, s32);
void func_09D1A200_em58(Obj *p, s32 a1);
u8 func_09D1A530_em58(Obj *p);

void func_09D1E998_em58(Obj *self) {
    switch (self->unk_1D5) {
    case 0:
        self->unk_1D5++;
        self->unk_280 = 2;
        self->unk_410 &= ~2;
        func_09ABAEF0(self);
        func_09AC5228(self, 8, 0, 0);
        if (self->unk_244 > -50.0f) {
            self->unk_244 = -50.0f;
        }
        self->unk_76C = 1000.0f;
        self->unk_250 = 0.0f;
        self->unk_254 = -10.0f;
        self->unk_258 = 0.0f;
        break;
    case 1:
        func_08865E94(self);
        self->unk_76C -= self->unk_244;
        if (self->unk_76C <= 0.0f || self->unk_204 <= self->unk_2CC) {
            self->unk_1D5++;
            self->unk_280 = 0;
            func_09AC5228(self, 10, 0, 0);
            func_08865E40(self);
            func_09D1A200_em58(self, 11);
        }
        break;
    case 2:
        func_09D1A530_em58(self);
        if ((s32)((self->unk_0BC & 1) != 0) == 0) {
            self->unk_1D5++;
            func_08865E40(self);
            ((VObj *)self)->vfunc_88(2, 1, 4);
        }
        break;
    case 3:
        if (self->unk_6DB != 0) {
            ((VObj *)self)->vfunc_88(2, 1, 4);
        }
        break;
    }
    if (self->unk_204 < self->unk_2CC) {
        self->unk_204 = self->unk_2CC;
    }
}
}
