/* unit_09AA4170: 0x09AA4170-0x09AA47E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA4170_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AA4170_game_task: state machine on the byte at +0x1D5 (names and
 * structures are hypotheses; Obj is a placeholder class for the virtual at
 * vtable offset 0x6C, field names are their offsets). The nested 0xFE branch
 * leaves through `goto end;` (a plain `return;` there keeps dead copies of
 * the branch-likely slot instructions); `case 0: default:` makes the default
 * call reload its constant argument. */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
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
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A8B618_game_task(UnkObj_A *p, s32 a1);
extern void func_09A6A498_game_task(UnkObj_A *, s32);
extern void func_09C557E8(UnkObj_A *);
extern u8 func_08864408(float, char *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern s32 func_09A8B190_game_task(char *p);
extern u16 func_088147C8(Unk089CBBE4 *);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
}

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))
#define SB(o, k) (*(s8 *)((o) + (k)))

extern "C" void func_09AA4170_game_task(Unk09A652A0 *p, s32 kind)
{
    Vec in;
    Vec out;
    u16 a;
    u32 m;
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_08865CEC((UnkObj_A *)p, 0);
        func_09A8B618_game_task((UnkObj_A *)p, 6);
        func_09A6A498_game_task((UnkObj_A *)p, -0x4B);
        func_09C557E8((UnkObj_A *)p);
        p->unk1D7 = 0xFF;
        switch (kind) {
        case 0:
        default:
            func_088D5C74((UnkObj_A *)p, 0x3F6, 2, 0);
            break;
        case 1:
            func_088D5C74((UnkObj_A *)p, 0x3F7, 2, 0);
            break;
        case 2:
        case 3:
            func_088D5C74((UnkObj_A *)p, 0x3F8, 2, 0);
            break;
        }
        break;
    case 1:
    default:
        switch (kind) {
        case 0:
        case 1:
            if (p->unk1E8 == 9 && func_08864408(20.0f, p->unk80, 0) == 0) {
                if (kind == 0) {
                    in.x = 9.0f;
                } else {
                    in.x = -9.0f;
                }
                in.y = 0.0f;
                in.z = 0.0f;
                in.w = 0.0f;
                vec_xform((Mtx *)((char *)p + 0x10), &in, &out);
                p->unk200 += out.x;
                p->unk208 += out.z;
            }
            break;
        case 3:
            if (func_08864408(28.0f, p->unk80, 0) == 0) {
                in.z = -8.0f;
                in.x = 0.0f;
                in.y = 0.0f;
                in.w = 0.0f;
                vec_xform((Mtx *)((char *)p + 0x10), &in, &out);
                p->unk200 += out.x;
                p->unk208 += out.z;
            }
            break;
        }
        if (func_088D6A1C((UnkObj_A *)p, 0xBC) == 1) {
            if (func_08864408((u32)kind < 2 ? 20.0f : 28.0f, p->unk80, 0) == 0) {
                in.x = 0.0f;
                in.y = 0.0f;
                in.z = 0.0f;
                in.w = 0.0f;
                if (kind == 0) {
                    in.x = 10.0f;
                } else if (kind == 1) {
                    in.x = -10.0f;
                } else {
                    in.z = -10.0f;
                }
                vec_xform((Mtx *)((char *)p + 0x10), &in, &out);
                p->unk200 += out.x;
                p->unk208 += out.z;
            }
        }
        if (func_08864408(p->unk9C - 30.0f, p->unk80, 0) != 0
            && (s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            switch (p->unk1E8) {
            case 3:
                m = p->unk1120;
                if (m == 2) {
                    p->unk1D7 = 0;
                } else if (m == 1) {
                    p->unk1D7 = 1;
                } else if (func_08864408(p->unk9C - 20.0f, p->unk80, 0) != 0 && kind != 3
                           && H((char *)p, 0x672) < 2 && (p->unk484 & 0x4000) && p->unk55A >= 0x4B) {
                    p->unk1D7 = 0xFE;
                }
                break;
            case 9:
                m = p->unk1120;
                if (m == 2) {
                    p->unk1D7 = 0;
                } else if (m == 1) {
                    if (B((char *)p, 0x67C) < B((char *)p, 0x67D)) {
                        p->unk1D7 = 0x1B;
                    }
                } else if (m == 3) {
                    p->unk1D7 = 4;
                }
                break;
            }
            if (func_08864408(p->unk9C - 10.0f, p->unk80, 0) != 0 && p->unk1D7 != 0xFF) {
                if (p->unk1E8 == 3) {
                    if (p->unk1D7 == 0xFE) {
                        if ((u8)func_09A8B190_game_task((char *)p) == 1) {
                            H((char *)p, 0x672)++;
                            if (!(p->unkBC & 1)) {
                                if (kind == 2) {
                                    func_09A677F8_game_task((UnkObj_A *)p, 0, 6, 0);
                                } else {
                                    func_09A677F8_game_task((UnkObj_A *)p, 0, 8, 0);
                                }
                            }
                        } else {
                            p->unk1D7 = 0xFF;
                        }
                        goto end;
                    }
                    H((char *)p, 0x672) = 0;
                }
                if (W((char *)p, 0x480) & 0xF00000) {
                    a = UH((char *)p, 0x49C) - 0x1555;
                    if (D_089CC438->unk6ADE4 == 1) {
                        a = a - (p->unk1F4 - 0x4000 - func_088147C8(D_089CBBE4));
                    }
                    if (a >= 0xAAAB) {
                        if (p->unk1E8 == 9) {
                            UH((char *)p, 0x320) -= 0x1555;
                        } else {
                            UH((char *)p, 0x320) -= 0x1000;
                        }
                    } else if (a >= 0x5555) {
                        if (p->unk1E8 == 9) {
                            UH((char *)p, 0x320) += 0x1555;
                        } else {
                            UH((char *)p, 0x320) += 0x1000;
                        }
                    }
                }
                ((Obj *)(char *)p)->v_25(1, p->unk1D7, 0xC);
            }
        }
        if (!(p->unkBC & 1)) {
            if (kind == 2) {
                func_09A677F8_game_task((UnkObj_A *)p, 0, 6, 0);
            } else {
                func_09A677F8_game_task((UnkObj_A *)p, 0, 8, 0);
            }
        }
        break;
    }
end:;
}
