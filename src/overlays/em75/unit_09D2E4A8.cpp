/* unit_09D2E4A8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E4A8_em75.
 * Owns the initialised local arrays at 0x09D54AE8 (2 floats, 8 bytes) and
 * 0x09D54AF0 (2x2 halfwords, 8 bytes).
 */
#include "unk_nodes.h"

/* func_09D2E4A8_em75: steps the byte state at +0x1D5. State 0 picks the side
 * (+0x7AB) from the angle to +0x5D0 and starts the action chosen by kind or
 * opts; states 1 to 10 turn the object with the angles of the halfword table,
 * one way for each side, until the counter at +0x794 runs out; states 0x1E to
 * 0x24 wait for +0x6DB, then call the virtual method at vtable +0x88. */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Sub {
    char pad00[0x4];
    s8 count; /* 0x04 */
    char pad05[0xA - 0x5];
    u8 bA; /* 0x0A */
    char pad0B[0x1B - 0xB];
    u8 side; /* 0x1B */
    char pad1C[0x40 - 0x1C];
    s32 ang[3]; /* 0x40 */
};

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
    char f80[0xBC - 0x80]; /* 0x80 */
    u16 flagsBC; /* 0xBC */
    s8 bBE; /* 0xBE */
    char padBF[0x1D5 - 0xBF];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 angle; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    char pos[0x248 - 0x200]; /* 0x200 */
    f32 f248; /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x5D0 - 0x414];
    char target[0x6DB - 0x5D0]; /* 0x5D0 */
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A; /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub; /* 0x790 */
};

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;

void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
u8 func_08864348(f32, char *, s32);
u8 func_08864408(f32, char *, s32);
u16 func_09AC8AF0(Obj *o, char *a, char *b);
void func_09AC8DE0(Obj *o, s32 *q);
u8 func_09AD9B50(Obj *o, u16 a1, s32 a2);
void func_09B661E8(Unk09C18FD0 *a0, Obj *o, s32 a2);
void func_09D26158_em75(Obj *p, s16 a1, s32 a2);
}

static inline bool frame_between(Obj *obj, f32 from, f32 to) {
    if (func_08864408(from, obj->f80, 0) != 0 && func_08864408(to, obj->f80, 0) == 0) {
        return true;
    }
    return false;
}

static inline void next_move(Obj *obj, s32 far, s32 alt, s32 base) {
    if (alt == 0) {
        if (far == 0) {
            obj->vfunc_88(3, base, 4);
        } else {
            obj->vfunc_88(3, base + 6, 4);
        }
    } else {
        obj->vfunc_88(3, base + 12, 4);
    }
}

extern "C" void func_09D2E4A8_em75(Obj *obj, s32 kind, s32 far, s32 alt, s32 opts) {
    Sub *q = &obj->sub;
    f32 speed[2] = {80.0f, 160.0f};
    u16 turn[2][2] = {{0x38E, 0x1555}, {0x38E, 0x11C7}};

    switch (obj->state) {
    case 0:
        if (opts == 0) {
            obj->state++;
            obj->b280 = 0;
            obj->flags410 &= ~2;
            obj->h76A = func_09AC8AF0(obj, obj->pos, obj->target);
            if ((u16)(obj->h76A - obj->angle) >= 0x8000u) {
                q->side = 1;
            } else {
                q->side = 0;
            }
            q->bA = 1;
            switch (kind) {
            case 0:
                if (q->side == 0) {
                    func_09AC5228(obj, 0x6B, 0, 0);
                } else {
                    func_09AC5228(obj, 0x6F, 0, 0);
                }
                break;
            case 1:
                if (q->side == 0) {
                    func_09AC5228(obj, 0x6B, 10, 0x2E);
                } else {
                    func_09AC5228(obj, 0x6F, 10, 0x2E);
                }
                break;
            case 2:
                obj->state = 2;
                q->ang[0] = 0;
                q->ang[1] = obj->angle;
                q->ang[2] = 0;
                func_08865E40(obj);
                obj->f248 = speed[far];
                break;
            case 3:
                q->side = 0;
                obj->state = 2;
                q->ang[0] = 0;
                q->ang[1] = obj->angle;
                q->ang[2] = 0;
                func_08865E40(obj);
                obj->f248 = speed[far];
                break;
            case 4:
                q->side = 1;
                obj->state = 2;
                q->ang[0] = 0;
                q->ang[1] = obj->angle;
                q->ang[2] = 0;
                func_08865E40(obj);
                obj->f248 = speed[far];
                break;
            }
        } else if (opts & 1) {
            obj->state = 5;
            obj->b280 = 0;
            obj->flags410 &= ~2;
            if (opts & 2) {
                func_09AC5228(obj, 0x6C, 0, 0);
            } else {
                func_09AC5228(obj, 0x70, 0, 0);
            }
        } else if (opts & 4) {
            obj->state = 8;
            obj->b280 = 0;
            obj->flags410 &= ~2;
            if (opts & 8) {
                func_09AC5228(obj, 0x70, 0, 0);
            } else {
                func_09AC5228(obj, 0x6C, 0, 0);
            }
        }
        break;
    case 1:
        if (frame_between(obj, 20.0f, 40.0f) == true) {
            func_09AD9B50(obj, 0x200, 2);
        }
        if (q->count <= 1) {
            if ((u8)func_08864348(72.0f, obj->f80, 0) != 1) {
                break;
            }
        } else if ((bool)(obj->flagsBC & 1) != 0) {
            break;
        }
        obj->state = 3;
        q->ang[0] = 0;
        q->ang[1] = obj->angle;
        q->ang[2] = 0;
        if (q->side == 0) {
            func_09AC5228(obj, 0x6C, 0, 0);
        } else {
            func_09AC5228(obj, 0x70, 0, 0);
        }
        func_08865E40(obj);
        obj->f248 = speed[far];
        break;
    case 2:
        obj->state++;
        if (q->side == 0) {
            func_09AC5228(obj, 0x6C, 6, 10);
            func_09B661E8(D_09C18FD0, obj, 0x15);
        } else {
            func_09AC5228(obj, 0x70, 6, 10);
            func_09B661E8(D_09C18FD0, obj, 0x16);
        }
    case 3:
        if (func_08864408(12.0f, obj->f80, 0) == 1) {
            q->bA = 0;
        }
        if ((u8)func_08864348(12.0f, obj->f80, 0) == 1) {
            if (q->side == 0) {
                obj->angle += turn[far][0];
                q->ang[1] += turn[far][1];
            } else {
                obj->angle -= turn[far][0];
                q->ang[1] -= turn[far][1];
            }
        }
        if (func_08864408(12.0f, obj->f80, 0) == 1) {
            func_09AC8DE0(obj, q->ang);
        }
        if ((bool)(obj->flagsBC & 1) == 0) {
            obj->state++;
            obj->b280 = 0;
            q->count--;
            if (q->side == 0) {
                func_09AC5228(obj, 0x73, 0, 0);
            } else {
                func_09AC5228(obj, 0x74, 0, 0);
            }
        }
        break;
    case 4:
        if (q->count <= 0) {
            if ((u8)func_08864348(28.0f, obj->f80, 0) == 1) {
                if (alt == 0) {
                    obj->state = 0x14;
                    if (q->side == 0) {
                        func_09AC5228(obj, 0x6E, 0, 0);
                    } else {
                        func_09AC5228(obj, 0x72, 0, 0);
                    }
                } else {
                    obj->state = 0x1E;
                    obj->vfunc_88(1, 0x26, 4);
                }
            }
        } else if ((bool)(obj->flagsBC & 1) == 0) {
            if (q->count <= 1) {
                if (q->side == 0) {
                    obj->state = 0x1F;
                    next_move(obj, far, alt, 0x54);
                } else {
                    obj->state = 0x20;
                    next_move(obj, far, alt, 0x55);
                }
            } else {
                if (q->side == 0) {
                    obj->state = 0x21;
                    next_move(obj, far, alt, 0x56);
                } else {
                    obj->state = 0x22;
                    next_move(obj, far, alt, 0x57);
                }
            }
        }
        break;
    case 5:
        if (obj->bBE == 0) {
            obj->state++;
            func_08865E40(obj);
            obj->f248 = speed[far];
        }
        break;
    case 6:
        if ((u8)func_08864348(12.0f, obj->f80, 0) == 1) {
            if (q->side == 0) {
                obj->angle -= (u16)(turn[far][0] * 2);
                q->ang[1] -= (u16)(turn[far][1] * 2);
            } else {
                obj->angle += (u16)(turn[far][0] * 2);
                q->ang[1] += (u16)(turn[far][1] * 2);
            }
        }
        if (func_08864408(12.0f, obj->f80, 0) == 1) {
            func_09AC8DE0(obj, q->ang);
        }
        if ((bool)(obj->flagsBC & 1) == 0) {
            obj->state++;
            obj->b280 = 0;
            q->count--;
            if (q->side == 0) {
                func_09AC5228(obj, 0x74, 0, 0);
            } else {
                func_09AC5228(obj, 0x73, 0, 0);
            }
        }
        break;
    case 7:
        if (q->count <= 0) {
            if (func_08864408(28.0f, obj->f80, 0) == 1) {
                if (alt == 0) {
                    obj->state = 0x14;
                    if (q->side == 0) {
                        func_09AC5228(obj, 0x72, 0, 0);
                    } else {
                        func_09AC5228(obj, 0x6E, 0, 0);
                    }
                } else {
                    obj->state = 0x1E;
                    obj->vfunc_88(1, 0x26, 4);
                }
            }
        } else if ((bool)(obj->flagsBC & 1) == 0) {
            if (q->side == 0) {
                obj->state = 0x23;
                next_move(obj, far, alt, 0x58);
            } else {
                obj->state = 0x24;
                next_move(obj, far, alt, 0x59);
            }
        }
        break;
    case 8:
        if (obj->bBE == 0) {
            obj->state++;
            func_08865E40(obj);
            obj->f248 = speed[far];
        }
        break;
    case 9:
        if ((u8)func_08864348(12.0f, obj->f80, 0) == 1) {
            if (q->side == 0) {
                obj->angle += (u16)(turn[far][0] * 2);
                q->ang[1] += (u16)(turn[far][1] * 2);
            } else {
                obj->angle -= (u16)(turn[far][0] * 2);
                q->ang[1] -= (u16)(turn[far][1] * 2);
            }
        }
        if (func_08864408(12.0f, obj->f80, 0) == 1) {
            func_09AC8DE0(obj, q->ang);
        }
        if ((bool)(obj->flagsBC & 1) == 0) {
            obj->state++;
            obj->b280 = 0;
            q->count--;
            if (q->side == 0) {
                func_09AC5228(obj, 0x73, 0, 0);
            } else {
                func_09AC5228(obj, 0x74, 0, 0);
            }
        }
        break;
    case 10:
        if (func_08864408(28.0f, obj->f80, 0) == 1) {
            if (alt == 0) {
                obj->state = 0x14;
                if (q->side == 0) {
                    func_09AC5228(obj, 0x6E, 0, 0);
                } else {
                    func_09AC5228(obj, 0x72, 0, 0);
                }
            } else {
                obj->state = 0x1E;
                obj->vfunc_88(1, 0x26, 4);
            }
        }
        break;
    case 0x14:
        if ((bool)(obj->flagsBC & 1) == 0) {
            obj->state++;
            func_09D26158_em75(obj, 0, 0);
        }
        break;
    case 0x1E:
        if ((bool)obj->b6DB == true) {
            obj->vfunc_88(1, 0x26, 4);
        }
        break;
    case 0x1F:
        if ((bool)obj->b6DB == true) {
            next_move(obj, far, alt, 0x54);
        }
        break;
    case 0x20:
        if ((bool)obj->b6DB == true) {
            next_move(obj, far, alt, 0x55);
        }
        break;
    case 0x21:
        if ((bool)obj->b6DB == true) {
            next_move(obj, far, alt, 0x56);
        }
        break;
    case 0x22:
        if ((bool)obj->b6DB == true) {
            next_move(obj, far, alt, 0x57);
        }
        break;
    case 0x23:
        if ((bool)obj->b6DB == true) {
            next_move(obj, far, alt, 0x58);
        }
        break;
    case 0x24:
        if ((bool)obj->b6DB == true) {
            next_move(obj, far, alt, 0x59);
        }
        break;
    }
}
