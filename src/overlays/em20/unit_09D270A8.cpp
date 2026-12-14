/* unit_09D270A8: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D270A8_em20.
 * Same code as func_09AEEF50_game_task (src/overlays/game_task/unit_09AEEF50.cpp) with other symbols and constants.
 */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct VObj {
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
    virtual void vfunc_88(s32, s32, s32);
    char pad4[0x80 - 0x4];
    char f80[0x1D5 - 0x80];
    u8 b1D5;
    char pad1D6[0x280 - 0x1D6];
    u8 b280;
    char pad281[0x410 - 0x281];
    u32 f410;
    s32 f414;
    char pad418[0x6DB - 0x418];
    u8 b6DB;
};

extern "C" {
extern void func_09AD8768(VObj *);
extern void func_09ABAEF0(VObj *);
extern void func_09AC5228(VObj *, s32, s32, s32);
extern void func_08865A64(VObj *, s32);
extern void func_08865A9C(VObj *, s32);
extern s32 func_08864408(char *, s32, f32);
void func_09D270A8_em20(VObj *o);
}

void func_09D270A8_em20(VObj *o) {
    func_09AD8768(o);
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->b280 = 0;
        o->f410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x3C, 0, 0);
        func_08865A64(o, 0x20000);
        break;
    case 1:
        if (func_08864408(o->f80, 0, 52.0f) != 0) {
            o->b1D5++;
            func_09AC5228(o, 0x4C, 0xC, 0);
            func_08865A9C(o, 0x20000);
        }
        break;
    case 2:
        if (--o->f414 <= 0) {
            o->b1D5++;
            o->vfunc_88(0, 8, 4);
        }
        break;
    case 3:
        if (o->b6DB != 0) {
            o->vfunc_88(0, 8, 4);
        }
        break;
    }
}
