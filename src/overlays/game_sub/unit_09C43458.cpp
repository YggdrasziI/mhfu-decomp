/* unit_09C43458: 0x09C43458-0x09C44E6C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C43458_game_sub.
 */

/* func_09C43458_game_sub: applies a hit record (rec) from an optional
 * attacker (atk) to a target object (obj), part data (part). C++ for the
 * virtual calls (slot 0x18 of rec, slot 0xF8 of obj). Structure and member
 * names are hypotheses read from the code. Needs the speed setting (float
 * constants built with lui/ori). `sum += (s16)f26` (not `(s32)`) keeps the
 * sum in one saved register without an extra seh; the two stack flags are
 * tested with `!= 0` (lbu + move).
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

class Rec {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual s32 vf18();

    char pad04[0xE - 0x4];
    u8 fE;
    u8 fF;
    char pad10[0x16 - 0x10];
    u8 f16;
    char pad17[0x1A - 0x17];
    u16 f1A;
    char f1C[2];
    u8 f1E;
    u8 f1F;
    char pad20;
    u8 f21;
    char pad22[2];
    u8 f24;
    u8 f25;
    char pad26;
    u8 f27;
    u16 f28;
    u8 f2A;
    u8 f2B;
    u8 f2C;
    u8 f2D;
    u8 f2E;
    char pad2F;
    u8 f30;
    u8 f31;
    u8 f32_;
    char pad33[0x68 - 0x33];
    void *f68;
    u8 f6C;
    u8 f6D;
    char pad6E[2];
    void *f70;
    u8 f74;
    char pad75[2];
    u8 f77;
};

class Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();

    char pad004[0x1E4 - 0x4];
    u8 f1E4;
    char pad1E5[0x1E8 - 0x1E5];
    u8 f1E8;
    u8 f1E9;
    char pad1EA[0x285 - 0x1EA];
    u8 f285;
    u8 f286;
    char pad287[0x2F0 - 0x287];
    void *f2F0;
    char pad2F4[0x33E - 0x2F4];
    s16 f33E[16];
    char pad35E[0x394 - 0x35E];
    s16 f394;
    u8 f396;
    char pad397;
    u8 f398;
    char pad399[0x3B0 - 0x399];
    u8 f3B0[8];
    s16 f3B8[8];
    char pad3C8[0x3CA - 0x3C8];
    s16 f3CA;
    s16 f3CC;
    u8 f3CE;
    u8 f3CF;
    u8 f3D0;
    char pad3D1;
    s16 f3D2;
    char pad3D4[0x481 - 0x3D4];
    s8 f481;
    s16 f482[4];
    char pad48A[0x4C0 - 0x48A];
    s8 f4C0;
};

typedef struct Atk {
    char pad000[0x1E6];
    u16 f1E6;
    u8 f1E8;
    u8 f1E9;
    char pad1EA[0x2E8 - 0x1EA];
    Obj *f2E8;
    Rec *f2EC;
    char pad2F0[0x33D - 0x2F0];
    u8 f33D;
    char pad33E[0x364 - 0x33E];
    void *f364;
    char pad368[0x380 - 0x368];
    f32 f380;
    char pad384[0x396 - 0x384];
    u8 f396;
    u8 f397;
    char pad398[0x3F8 - 0x398];
    u8 f3F8;
    char pad3F9[0x424 - 0x3F9];
    u16 f424;
    char pad426[0x558 - 0x426];
    u8 f558;
    char pad559[0x5F2 - 0x559];
    u8 f5F2;
    u8 f5F3;
    char pad5F4[0x5F7 - 0x5F4];
    u8 f5F7;
    char pad5F8[0x10F0 - 0x5F8];
    u8 f10F0;
    u8 f10F1;
    char pad10F2[0x1114 - 0x10F2];
    f32 f1114;
} Atk;

typedef struct Part {
    char pad0[4];
    s16 f4;
    s16 f6;
    char pad8[3];
    u8 fB;
} Part;

typedef struct Arg3 {
    char pad0[4];
    s16 f4;
} Arg3;

typedef struct Ent {
    u8 b[10];
} Ent;

typedef struct TblRow {
    Ent **p;
    char pad[0x1D0 - 4];
} TblRow;

typedef struct Glob {
    char pad[0x28];
    s32 f28;
} Glob;

extern "C" {

extern Glob *D_08A62C7C;
extern s32 D_08A631A0;
extern TblRow D_09BB8ABC[];
extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];
extern f32 D_09CF96B8_game_sub[][4];
extern f32 D_09CF9728_game_sub[];
extern f32 D_09CF9738_game_sub[];
extern f32 D_09CF9754_game_sub[];
extern s16 D_09CF9770_game_sub[];
extern s16 D_09CF9772_game_sub;
extern s16 D_09CF9778_game_sub[];
extern s16 D_09CF977A_game_sub[];
extern s16 D_09CF97C4_game_sub;
extern s16 D_09CF9828_game_sub[];
extern s16 D_09CF982A_game_sub[];

extern s32 func_09B67628(Rec *, s32);
extern void func_09B677B8(Rec *, s32, s32, s32, s32);
extern u8 func_09C45040_game_sub(Obj *, Part *);
extern void func_09C44E70_game_sub(Rec *);
extern s32 func_08866284(Obj *);
extern void func_09ACB3E0(Obj *, s32, s8, s32, s32, s32, s8);
extern void func_08865F8C(Obj *, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 func_088D6A54(Atk *, s32);
extern s32 func_088DAE98(Atk *, s32);
extern s32 func_088D6A1C(Atk *, s32);
extern void func_09BAE1F8(Atk *, s32);
extern void func_09A67E68(Atk *, s16, s32);
extern u16 func_088900C4(s32, s32);
extern s16 func_09A88308(Atk *);
extern u8 func_09C44ED8_game_sub(Obj *);
extern void func_09C44F08_game_sub(Obj *, Rec *);
extern void func_08865A64(Obj *, u32);
extern void func_08865A9C(Obj *, u32);
extern void func_09AD87E8(Obj *);

void func_09C43458_game_sub(Rec *rec, Atk *atk, Obj *obj, Arg3 *a3, Part *part, s32 arg5)
{
    u8 flagA;
    u8 flagB;
    f32 mul;
    u8 hit;
    u8 crit;
    f32 f28;
    f32 f27;
    f32 f26;
    f32 thr;
    f32 f24;
    u8 done;
    f32 f23;
    f32 f22;
    f32 f21;
    Ent *ent;
    u16 v1A;
    f32 f20;
    u8 kind;
    f32 ra;
    f32 rb;
    u8 crit2;
    u8 sub;
    s16 se;
    s32 lock;
    u8 k;
    s16 snd;
    s16 snd2;
    u8 d;
    f32 dmg;
    s16 sum;
    s16 v;

    flagB = 1;
    mul = 1.0f;
    hit = 0;
    crit = 0;
    flagA = 0;
    f28 = 1.0f;
    f27 = 1.0f;
    f26 = 0.0f;
    if (D_08A62C7C->f28 & 0x40000000) {
        thr = 0.29f;
    } else {
        thr = 0.25f;
    }
    rec->f74 = 0;
    f24 = 0.0f;
    done = 0;
    f23 = 0.0f;
    f22 = 0.0f;
    f21 = 0.0f;
    ent = D_09BB8ABC[obj->f1E8].p[obj->f481];
    ent += part->f4;
    f20 = 0.0f;
    v1A = rec->f1A;
    if ((rec->f2E & 0xF) == 0) {
        if (func_09B67628(rec, 0x10) != 0 && (func_09C45040_game_sub(obj, part) & 1)) {
            switch (obj->f1E8) {
            case 0x40:
            case 0x41:
                func_09B677B8(rec, 9, 0, 0xFF, 0xFF);
                break;
            case 0x34:
            case 0x55:
                obj->vfF8();
                func_09B677B8(rec, 5, 0, 0xFF, 0xFF);
                break;
            default:
                func_09B677B8(rec, 5, 0, 0xFF, 0xFF);
                break;
            }
            hit = 1;
        } else if (func_09B67628(rec, 1) != 0 && (func_09C45040_game_sub(obj, part) & 2)) {
            func_09B677B8(rec, 5, 0, 0xFF, 0xFF);
            hit = 1;
        } else {
            func_09B677B8(rec, 3, 0, 0xFF, 0xFF);
        }
        rec->f16 = 1;
    } else {
        func_09C44E70_game_sub(rec);
    }
    rec->f68 = obj;
    rec->f6C = obj->f1E9;
    rec->f6D = obj->f1E4;
    rec->f70 = part;
    if (rec->fE != 0xFF && atk != 0) {
        atk->f364 = rec->f1C;
        atk->f33D = part->f4 + 1;
        if (func_09B67628(rec, 0x20) != 0) {
            atk->f396 = rec->f2C;
            atk->f2E8 = obj;
            atk->f2EC = rec;
        }
        if (func_09B67628(rec, 0x800) != 0) {
            atk->f396 = rec->f2C;
            atk->f2E8 = obj;
            atk->f2EC = rec;
            atk->f3F8 = 1;
        }
        if (func_09C45040_game_sub(obj, part) & 2) {
            crit = 1;
            atk->f33D |= 0x80;
            func_09ACB3E0(obj, 0x2D, D_089AA1C8[obj->f1E8], func_08866284(obj), 0, arg5,
                          D_089AB79C[obj->f1E8]);
        }
        if (atk->f1E9 != 0) {
            func_08865F8C(obj, 0x60, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
        } else {
            u16 fl = rec->f28;
            if (fl & 0x10) {
                f24 = rec->f2A;
            }
            if (fl & 0x20) {
                f22 = rec->f2A;
            }
            if (fl & 0x80) {
                f20 = rec->f2A;
            }
            if (fl & 0x40) {
                f23 = rec->f2A;
            }
            if (fl & 0x100) {
                f21 = rec->f2A;
            }
            if (func_09B67628(rec, 0x40) != 0) {
                if (rec->f25 & 1) {
                    flagA = 1;
                }
                if (rec->f31 == 0xFF) {
                    kind = 0;
                } else if (rec->f31 != 0) {
                    kind = 1;
                } else if (rec->f32_ != 0) {
                    if (a3->f4 != 1) {
                        kind = 2;
                    } else {
                        kind = 3;
                    }
                } else {
                    kind = 0;
                }
                f27 = atk->f380;
                if (atk->f1E8 != 0xA) {
                    mul = D_09CF96B8_game_sub[atk->f5F2][kind];
                    mul *= D_09CF9738_game_sub[atk->f5F2];
                    f28 = D_09CF9754_game_sub[atk->f5F2];
                } else {
                    if (rec->vf18() == 5) {
                        mul = 1.3f;
                    } else {
                        mul = 1.0f;
                    }
                    f28 = 1.0f;
                }
                ra = atk->f10F0 / 100.0f;
                rb = atk->f10F1 / 100.0f;
                ra *= ent->b[1] / 100.0f;
                rb *= ent->b[2] / 100.0f;
                if (ra >= rb) {
                    mul *= ra;
                } else {
                    mul *= rb;
                }
                if (rec->f25 & 1) {
                    if (ra >= rb) {
                        flagA = 0;
                    } else {
                        flagB = 0;
                    }
                }
                crit2 = crit;
                if (crit2 != 0 && mul > 0.1f) {
                    mul = 0.1f;
                }
                if ((u8)func_088D6A54(atk, 0x2D) == 1 && (atk->f424 & 0x2000)) {
                    atk->f1114 *= 1.05f;
                    mul *= atk->f1114;
                }
                if (mul >= 1.0f) {
                    atk->f397 = 3;
                    atk->f396 = rec->f2C * 2;
                } else if (mul >= 0.45f) {
                    atk->f397 = 2;
                    atk->f396 = 0;
                    atk->f558 = rec->f2C;
                } else {
                    if (mul > thr) {
                        atk->f397 = 0;
                    } else {
                        atk->f397 = 1;
                    }
                    atk->f396 = 0;
                }
                rec->f74 = atk->f397;
                sub = 0;
                if (atk->f397 == 1) {
                    if ((u8)func_088DAE98(atk, 1) == 1 && atk->f5F7 >= 2) {
                        sub = 1;
                    }
                    if (atk->f5F3 != 1 && (u8)func_088D6A1C(atk, 0x1F) != 0) {
                        sub = 1;
                    }
                    if (sub != 0) {
                        atk->f397 = 0;
                    }
                }
                if (atk != 0) {
                    if (rec->f2D > 0) {
                        func_09BAE1F8(atk, (s32)(rec->f2D * D_09CF9728_game_sub[atk->f397]));
                    }
                }
                if (atk->f1E8 != 0xA && atk->f1E8 != 0xC) {
                    u8 sub2 = sub;
                    lock = 0;
                    if (sub2 != 0 && atk->f397 == 0) {
                        se = D_09CF9772_game_sub;
                    } else {
                        se = D_09CF9770_game_sub[atk->f397];
                    }
                    if (crit2 != 0) {
                        se *= 5;
                    }
                    if (func_088D6A54(atk, 0x17) != 0 &&
                        (atk->f397 == 1 || (sub2 != 0 && atk->f397 == 0))) {
                        se = -1;
                        lock = 1;
                    }
                    if ((u8)func_088D6A1C(atk, 0x1B) == 1 && mul > thr &&
                        (func_088900C4(D_08A631A0, 1) & 1)) {
                        se = 0;
                    }
                    func_09A67E68(atk, se, lock);
                }
                switch (rec->f27) {
                case 0xFF:
                    break;
                case 0:
                default:
                    if ((sub != 0 && atk->f397 == 0) ||
                        (obj->f1E9 == 1 && obj->f1E8 == 0x1D && atk->f1114 > 1.01f &&
                         mul / atk->f1114 <= thr)) {
                        k = 1;
                    } else {
                        k = atk->f397;
                    }
                    if (atk->f1E8 != 0xC) {
                        snd = D_09CF9778_game_sub[atk->f1E8 * 8 + k * 2];
                        func_08865F8C(obj, snd, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                        snd2 = D_09CF977A_game_sub[atk->f1E8 * 8 + k * 2];
                        if (snd2 != 0) {
                            func_08865F8C(obj, snd2, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                        }
                    } else {
                        snd = D_09CF9828_game_sub[k * 2 + func_09A88308(atk) * 8];
                        func_08865F8C(obj, snd, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                        snd2 = D_09CF982A_game_sub[k * 2 + func_09A88308(atk) * 8];
                        if (snd2 != 0) {
                            func_08865F8C(obj, snd2, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                        }
                    }
                    break;
                case 0xA:
                    if (atk->f397 != 1) {
                        func_08865F8C(obj, 0x82, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    }
                    break;
                case 1:
                    func_08865F8C(obj, 0x20, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    break;
                }
                done = 1;
            } else {
                mul = 1.0f;
                if (hit == 1) {
                    rec->f2B = 9;
                    rec->f27 = 5;
                }
                if (func_09B67628(rec, 8) != 0) {
                    mul *= ent->b[3] / 100.0f;
                    if (atk->f1E8 == 1) {
                        f27 = 1.15f;
                    } else if (atk->f1E8 == 5) {
                        f27 = 1.15f;
                    }
                    done = 1;
                }
                switch (rec->f27) {
                case 0xFF:
                    break;
                case 2:
                case 3:
                    func_08865F8C(obj, 0x5D, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    break;
                case 4:
                    func_08865F8C(obj, 0x5C, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    break;
                case 5:
                    break;
                case 6:
                    func_08865F8C(obj, 0x4D, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    break;
                case 1:
                    func_08865F8C(obj, 0x20, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    break;
                case 7:
                    if (!(obj->f1E9 == 1 && obj->f1E8 == 0x1D)) {
                        snd = D_09CF97C4_game_sub;
                        func_08865F8C(obj, snd, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    }
                    break;
                case 8:
                    if (!(obj->f1E9 == 1 && obj->f1E8 == 0x1D)) {
                        func_08865F8C(obj, 0x80, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    }
                    done = 1;
                    break;
                case 9:
                    if (!(obj->f1E9 == 1 && obj->f1E8 == 0x1D)) {
                        func_08865F8C(obj, 0x81, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    }
                    done = 1;
                    break;
                case 0xA:
                    func_08865F8C(obj, 0x82, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    break;
                case 0xB:
                    if (!(obj->f1E9 == 1 && obj->f1E8 == 0x1D)) {
                        func_08865F8C(obj, 0x83, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    }
                    break;
                case 0xC:
                    if (!(obj->f1E9 == 1 && obj->f1E8 == 0x1D)) {
                        func_08865F8C(obj, 0x84, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    }
                    break;
                }
            }
            f24 *= ent->b[4] / 100.0f;
            f22 *= ent->b[5] / 100.0f;
            f20 *= ent->b[6] / 100.0f;
            f23 *= ent->b[7] / 100.0f;
            f26 = f28 * (f21 * (ent->b[8] / 100.0f) + (f24 + f22 + f23) + f20);
        }
    }
    if ((rec->f1F == 0xA || (atk != 0 && atk->f1E8 == 0xA && rec->vf18() == 6)) &&
        obj->f3D0 != 0xFF && func_09C44ED8_game_sub(obj) == 0 && hit == 0) {
        obj->f3D0 = 1;
        obj->f3D2 = 0x4650;
    }
    obj->f33E[obj->f398] = v1A;
    obj->f398++;
    if (obj->f398 >= 16) {
        obj->f398 = 0;
    }
    if (func_09C44ED8_game_sub(obj) == 1) {
        obj->f2F0 = rec;
        if (rec->fF == 0) {
            v = (s16)(rec->f30 * (ent->b[9] / 100.0f));
            if (v > 0) {
                if (part->fB & 8) {
                    rec->f28 |= 0x2000;
                } else {
                    rec->f28 &= ~0x2000;
                }
            }
        }
        return;
    }
    d = rec->f1E;
    dmg = d;
    if (rec->f77 > 0) {
        dmg *= rec->f77 / 100.0f;
    }
    switch (obj->f3CF) {
    case 2:
        if (obj->f4C0 <= 0) {
            dmg *= 3.0f;
        }
        break;
    case 3:
    case 4:
        dmg *= 1.1f;
        break;
    case 0:
    case 1:
        break;
    }
    if (rec->f1F == 0xB) {
        sum = (s16)(-1.0f * d);
    } else {
        sum = (s16)(f27 * (dmg * mul));
    }
    if (rec->fF != 0 && obj->f1E8 != 0x1D) {
        sum /= 4;
    }
    if (sum == 0 && d != 0) {
        sum = 1;
    }
    sum += (s16)f26;
    if (hit != 0) {
        return;
    }
    if (done == 1 && atk != 0 && (u8)func_088D6A54(atk, 0x2B) == 1 && obj->f1E9 == 1 &&
        obj->f1E8 == 0x1D) {
        sum *= 10;
    }
    if (flagA != 0) {
        obj->f3B0[part->f6 & 7] |= 1;
    }
    if ((rec->f25 & 2) && flagB != 0) {
        obj->f3B0[part->f6 & 7] |= 2;
    }
    if (rec->f25 & 8) {
        obj->f3B0[part->f6 & 7] |= 8;
    }
    if (rec->f28 & 0x10) {
        obj->f3B0[part->f6 & 7] |= 4;
    }
    if (rec->f28 & 0x20) {
        obj->f3B0[part->f6 & 7] |= 0x10;
    }
    if (rec->f28 & 0x80) {
        obj->f3B0[part->f6 & 7] |= 0x80;
    }
    if (rec->f28 & 0x40) {
        obj->f3B0[part->f6 & 7] |= 0x40;
    }
    if (rec->f28 & 0x100) {
        obj->f3B0[part->f6 & 7] |= 0x20;
    }
    obj->f3B8[part->f6 & 7] += sum;
    func_09C44F08_game_sub(obj, rec);
    if (rec->fF == 0) {
        v = (s16)(rec->f30 * (ent->b[9] / 100.0f));
        if (v > 0) {
            if (atk != 0 && (u8)func_088D6A54(atk, 0x30) == 1) {
                v = (s16)(v * 1.1f);
            }
            obj->f394 += v;
            if (part->fB & 8) {
                rec->f28 |= 0x2000;
            } else {
                rec->f28 &= ~0x2000;
            }
        }
    }
    if (rec->fE != 0xFF && atk->f1E9 == 0) {
        obj->f482[atk->f1E6 & 3] += sum;
    }
    obj->f396 = rec->f2C;
    obj->f285 = 2;
    obj->f286 = part->f6;
    if (func_09B67628(rec, 0x20) == 0) {
        func_08865A64(obj, 0x80000001);
    } else {
        func_08865A9C(obj, 0x80000001);
    }
    obj->f2F0 = rec;
    obj->f3CA = rec->f1F;
    obj->f3CC = rec->f24;
    obj->f3CE |= rec->f21;
    if (rec->f1F == 0x11) {
        func_09AD87E8(obj);
    }
}

}
