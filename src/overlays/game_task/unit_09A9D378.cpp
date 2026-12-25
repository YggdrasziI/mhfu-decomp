/* unit_09A9D378: 0x09A9D378-0x09A9D760, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9D378_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09A9D378_game_task: state machine on the byte at +0x1D5 (names and
 * structures are hypotheses). Speed setting (0.8f built by lui/ori). The
 * nested switch on mode with "case 0: default:" makes case 0 reload the state
 * byte instead of reusing the switch value. */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

struct Obj {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19();
    virtual void v_20();
    virtual void v_21();
    virtual void v_22();
    virtual void v_23();
    virtual void v_24();
    virtual void v_25(s32, s32, s32);

    char pad4[0x1D1];
    u8 state;
};

static inline void vec_xform(char *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_08865E40(UnkObj_A *);
extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern s32 func_08865DD4(Unk09A652A0 *, s16);
extern void func_08865E94(UnkObj_A *);
extern s32 func_09AA8CB0_game_task(UnkObj_A *, s32 *, f32, f32, f32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A6CE38_game_task(Unk09A652A0 *);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
}

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

extern "C" void func_09A9D378_game_task(UnkObj_A *o, s32 mode)
{
    Vec in;
    Vec out;
    s32 tmp;
    f32 f;
    u8 st;

    o->unk414++;
    st = ((Obj *)(char *)o)->state;
    switch (st) {
    case 0:
        switch (mode) {
        case 0:
        default:
            o->unk1D5++;
            o->unk1D6 = 0;
            func_088D5C74((UnkObj_A *)(char *)o, 0xB, 2, 0);
            func_09A6F4C0_game_task((UnkObj_A *)(char *)o, 0, 0, 0);
            break;
        case 2:
            o->unk204 -= 195.0f;
            in.z = -30.0f;
            in.x = 0.0f;
            in.y = 0.0f;
            in.w = 0.0f;
            vec_xform((char *)o->unk10, &in, &out);
            o->unk200 += out.x;
            o->unk208 += out.z;
        case 1:
            o->unk1D5 = 2;
            o->unk1D6 = 0;
            func_09A6F4C0_game_task((UnkObj_A *)(char *)o, 2, 0, 0);
            func_08865E40((UnkObj_A *)(char *)o);
            o->unk244 = -9.0f;
            W((char *)o, 0x254) = 0xBF3A2E8C;
            if (mode == 1) {
                func_088D5C74((UnkObj_A *)(char *)o, 0xC, 4, 0x16);
            } else {
                func_088D5C74((UnkObj_A *)(char *)o, 0xC, 0, 0x16);
            }
            break;
        }
        func_09AA9128_game_task((UnkObj_A *)(char *)o);
        func_08865CEC((UnkObj_A *)(char *)o, 0);
        o->unk414 = 0;
        break;
    case 1:
        if (o->unk80.unk10[0].unk2C & 1) {
            break;
        }
        o->unk1D5 = st + 1;
        func_08865E40((UnkObj_A *)(char *)o);
        if ((s32)((o->unk410 & 8) != 0) != 0) {
            f = 0.8f;
        } else {
            f = 1.0f;
        }
        o->unk244 = 2.0f * (15.0f * f);
        func_08865DD4((Unk09A652A0 *)o, 0x14);
        func_088D5C74((UnkObj_A *)(char *)o, 0xC, 2, 0);
        o->unk280 = 2;
        if (o->unk29C != 0) {
            o->unk29C = 2;
        }
        func_08865CEC((UnkObj_A *)(char *)o, 0);
        o->unk414 = 0;
        break;
    case 2:
        func_08865E94((UnkObj_A *)(char *)o);
        if (!(o->unk244 < 0.0f)) {
            break;
        }
        if (mode != 2) {
            if (func_09AA8CB0_game_task((UnkObj_A *)(char *)o, &tmp, 55.0f, 180.0f, 30.0f) != 0 && o->unk2E4 > 0) {
                H((char *)o, 0x320) = o->unk1F4;
                func_09A67778_game_task((UnkObj_A *)(char *)o, 0, 0x1B, 0xC);
                break;
            }
        }
        if (!(o->unk2CC >= o->unk204)) {
            break;
        }
        o->unk204 = o->unk2CC;
        o->unk280 = 0;
        o->unk29C = 0;
        if (o->unk2E4 <= 0) {
            if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
                func_09A6CE38_game_task((Unk09A652A0 *)o);
                break;
            }
        }
        if (o->unk414 >= 30) {
            if (func_088D6A54((UnkObj_A *)(char *)o, 0x2A) == 0) {
                ((Obj *)(char *)o)->v_25(0, 0x26, 0);
                break;
            }
        }
        o->unk1D5++;
        func_088D5C74((UnkObj_A *)(char *)o, 0xD, 0, 0);
        break;
    default:
    case 3:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)(char *)o, 0, 3, 0);
        }
        break;
    }
}
