/* unit_09C43458: 0x09C43458-0x09C44E6C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C43458_game_sub.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09C43458_game_sub: applies a hit record (rec) from an optional
 * attacker (atk) to a target object (obj), part data (part). C++ for the
 * virtual calls (slot 0x18 of rec, slot 0xF8 of obj). Structure and member
 * names are hypotheses read from the code. Needs the speed setting (float
 * constants built with lui/ori). `sum += (s16)f26` (not `(s32)`) keeps the
 * sum in one saved register without an extra seh; the two stack flags are
 * tested with `!= 0` (lbu + move).
 */

#include "unk_main.h"
#include "unk_quest.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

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

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;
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

extern u8 func_09C45040_game_sub(Unk09AC46B0 *, Part *);
extern void func_09C44E70_game_sub(Unk09C18FD0_502C *);
extern s32 func_08866284(Unk09AC46B0 *);
extern void func_09ACB3E0(Unk09AC46B0 *, s32, s32, s32, s32, void *, s32);
extern s32 func_08865F8C(Unk09AC46B0 *, s32, s32, s32, s32, void *, s32, s32, s32);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u8 func_088DAE98(UnkObj_A *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09BAE1F8(Unk09A652A0 *, s32);
extern void func_09A67E68(Unk09A652A0 *, s16, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s16 func_09A88308(Unk09A652A0 *);
extern u8 func_09C44ED8_game_sub(Unk09AC46B0 *);
extern void func_09C44F08_game_sub(Unk09AC46B0 *, Unk09C18FD0_502C *);
extern void func_08865A64(Unk09AC46B0 *, u32);
extern void func_08865A9C(Unk09AC46B0 *, u32);
extern void func_09AD87E8(Unk09AC46B0 *);

void func_09C43458_game_sub(Unk09C18FD0_502C *rec, Unk09A652A0 *atk, Unk09AC46B0 *obj, Arg3 *a3, Part *part, char *arg5)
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
    if (D_08A62C7C->unk28 & 0x40000000) {
        thr = 0.29f;
    } else {
        thr = 0.25f;
    }
    rec->unk74 = 0;
    f24 = 0.0f;
    done = 0;
    f23 = 0.0f;
    f22 = 0.0f;
    f21 = 0.0f;
    ent = D_09BB8ABC[obj->unk1E8].p[(s8)obj->unk481];
    ent += part->f4;
    f20 = 0.0f;
    v1A = rec->unk1A;
    if ((rec->unk2E & 0xF) == 0) {
        if (rec->func_09B67628_game_task(0x10) != 0 && (func_09C45040_game_sub(obj, part) & 1)) {
            switch (obj->unk1E8) {
            case 0x40:
            case 0x41:
                rec->func_09B677B8_game_task(9, 0, 0xFF, 0xFF);
                break;
            case 0x34:
            case 0x55:
                obj->vfunc_F8();
                rec->func_09B677B8_game_task(5, 0, 0xFF, 0xFF);
                break;
            default:
                rec->func_09B677B8_game_task(5, 0, 0xFF, 0xFF);
                break;
            }
            hit = 1;
        } else if (rec->func_09B67628_game_task(1) != 0 && (func_09C45040_game_sub(obj, part) & 2)) {
            rec->func_09B677B8_game_task(5, 0, 0xFF, 0xFF);
            hit = 1;
        } else {
            rec->func_09B677B8_game_task(3, 0, 0xFF, 0xFF);
        }
        rec->unk16 = 1;
    } else {
        func_09C44E70_game_sub(rec);
    }
    rec->unk68 = (UnkObj_A *)obj;
    rec->unk6C = obj->unk1E9;
    rec->unk6D = obj->unk1E4;
    rec->unk70 = (s32)part;
    if (rec->unkE != 0xFF && atk != 0) {
        atk->unk364 = &rec->unk1C;
        atk->unk33D = part->f4 + 1;
        if (rec->func_09B67628_game_task(0x20) != 0) {
            atk->unk396 = rec->unk2C;
            atk->unk2E8 = obj;
            atk->unk2EC = rec;
        }
        if (rec->func_09B67628_game_task(0x800) != 0) {
            atk->unk396 = rec->unk2C;
            atk->unk2E8 = obj;
            atk->unk2EC = rec;
            atk->unk3F8 = 1;
        }
        if (func_09C45040_game_sub(obj, part) & 2) {
            crit = 1;
            atk->unk33D |= 0x80;
            func_09ACB3E0(obj, 0x2D, D_089AA1C8[obj->unk1E8], func_08866284(obj), 0, arg5,
                          D_089AB79C[obj->unk1E8]);
        }
        if (atk->unk1E9 != 0) {
            func_08865F8C(obj, 0x60, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
        } else {
            u16 fl = rec->unk28;
            if (fl & 0x10) {
                f24 = rec->unk2A;
            }
            if (fl & 0x20) {
                f22 = rec->unk2A;
            }
            if (fl & 0x80) {
                f20 = rec->unk2A;
            }
            if (fl & 0x40) {
                f23 = rec->unk2A;
            }
            if (fl & 0x100) {
                f21 = rec->unk2A;
            }
            if (rec->func_09B67628_game_task(0x40) != 0) {
                if (rec->unk25 & 1) {
                    flagA = 1;
                }
                if (rec->unk31 == 0xFF) {
                    kind = 0;
                } else if (rec->unk31 != 0) {
                    kind = 1;
                } else if (rec->unk32 != 0) {
                    if (a3->f4 != 1) {
                        kind = 2;
                    } else {
                        kind = 3;
                    }
                } else {
                    kind = 0;
                }
                f27 = atk->unk380;
                if (atk->unk1E8 != 0xA) {
                    mul = D_09CF96B8_game_sub[(u8)atk->unk5F2][kind];
                    mul *= D_09CF9738_game_sub[(u8)atk->unk5F2];
                    f28 = D_09CF9754_game_sub[(u8)atk->unk5F2];
                } else {
                    if (rec->vfunc_18() == 5) {
                        mul = 1.3f;
                    } else {
                        mul = 1.0f;
                    }
                    f28 = 1.0f;
                }
                ra = atk->unk10F0 / 100.0f;
                rb = atk->unk10F1 / 100.0f;
                ra *= ent->b[1] / 100.0f;
                rb *= ent->b[2] / 100.0f;
                if (ra >= rb) {
                    mul *= ra;
                } else {
                    mul *= rb;
                }
                if (rec->unk25 & 1) {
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
                if (func_088D6A54(atk, 0x2D) == 1 && (atk->unk424 & 0x2000)) {
                    atk->unk1114 *= 1.05f;
                    mul *= atk->unk1114;
                }
                if (mul >= 1.0f) {
                    atk->unk397 = 3;
                    atk->unk396 = rec->unk2C * 2;
                } else if (mul >= 0.45f) {
                    atk->unk397 = 2;
                    atk->unk396 = 0;
                    atk->unk558 = rec->unk2C;
                } else {
                    if (mul > thr) {
                        atk->unk397 = 0;
                    } else {
                        atk->unk397 = 1;
                    }
                    atk->unk396 = 0;
                }
                rec->unk74 = atk->unk397;
                sub = 0;
                if (atk->unk397 == 1) {
                    if ((u8)func_088DAE98(atk, 1) == 1 && atk->unk5F7[0] >= 2) {
                        sub = 1;
                    }
                    if (atk->unk5F3 != 1 && func_088D6A1C(atk, 0x1F) != 0) {
                        sub = 1;
                    }
                    if (sub != 0) {
                        atk->unk397 = 0;
                    }
                }
                if (atk != 0) {
                    if (rec->unk2D > 0) {
                        func_09BAE1F8(atk, (s32)(rec->unk2D * D_09CF9728_game_sub[atk->unk397]));
                    }
                }
                if (atk->unk1E8 != 0xA && atk->unk1E8 != 0xC) {
                    u8 sub2 = sub;
                    lock = 0;
                    if (sub2 != 0 && atk->unk397 == 0) {
                        se = D_09CF9772_game_sub;
                    } else {
                        se = D_09CF9770_game_sub[atk->unk397];
                    }
                    if (crit2 != 0) {
                        se *= 5;
                    }
                    if (func_088D6A54(atk, 0x17) &&
                        (atk->unk397 == 1 || (sub2 != 0 && atk->unk397 == 0))) {
                        se = -1;
                        lock = 1;
                    }
                    if (func_088D6A1C(atk, 0x1B) == 1 && mul > thr &&
                        (func_088900C4(D_08A631A0, 1) & 1)) {
                        se = 0;
                    }
                    func_09A67E68(atk, se, lock);
                }
                switch (rec->unk27) {
                case 0xFF:
                    break;
                case 0:
                default:
                    if ((sub != 0 && atk->unk397 == 0) ||
                        (obj->unk1E9 == 1 && obj->unk1E8 == 0x1D && atk->unk1114 > 1.01f &&
                         mul / atk->unk1114 <= thr)) {
                        k = 1;
                    } else {
                        k = atk->unk397;
                    }
                    if (atk->unk1E8 != 0xC) {
                        snd = D_09CF9778_game_sub[atk->unk1E8 * 8 + k * 2];
                        func_08865F8C(obj, snd, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                        snd2 = D_09CF977A_game_sub[atk->unk1E8 * 8 + k * 2];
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
                    if (atk->unk397 != 1) {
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
                    rec->unk2B = 9;
                    rec->unk27 = 5;
                }
                if (rec->func_09B67628_game_task(8) != 0) {
                    mul *= ent->b[3] / 100.0f;
                    if (atk->unk1E8 == 1) {
                        f27 = 1.15f;
                    } else if (atk->unk1E8 == 5) {
                        f27 = 1.15f;
                    }
                    done = 1;
                }
                switch (rec->unk27) {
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
                    if (!(obj->unk1E9 == 1 && obj->unk1E8 == 0x1D)) {
                        snd = D_09CF97C4_game_sub;
                        func_08865F8C(obj, snd, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    }
                    break;
                case 8:
                    if (!(obj->unk1E9 == 1 && obj->unk1E8 == 0x1D)) {
                        func_08865F8C(obj, 0x80, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    }
                    done = 1;
                    break;
                case 9:
                    if (!(obj->unk1E9 == 1 && obj->unk1E8 == 0x1D)) {
                        func_08865F8C(obj, 0x81, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    }
                    done = 1;
                    break;
                case 0xA:
                    func_08865F8C(obj, 0x82, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    break;
                case 0xB:
                    if (!(obj->unk1E9 == 1 && obj->unk1E8 == 0x1D)) {
                        func_08865F8C(obj, 0x83, 0, func_08866284(obj), 0, arg5, 1, 0, 0);
                    }
                    break;
                case 0xC:
                    if (!(obj->unk1E9 == 1 && obj->unk1E8 == 0x1D)) {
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
    if ((rec->unk1F == 0xA || (atk != 0 && atk->unk1E8 == 0xA && rec->vfunc_18() == 6)) &&
        obj->unk3D0 != 0xFF && func_09C44ED8_game_sub(obj) == 0 && hit == 0) {
        obj->unk3D0 = 1;
        obj->unk3D2 = 0x4650;
    }
    obj->unk33E[obj->unk398] = v1A;
    obj->unk398++;
    if (obj->unk398 >= 16) {
        obj->unk398 = 0;
    }
    if (func_09C44ED8_game_sub(obj) == 1) {
        obj->unk2F0 = rec;
        if (rec->unkF == 0) {
            v = (s16)(rec->unk30 * (ent->b[9] / 100.0f));
            if (v > 0) {
                if (part->fB & 8) {
                    rec->unk28 |= 0x2000;
                } else {
                    rec->unk28 &= ~0x2000;
                }
            }
        }
        return;
    }
    d = rec->unk1E;
    dmg = d;
    if (rec->unk77 > 0) {
        dmg *= rec->unk77 / 100.0f;
    }
    switch (obj->unk3CF) {
    case 2:
        if (obj->unk4C0 <= 0) {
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
    if (rec->unk1F == 0xB) {
        sum = (s16)(-1.0f * d);
    } else {
        sum = (s16)(f27 * (dmg * mul));
    }
    if (rec->unkF != 0 && obj->unk1E8 != 0x1D) {
        sum /= 4;
    }
    if (sum == 0 && d != 0) {
        sum = 1;
    }
    sum += (s16)f26;
    if (hit != 0) {
        return;
    }
    if (done == 1 && atk != 0 && func_088D6A54(atk, 0x2B) == 1 && obj->unk1E9 == 1 &&
        obj->unk1E8 == 0x1D) {
        sum *= 10;
    }
    if (flagA != 0) {
        obj->unk3B0[part->f6 & 7] |= 1;
    }
    if ((rec->unk25 & 2) && flagB != 0) {
        obj->unk3B0[part->f6 & 7] |= 2;
    }
    if (rec->unk25 & 8) {
        obj->unk3B0[part->f6 & 7] |= 8;
    }
    if (rec->unk28 & 0x10) {
        obj->unk3B0[part->f6 & 7] |= 4;
    }
    if (rec->unk28 & 0x20) {
        obj->unk3B0[part->f6 & 7] |= 0x10;
    }
    if (rec->unk28 & 0x80) {
        obj->unk3B0[part->f6 & 7] |= 0x80;
    }
    if (rec->unk28 & 0x40) {
        obj->unk3B0[part->f6 & 7] |= 0x40;
    }
    if (rec->unk28 & 0x100) {
        obj->unk3B0[part->f6 & 7] |= 0x20;
    }
    obj->unk3B8[part->f6 & 7] += sum;
    func_09C44F08_game_sub(obj, rec);
    if (rec->unkF == 0) {
        v = (s16)(rec->unk30 * (ent->b[9] / 100.0f));
        if (v > 0) {
            if (atk != 0 && func_088D6A54(atk, 0x30) == 1) {
                v = (s16)(v * 1.1f);
            }
            obj->unk394 += v;
            if (part->fB & 8) {
                rec->unk28 |= 0x2000;
            } else {
                rec->unk28 &= ~0x2000;
            }
        }
    }
    if (rec->unkE != 0xFF && atk->unk1E9 == 0) {
        obj->unk482[atk->unk1E6 & 3] += sum;
    }
    obj->unk396 = rec->unk2C;
    obj->unk285 = 2;
    obj->unk286 = part->f6;
    if (rec->func_09B67628_game_task(0x20) == 0) {
        func_08865A64(obj, 0x80000001);
    } else {
        func_08865A9C(obj, 0x80000001);
    }
    obj->unk2F0 = rec;
    obj->unk3CA = rec->unk1F;
    obj->unk3CC = rec->unk24;
    obj->unk3CE |= rec->unk21;
    if (rec->unk1F == 0x11) {
        func_09AD87E8(obj);
    }
}

}
