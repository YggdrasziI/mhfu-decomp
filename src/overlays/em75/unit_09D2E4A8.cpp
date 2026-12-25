/* unit_09D2E4A8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E4A8_em75.
 * Owns the initialised local arrays at 0x09D54AE8 (2 floats, 8 bytes) and
 * 0x09D54AF0 (2x2 halfwords, 8 bytes).
 */
#include "unk_objects.h"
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

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;

void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
u16 func_09AC8AF0(Unk09AC46B0 *o, char *a, char *b);
void func_09AC8DE0(Unk09AC46B0 *o, s32 *q);
u8 func_09AD9B50(Unk09AC46B0 *o, u16 a1, s32 a2);
void func_09B661E8(Unk09C18FD0 *a0, Unk09AC46B0 *o, s32 a2);
void func_09D26158_em75(Unk09AC46B0 *p, s16 a1, s32 a2);
}

static inline bool frame_between(Unk09AC46B0 *obj, f32 from, f32 to) {
    if (func_08864408(from, &obj->unk80, 0) != 0 && func_08864408(to, &obj->unk80, 0) == 0) {
        return true;
    }
    return false;
}

static inline void next_move(Unk09AC46B0 *obj, s32 far, s32 alt, s32 base) {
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

extern "C" void func_09D2E4A8_em75(Unk09AC46B0 *obj, s32 kind, s32 far, s32 alt, s32 opts) {
    Sub *q = (Sub *)obj->unk790;
    f32 speed[2] = {80.0f, 160.0f};
    u16 turn[2][2] = {{0x38E, 0x1555}, {0x38E, 0x11C7}};

    switch (obj->unk1D5) {
    case 0:
        if (opts == 0) {
            obj->unk1D5++;
            obj->unk280 = 0;
            obj->unk410 &= ~2;
            obj->unk76A = func_09AC8AF0(obj, (char *)&obj->unk200, (char *)&obj->unk5D0);
            if ((u16)(obj->unk76A - obj->unk1F4) >= 0x8000u) {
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
                obj->unk1D5 = 2;
                q->ang[0] = 0;
                q->ang[1] = obj->unk1F4;
                q->ang[2] = 0;
                func_08865E40(obj);
                obj->unk248 = speed[far];
                break;
            case 3:
                q->side = 0;
                obj->unk1D5 = 2;
                q->ang[0] = 0;
                q->ang[1] = obj->unk1F4;
                q->ang[2] = 0;
                func_08865E40(obj);
                obj->unk248 = speed[far];
                break;
            case 4:
                q->side = 1;
                obj->unk1D5 = 2;
                q->ang[0] = 0;
                q->ang[1] = obj->unk1F4;
                q->ang[2] = 0;
                func_08865E40(obj);
                obj->unk248 = speed[far];
                break;
            }
        } else if (opts & 1) {
            obj->unk1D5 = 5;
            obj->unk280 = 0;
            obj->unk410 &= ~2;
            if (opts & 2) {
                func_09AC5228(obj, 0x6C, 0, 0);
            } else {
                func_09AC5228(obj, 0x70, 0, 0);
            }
        } else if (opts & 4) {
            obj->unk1D5 = 8;
            obj->unk280 = 0;
            obj->unk410 &= ~2;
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
            if ((u8)func_08864348(72.0f, &obj->unk80, 0) != 1) {
                break;
            }
        } else if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5 = 3;
        q->ang[0] = 0;
        q->ang[1] = obj->unk1F4;
        q->ang[2] = 0;
        if (q->side == 0) {
            func_09AC5228(obj, 0x6C, 0, 0);
        } else {
            func_09AC5228(obj, 0x70, 0, 0);
        }
        func_08865E40(obj);
        obj->unk248 = speed[far];
        break;
    case 2:
        obj->unk1D5++;
        if (q->side == 0) {
            func_09AC5228(obj, 0x6C, 6, 10);
            func_09B661E8(D_09C18FD0, obj, 0x15);
        } else {
            func_09AC5228(obj, 0x70, 6, 10);
            func_09B661E8(D_09C18FD0, obj, 0x16);
        }
    case 3:
        if (func_08864408(12.0f, &obj->unk80, 0) == 1) {
            q->bA = 0;
        }
        if ((u8)func_08864348(12.0f, &obj->unk80, 0) == 1) {
            if (q->side == 0) {
                obj->unk1F4 += turn[far][0];
                q->ang[1] += turn[far][1];
            } else {
                obj->unk1F4 -= turn[far][0];
                q->ang[1] -= turn[far][1];
            }
        }
        if (func_08864408(12.0f, &obj->unk80, 0) == 1) {
            func_09AC8DE0(obj, q->ang);
        }
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            obj->unk280 = 0;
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
            if ((u8)func_08864348(28.0f, &obj->unk80, 0) == 1) {
                if (alt == 0) {
                    obj->unk1D5 = 0x14;
                    if (q->side == 0) {
                        func_09AC5228(obj, 0x6E, 0, 0);
                    } else {
                        func_09AC5228(obj, 0x72, 0, 0);
                    }
                } else {
                    obj->unk1D5 = 0x1E;
                    obj->vfunc_88(1, 0x26, 4);
                }
            }
        } else if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            if (q->count <= 1) {
                if (q->side == 0) {
                    obj->unk1D5 = 0x1F;
                    next_move(obj, far, alt, 0x54);
                } else {
                    obj->unk1D5 = 0x20;
                    next_move(obj, far, alt, 0x55);
                }
            } else {
                if (q->side == 0) {
                    obj->unk1D5 = 0x21;
                    next_move(obj, far, alt, 0x56);
                } else {
                    obj->unk1D5 = 0x22;
                    next_move(obj, far, alt, 0x57);
                }
            }
        }
        break;
    case 5:
        if (obj->unk80.unk10[0].unk2E == 0) {
            obj->unk1D5++;
            func_08865E40(obj);
            obj->unk248 = speed[far];
        }
        break;
    case 6:
        if ((u8)func_08864348(12.0f, &obj->unk80, 0) == 1) {
            if (q->side == 0) {
                obj->unk1F4 -= (u16)(turn[far][0] * 2);
                q->ang[1] -= (u16)(turn[far][1] * 2);
            } else {
                obj->unk1F4 += (u16)(turn[far][0] * 2);
                q->ang[1] += (u16)(turn[far][1] * 2);
            }
        }
        if (func_08864408(12.0f, &obj->unk80, 0) == 1) {
            func_09AC8DE0(obj, q->ang);
        }
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            obj->unk280 = 0;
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
            if (func_08864408(28.0f, &obj->unk80, 0) == 1) {
                if (alt == 0) {
                    obj->unk1D5 = 0x14;
                    if (q->side == 0) {
                        func_09AC5228(obj, 0x72, 0, 0);
                    } else {
                        func_09AC5228(obj, 0x6E, 0, 0);
                    }
                } else {
                    obj->unk1D5 = 0x1E;
                    obj->vfunc_88(1, 0x26, 4);
                }
            }
        } else if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            if (q->side == 0) {
                obj->unk1D5 = 0x23;
                next_move(obj, far, alt, 0x58);
            } else {
                obj->unk1D5 = 0x24;
                next_move(obj, far, alt, 0x59);
            }
        }
        break;
    case 8:
        if (obj->unk80.unk10[0].unk2E == 0) {
            obj->unk1D5++;
            func_08865E40(obj);
            obj->unk248 = speed[far];
        }
        break;
    case 9:
        if ((u8)func_08864348(12.0f, &obj->unk80, 0) == 1) {
            if (q->side == 0) {
                obj->unk1F4 += (u16)(turn[far][0] * 2);
                q->ang[1] += (u16)(turn[far][1] * 2);
            } else {
                obj->unk1F4 -= (u16)(turn[far][0] * 2);
                q->ang[1] -= (u16)(turn[far][1] * 2);
            }
        }
        if (func_08864408(12.0f, &obj->unk80, 0) == 1) {
            func_09AC8DE0(obj, q->ang);
        }
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            obj->unk280 = 0;
            q->count--;
            if (q->side == 0) {
                func_09AC5228(obj, 0x73, 0, 0);
            } else {
                func_09AC5228(obj, 0x74, 0, 0);
            }
        }
        break;
    case 10:
        if (func_08864408(28.0f, &obj->unk80, 0) == 1) {
            if (alt == 0) {
                obj->unk1D5 = 0x14;
                if (q->side == 0) {
                    func_09AC5228(obj, 0x6E, 0, 0);
                } else {
                    func_09AC5228(obj, 0x72, 0, 0);
                }
            } else {
                obj->unk1D5 = 0x1E;
                obj->vfunc_88(1, 0x26, 4);
            }
        }
        break;
    case 0x14:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09D26158_em75(obj, 0, 0);
        }
        break;
    case 0x1E:
        if ((bool)obj->unk6DB == true) {
            obj->vfunc_88(1, 0x26, 4);
        }
        break;
    case 0x1F:
        if ((bool)obj->unk6DB == true) {
            next_move(obj, far, alt, 0x54);
        }
        break;
    case 0x20:
        if ((bool)obj->unk6DB == true) {
            next_move(obj, far, alt, 0x55);
        }
        break;
    case 0x21:
        if ((bool)obj->unk6DB == true) {
            next_move(obj, far, alt, 0x56);
        }
        break;
    case 0x22:
        if ((bool)obj->unk6DB == true) {
            next_move(obj, far, alt, 0x57);
        }
        break;
    case 0x23:
        if ((bool)obj->unk6DB == true) {
            next_move(obj, far, alt, 0x58);
        }
        break;
    case 0x24:
        if ((bool)obj->unk6DB == true) {
            next_move(obj, far, alt, 0x59);
        }
        break;
    }
}
