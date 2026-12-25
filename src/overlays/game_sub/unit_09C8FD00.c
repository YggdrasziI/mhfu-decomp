/* unit_09C8FD00: 0x09C8FD00-0x09C9131C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C8FD00_game_sub.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_main.h"
#include "unk_nodes.h"

/* func_09C8FD00_game_sub (game_sub.ovl, ULES01213): computes a position for an
 * entity by kind and sub-kind (bones of func_08865F24 / func_08865F68, offsets
 * rotated about Y by the entity angle, ground height), then calls
 * func_09C8FBF0_game_sub and, on success, func_09B63080 with a selected id.
 * Needs the speed setting. Owns the jump tables jtbl_09CFAAB8_game_sub
 * (0x22 words, 0x88 bytes) and jtbl_09CFA9F8_game_sub (0x2F words + one zero
 * padding word, 0xC0 bytes). Names and structures are hypotheses. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

extern Unk09D1A060 *D_09D1A060_game_sub;
extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0;

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern f32 func_09C3DA00_game_sub(Unk09D1A060 *, Vec *);
extern u8 func_09C57070_game_sub(u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09C8FBF0_game_sub(UnkObj_A *, Vec *, u8);
extern void func_09B63080(Unk09C18FD0 *, UnkObj_A *, Vec *, s16);

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add_to(Vec *dst, Vec *b) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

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

s16 func_09C8FD00_game_sub(Vec *out, UnkObj_A *ent, u8 kind, u8 flag, Vec *src) {
    Vec v;
    Mtx m;
    u8 noy;
    s32 chk;
    s32 se;
    s16 r;

    noy = 0;
    se = 0;
    if (flag & 0x80) {
        chk = 0;
        flag ^= 0x80;
    } else {
        chk = 1;
    }

    switch (kind) {
    case 0:
    case 1:
    case 9:
    case 0xB:
    case 0xE:
    case 0x12:
    case 0x13:
        if (ent->unk1E9 != 1) {
            func_08865F24((UnkObj_A *)ent, out, 0);
            break;
        }
        switch (ent->unk1E8) {
        case 2:
        case 0x24:
        case 0x47:
            switch (flag) {
            case 0:
                func_08865F24((UnkObj_A *)ent, out, 0x1F);
                break;
            default:
                func_08865F24((UnkObj_A *)ent, out, 0x13);
                break;
            }
            out->y = ent->unk2CC;
            break;
        case 0x33:
        case 0x54:
        case 0x34:
        case 0x55:
        case 0x35:
        case 0x59:
        case 0x3D:
        case 0x3E:
            switch (flag) {
            case 0x13:
                func_08865F24((UnkObj_A *)ent, out, 0x10);
                break;
            case 0x11:
                func_08865F24((UnkObj_A *)ent, out, 0xE);
                break;
            case 0x14:
                func_08865F24((UnkObj_A *)ent, out, 4);
                break;
            default:
                out->x = ent->unk200;
                out->z = ent->unk208;
                break;
            }
            out->y = ent->unk2CC;
            break;
        case 0x30:
        case 0x56:
        case 0x42:
        case 0x49:
        case 0x43:
        case 0x57:
            switch (flag) {
            case 0x15:
                func_08865F24((UnkObj_A *)ent, out, 0xC);
                break;
            case 0x18:
                func_08865F24((UnkObj_A *)ent, out, 0xB);
                break;
            case 0x25:
                func_08865F24((UnkObj_A *)ent, out, 0xD);
                break;
            default:
                out->x = ent->unk200;
                out->z = ent->unk208;
                break;
            }
            out->y = ent->unk2CC;
            break;
        case 0x36:
        case 0x3C:
        case 0x40:
        case 0x41:
            switch (flag) {
            case 0x19:
                func_08865F24((UnkObj_A *)ent, out, 0x1F);
                break;
            case 0x1D:
                func_08865F24((UnkObj_A *)ent, out, 0x1F);
                break;
            default:
                out->x = ent->unk200;
                out->z = ent->unk208;
                break;
            }
            out->y = ent->unk2CC;
            break;
        case 0x37:
            switch (flag) {
            case 0x26:
                func_08865F24((UnkObj_A *)ent, out, 0xA);
                break;
            case 0x27:
                func_08865F24((UnkObj_A *)ent, out, 6);
                break;
            case 0x28:
                func_08865F24((UnkObj_A *)ent, out, 2);
                break;
            default:
                out->x = ent->unk200;
                out->z = ent->unk208;
                break;
            }
            out->y = ent->unk2CC;
            break;
        default:
            if (flag != 9) {
                out->x = ent->unk200;
                out->y = ent->unk2CC;
                out->z = ent->unk208;
            } else {
                func_08865F24((UnkObj_A *)ent, out, 4);
                out->y = ent->unk2CC;
            }
            if (chk) {
                switch (ent->unk1E8) {
                case 2:
                case 0x24:
                case 0x47:
                    break;
                case 1:
                case 0x2A:
                case 0x25:
                case 6:
                case 0x26:
                case 8:
                case 0xB:
                case 0x29:
                case 0x31:
                case 0xE:
                case 0x2B:
                case 0xF:
                case 0x2D:
                case 0x11:
                case 0x2F:
                case 0x14:
                case 0x27:
                case 0x15:
                case 0x2E:
                case 0x16:
                case 0x1A:
                case 0x2C:
                case 0x22:
                case 0x28:
                case 0x4E:
                case 0x4C:
                case 0x58:
                case 0x52:
                    switch (kind) {
                    case 1:
                        if ((u8)func_09C57070_game_sub(ent->unk1E8) == 0) {
                            se = 0x21;
                        } else {
                            se = 0x2C;
                        }
                        break;
                    case 9:
                        if ((u8)func_09C57070_game_sub(ent->unk1E8) == 0) {
                            se = 0x27;
                        } else {
                            se = 0x2E;
                        }
                        break;
                    case 0xB:
                        if ((u8)func_09C57070_game_sub(ent->unk1E8) == 0) {
                            se = 0x26;
                        } else if (ent->unk1E8 == 0x52) {
                            se = 0x35;
                        } else {
                            se = 0x2D;
                        }
                        break;
                    }
                    break;
                }
            }
            break;
        }
        break;
    case 2:
    case 3:
        switch (flag) {
        case 4:
            func_08865F24((UnkObj_A *)ent, out, 0xA);
            v.z = 20.0f;
            v.x = 0.0f;
            v.y = 0.0f;
            rot_yp(&v, ANG(ent->unk1F4));
            out->x += v.x;
            out->z += v.z;
            break;
        case 5:
            vec_copy(out, (Vec *)&ent->unk200);
            if (kind == 2) {
                v.x = -85.0f;
            } else {
                v.x = 85.0f;
            }
            v.y = 0.0f;
            v.z = 0.0f;
            rot_yp(&v, ANG(ent->unk1F4));
            out->x += v.x;
            out->y += v.y;
            out->z += v.z;
            noy = 1;
            break;
        case 6:
            func_08865F24((UnkObj_A *)ent, out, 2);
            break;
        case 0xB:
            func_08865F24((UnkObj_A *)ent, out, 0x1E);
            break;
        case 0x30:
            func_08865F24((UnkObj_A *)ent, out, 0x19);
            break;
        case 0xC:
            func_08865F24((UnkObj_A *)ent, out, 2);
            break;
        case 0xD:
            func_08865F24((UnkObj_A *)ent, out, 1);
            break;
        case 0x10:
            func_08865F24((UnkObj_A *)ent, out, 0x17);
            break;
        case 0x12:
        case 0x22:
            func_08865F24((UnkObj_A *)ent, out, 9);
            break;
        case 0xF:
            func_08865F24((UnkObj_A *)ent, out, 0x1B);
            break;
        case 0x11:
        case 0x21:
            func_08865F24((UnkObj_A *)ent, out, 0xE);
            break;
        case 0x17:
        case 0x24:
            func_08865F24((UnkObj_A *)ent, out, 6);
            break;
        case 0x16:
        case 0x23:
            func_08865F24((UnkObj_A *)ent, out, 0xA);
            break;
        case 0x19:
            func_08865F24((UnkObj_A *)ent, out, 8);
            break;
        case 0x1A:
            func_08865F24((UnkObj_A *)ent, out, 0xD);
            break;
        case 0x1C:
            func_08865F24((UnkObj_A *)ent, out, 0x1A);
            break;
        case 0x1D:
        case 0x1E:
            func_08865F24((UnkObj_A *)ent, out, 0x1F);
            break;
        case 0x1F:
            func_08865F24((UnkObj_A *)ent, out, 0x27);
            break;
        case 0x20:
            func_08865F24((UnkObj_A *)ent, out, 0x12);
            break;
        case 0x26:
            func_08865F24((UnkObj_A *)ent, out, 0xA);
            break;
        case 0x27:
            func_08865F24((UnkObj_A *)ent, out, 6);
            break;
        case 0x29:
            func_08865F24((UnkObj_A *)ent, out, 0xD);
            break;
        case 0x2A:
        case 0x2F:
            func_08865F24((UnkObj_A *)ent, out, 0x1F);
            break;
        case 0x2B:
            func_08865F24((UnkObj_A *)ent, out, 0x29);
            break;
        case 0x2C:
            func_08865F24((UnkObj_A *)ent, out, 0x17);
            break;
        case 0x2D:
            func_08865F24((UnkObj_A *)ent, out, 6);
            break;
        case 0x2E:
            func_08865F24((UnkObj_A *)ent, out, 9);
            break;
        case 0x31:
            func_08865F24((UnkObj_A *)ent, out, 8);
            break;
        case 0x32:
            func_08865F24((UnkObj_A *)ent, out, 0x10);
            break;
        case 8:
            break;
        default:
            if (kind == 2) {
                func_08865F24((UnkObj_A *)ent, out, 0x1A);
                if (flag == 2) {
                    v.z = -50.0f;
                    v.x = 0.0f;
                    v.y = 0.0f;
                    rot_yp(&v, ANG(ent->unk1F4));
                    out->x += v.x;
                    out->z += v.z;
                }
            } else {
                func_08865F24((UnkObj_A *)ent, out, 0x14);
            }
            break;
        }
        if (noy == 0) {
            out->y = ent->unk2CC;
        }
        break;
    case 4:
        if (flag == 0) {
            func_08865F24((UnkObj_A *)ent, out, 0x15);
        } else {
            func_08865F24((UnkObj_A *)ent, out, 0x1B);
        }
        out->y = ent->unk2CC;
        break;
    case 5:
        func_08865F24((UnkObj_A *)ent, out, 0x1B);
        out->y = ent->unk2CC;
        break;
    case 6:
    case 0xF:
        if (kind == 6 && (flag == 0x36 || flag == 0x3C || flag == 0x40 || flag == 0x41)) {
            func_08865F24((UnkObj_A *)ent, out, 0x26);
        } else {
            func_08865F24((UnkObj_A *)ent, out, 0x23);
        }
        vec_set(&v, 0.0f, 0.0f, 60.0f, 0.0f);
        rot_yp(&v, ANG(ent->unk1F4));
        vec_add_to(out, &v);
        out->y = func_09C3DA00_game_sub(D_09D1A060_game_sub, out);
        break;
    case 8:
        func_08865F24((UnkObj_A *)ent, out, 0x23);
        vec_set(&v, 0.0f, 0.0f, 30.0f, 0.0f);
        rot_yp(&v, ANG(ent->unk1F4));
        vec_add_to(out, &v);
        out->y = func_09C3DA00_game_sub(D_09D1A060_game_sub, out);
        break;
    case 7:
        func_08865F24((UnkObj_A *)ent, out, 0x23);
        v.x = 0.1f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
        v.y = 0.0f;
        v.z = 80.0f + 0.1f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
        rot_yp(&v, ANG(ent->unk1F4));
        out->x += v.x;
        out->z += v.z;
        out->y = func_09C3DA00_game_sub(D_09D1A060_game_sub, out);
        out->y += -5.0f;
        break;
    case 0xA:
        switch (flag) {
        default:
            switch (ent->unk1E8) {
            case 2:
            case 0x24:
            case 0x47:
                func_08865F24((UnkObj_A *)ent, out, 1);
                out->y = func_09C3DA00_game_sub(D_09D1A060_game_sub, out);
                break;
            case 1:
            case 0x2A:
            case 0x25:
            case 6:
            case 0x26:
            case 8:
            case 0xB:
            case 0x29:
            case 0x31:
            case 0xE:
            case 0x2B:
            case 0xF:
            case 0x2D:
            case 0x11:
            case 0x2F:
            case 0x14:
            case 0x27:
            case 0x15:
            case 0x2E:
            case 0x16:
            case 0x1A:
            case 0x2C:
            case 0x22:
            case 0x28:
            case 0x4E:
            case 0x52:
                func_08865F24((UnkObj_A *)ent, out, 0x29);
                out->y = func_09C3DA00_game_sub(D_09D1A060_game_sub, out);
                if (chk) {
                    if ((u8)func_09C57070_game_sub(ent->unk1E8) == 0) {
                        se = 0x20;
                    } else {
                        se = 0x30;
                    }
                }
                break;
            }
            break;
        case 0xB:
            func_08865F24((UnkObj_A *)ent, out, 0x1E);
            out->y = func_09C3DA00_game_sub(D_09D1A060_game_sub, out);
            break;
        case 0x30:
            func_08865F24((UnkObj_A *)ent, out, 0x19);
            out->y = func_09C3DA00_game_sub(D_09D1A060_game_sub, out);
            break;
        }
        break;
    case 0xD:
    case 0x15:
    case 0x1D:
    case 0x20:
    case 0x21:
        out->x = ent->unk200;
        out->y = ent->unk2CC;
        out->z = ent->unk208;
        break;
    case 0x19:
        if (ent->unk1E8 == 2 || ent->unk1E8 == 0x24 || ent->unk1E8 == 0x47) {
            mtx_copy(&m, func_08865F68((UnkObj_A *)ent, 0x33));
        } else {
            mtx_copy(&m, func_08865F68((UnkObj_A *)ent, 0x24));
        }
        out->x = m.r[3].x;
        out->y = m.r[3].y;
        out->z = m.r[3].z;
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 80.0f * ent->unk228;
        vec_xform(&m, &v, &v);
        out->x += v.x;
        out->y += v.y;
        out->z += v.z;
        break;
    case 0x1A:
    case 0x1F:
        if (ent->unk1E8 == 2 || ent->unk1E8 == 0x24 || ent->unk1E8 == 0x47) {
            mtx_copy(&m, func_08865F68((UnkObj_A *)ent, 0x33));
            v.y = -23.7f;
            v.x = 0.0f;
            v.z = 151.9f;
        } else {
            mtx_copy(&m, func_08865F68((UnkObj_A *)ent, 0x24));
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 50.0f * ent->unk228;
        }
        out->x = m.r[3].x;
        out->y = m.r[3].y;
        out->z = m.r[3].z;
        vec_xform(&m, &v, &v);
        out->x += v.x;
        out->y += v.y;
        out->z += v.z;
        break;
    case 0x1C:
        mtx_copy(&m, func_08865F68((UnkObj_A *)ent, 2));
        if (flag == 0) {
            v.x = -65.0f;
        } else {
            v.x = 65.0f;
        }
        v.y = 0.0f;
        v.z = 0.0f;
        rot_yp(&v, ANG(ent->unk1F4));
        out->x = m.r[3].x + v.x;
        out->y = ent->unk2CC;
        out->z = m.r[3].z + v.z;
        break;
    case 0x1E:
        if (ent != 0) {
            func_08865F24((UnkObj_A *)ent, out, flag);
            vec_copy(&v, src);
            rot_yp(&v, ANG(ent->unk1F4));
            vec_add(&v, out, out);
            out->y = ent->unk2CC;
        } else {
            vec_copy(out, src);
        }
        break;
    }

    r = func_09C8FBF0_game_sub((UnkObj_A *)ent, out, kind);
    if (r != 0 && (s16)se != 0) {
        func_09B63080(D_09C18FD0, (UnkObj_A *)ent, out, se);
    }
    return r;
}
