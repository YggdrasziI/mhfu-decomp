/* unit_09AD8880: 0x09AD8880-0x09AD9470, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8880_game_task.
 *
 * Optimized for speed (float constants built with lui/ori). Comparisons are
 * written as `>` / `<=` where the original tests in $at. The selector is an
 * s32 holding a (u8) value so that the switch does not mask it again.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0xBC];
    u16 unkBC;
    char padBE[0x1F0 - 0xBE];
    s32 unk1F0;
    s32 unk1F4;
    s32 unk1F8;
    char pad1FC[0x204 - 0x1FC];
    f32 unk204;
    char pad208[0x248 - 0x208];
    f32 unk248;
    char pad24C[0x29A - 0x24C];
    u16 unk29A;
    char pad29C[0x2CC - 0x29C];
    f32 unk2CC;
    char pad2D0[0x324 - 0x2D0];
    u16 unk324;
    char pad326[0x5D4 - 0x326];
    f32 unk5D4;
    char pad5D8[0x76A - 0x5D8];
    u16 unk76A;
    char pad76C[0x770 - 0x76C];
    s32 unk770;
} Obj;

typedef struct Param {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    u16 unk3C;
    u16 unk3E;
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    f32 unk58;
    f32 unk5C;
} Param;

typedef struct Ent {
    char pad0[0x18];
    f32 unk18;
    char pad1C[4];
} Ent;

extern Ent D_09CDEF40[];
extern f32 D_09BCC5A8_game_task[];

void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);

static inline u8 busy(Obj *o) {
    return (o->unkBC & 1) != 0;
}

void func_09AD8880_game_task(Obj *o, s32 flags, Param *p) {
    Ent *ent;
    s32 rot;
    s32 abs;
    s32 lim;
    s32 ang;
    s32 spd;
    s32 hi;
    s32 lo;
    f32 base;
    f32 step;
    s32 sel;

    ent = &D_09CDEF40[o->unk29A];
    rot = o->unk76A;
    sel = (u8)!(flags & 0x20);
    o->unk770 = rot;
    abs = rot;
    if (rot >= 0x8000) {
        abs = 0x10000 - rot;
    }
    switch (sel) {
    case 0:
        if (abs <= p->unkC) {
            lim = p->unk10;
        } else if (abs <= p->unk18) {
            lim = p->unk1C;
        } else if (abs <= p->unk24) {
            lim = p->unk28;
        } else if (abs <= p->unk30) {
            lim = p->unk34;
        }
        if (o->unk248 <= 130.0f) {
            break;
        }
    case 1:
        if (abs <= p->unkC) {
            lim = p->unk14;
        } else if (abs <= p->unk18) {
            lim = p->unk20;
        } else if (abs <= p->unk24) {
            lim = p->unk2C;
        } else if (abs <= p->unk30) {
            lim = p->unk38;
        }
        break;
    }

    if (rot != 0) {
        if (rot <= 0x8000) {
            ang = o->unk1F8;
            if (ang <= 0x4000) {
                o->unk1F8 = ang - p->unk8 * 2;
            } else if (ang <= lim || ang > 0x10000 - lim) {
                o->unk1F8 = o->unk1F8 - p->unk8;
            } else if (ang != 0x10000 - lim) {
                o->unk1F8 = ang + p->unk8;
            }
        } else {
            ang = o->unk1F8;
            if (ang >= 0xC000) {
                o->unk1F8 = ang + p->unk8 * 2;
            } else if (ang < lim || ang >= 0x10000 - lim) {
                o->unk1F8 = o->unk1F8 + p->unk8;
            } else if (ang != lim) {
                o->unk1F8 = ang - p->unk8;
            }
        }
    } else {
        ang = o->unk1F8;
        if (ang != 0) {
            if (ang <= lim) {
                o->unk1F8 = ang - p->unk8;
            } else if (ang >= 0x10000 - lim) {
                o->unk1F8 = ang + p->unk8;
            }
        }
    }

    if (!(flags & 2)) {
        abs = o->unk1F8;
        abs = (abs <= 0x7FFF) ? abs : (u16)(0x10000 - abs);
        if (abs <= 0x1000) {
            spd = p->unk4;
        } else {
            spd = p->unk4 + (abs - 0x1000) / 16;
        }
    } else {
        spd = p->unk4;
    }

    ang = o->unk1F8;
    if (ang != 0) {
        if (flags & 0x100) {
            hi = 0x10000;
            lo = 0;
        } else {
            hi = 0xF000;
            lo = 0x1000;
        }
        if (ang <= hi && ang >= 0xC000) {
            if (o->unk770 <= spd) {
                o->unk1F4 = o->unk1F4 + o->unk770;
                o->unk770 = 0;
            } else {
                o->unk1F4 = o->unk1F4 + spd;
                o->unk770 = o->unk770 - spd;
            }
        } else if (ang >= lo && ang <= 0x4000) {
            if (o->unk770 >= 0x10000 - spd) {
                o->unk1F4 = o->unk1F4 - (0x10000 - o->unk770);
                o->unk770 += 0x10000 - o->unk770;
            } else {
                o->unk1F4 = o->unk1F4 - spd;
                o->unk770 = o->unk770 + spd;
            }
        }
    }
    o->unk1F4 = (u16)o->unk1F4;
    o->unk770 = (u16)o->unk770;

    if (flags & 0x40) {
        abs = o->unk1F8;
        if (abs >= 0x8000) {
            abs = 0x10000 - abs;
        }
        if (abs <= 0xFFF) {
            step = 0.1f;
        } else {
            step = 6.2831855f * ((360.0f * (f32)abs / 65536.0f) / 360.0f);
        }
        if (!(flags & 4)) {
            o->unk204 = o->unk204 - step;
            if (o->unk248 >= 50.0f && step != 0.1f) {
                o->unk248 = o->unk248 - step;
            }
        }
        if (o->unk204 < o->unk2CC) {
            o->unk204 = o->unk2CC;
        }
    }

    if (!(flags & 4)) {
        if (flags & 0x400) {
            base = D_09BCC5A8_game_task[o->unk29A] - 2000.0f;
            if (base < ent->unk18) {
                base = ent->unk18;
            }
        } else {
            base = ent->unk18;
        }
        if (flags & 0x80) {
            if (p->unk3C + 1000 == o->unk324) {
                if (!busy(o)) {
                    func_09AC5228_game_task(o, p->unk3E, 0, 0);
                }
                if (1000.0f + base >= o->unk204) {
                    o->unk204 = o->unk204 + 5.0f;
                    if (o->unk248 < p->unk58) {
                        o->unk248 = o->unk248 + 1.0f;
                    }
                } else if (1500.0f + base >= o->unk204) {
                    o->unk204 = o->unk204 + 3.0f;
                    if (o->unk248 < p->unk58) {
                        o->unk248 = o->unk248 + 0.5f;
                    }
                } else if (2000.0f + base >= o->unk204) {
                    o->unk204 = o->unk204 + 2.0f;
                    if (o->unk248 < p->unk58) {
                        o->unk248 = o->unk248 + 0.5f;
                    }
                } else {
                    if (2100.0f + base >= o->unk204) {
                        o->unk204 = o->unk204 + 1.0f;
                    }
                    if (o->unk248 < p->unk58) {
                        o->unk248 = o->unk248 + 1.0f;
                    }
                }
            } else if (2000.0f + base >= o->unk204 || o->unk248 <= p->unk5C) {
                func_09AC5228_game_task(o, p->unk3C & 0xFFFF, 0, 0);
            }
        } else if (flags & 0x200) {
            if (p->unk3C + 1000 == o->unk324) {
                if (!busy(o)) {
                    func_09AC5228_game_task(o, p->unk3E, 0, 0);
                }
                if (o->unk5D4 >= o->unk204) {
                    o->unk204 = o->unk204 + 5.0f;
                    if (o->unk248 < p->unk58) {
                        o->unk248 = o->unk248 + 1.0f;
                    }
                } else if (1500.0f + base >= o->unk204) {
                    o->unk204 = o->unk204 + 3.0f;
                    if (o->unk248 < p->unk58) {
                        o->unk248 = o->unk248 + 0.5f;
                    }
                } else if (2000.0f + base >= o->unk204) {
                    o->unk204 = o->unk204 + 2.0f;
                    if (o->unk248 < p->unk58) {
                        o->unk248 = o->unk248 + 0.5f;
                    }
                } else {
                    if (2100.0f + base >= o->unk204) {
                        o->unk204 = o->unk204 + 1.0f;
                    }
                    if (o->unk248 < p->unk58) {
                        o->unk248 = o->unk248 + 1.0f;
                    }
                }
            } else if (2000.0f + base >= o->unk204 || o->unk248 <= p->unk5C) {
                func_09AC5228_game_task(o, p->unk3C & 0xFFFF, 0, 0);
            }
        } else {
            if (p->unk3C + 1000 == o->unk324) {
                if (!busy(o)) {
                    func_09AC5228_game_task(o, p->unk3E, 0, 0);
                }
                if (o->unk5D4 >= o->unk204) {
                    o->unk204 = o->unk204 + 5.0f;
                    if (o->unk248 < p->unk58) {
                        o->unk248 = o->unk248 + 1.0f;
                    }
                } else {
                    if (o->unk5D4 >= o->unk204) {
                        o->unk204 = o->unk204 + 1.0f;
                    }
                    if (o->unk248 < p->unk58) {
                        o->unk248 = o->unk248 + 1.0f;
                    }
                }
            } else if (o->unk5D4 >= o->unk204 || o->unk248 <= p->unk5C) {
                func_09AC5228_game_task(o, p->unk3C & 0xFFFF, 0, 0);
            }
        }
    }

    if (!(flags & 8)) {
        if (p->unk3C + 1000 != o->unk324 && !busy(o)) {
            ang = o->unk1F8;
            if (ang <= 0x7FFF) {
                if (ang > p->unk48) {
                    if (p->unk40 + 1000 != o->unk324 && !busy(o)) {
                        func_09AC5228_game_task(o, p->unk3C, 0, 0);
                    }
                } else if (ang > p->unk4C) {
                    if (p->unk42 + 1000 != o->unk324 && !busy(o)) {
                        func_09AC5228_game_task(o, p->unk3E, 0, 0);
                    }
                } else {
                    if (p->unk3E + 1000 != o->unk324 && !busy(o)) {
                        func_09AC5228_game_task(o, p->unk3E, 0, 0);
                    }
                }
            } else {
                if (p->unk50 > ang) {
                    if (p->unk44 + 1000 != o->unk324 && !busy(o)) {
                        func_09AC5228_game_task(o, p->unk40, 0, 0);
                    }
                } else if (p->unk54 > ang) {
                    if (p->unk46 + 1000 != o->unk324 && !busy(o)) {
                        func_09AC5228_game_task(o, p->unk42, 0, 0);
                    }
                } else {
                    if (p->unk3E + 1000 != o->unk324 && !busy(o)) {
                        func_09AC5228_game_task(o, p->unk3E, 0, 0);
                    }
                }
            }
        }
    }

    if (!(flags & 0x10)) {
        ang = o->unk1F0;
        if (ang != 0) {
            if (ang <= 0x7FFF) {
                o->unk1F0 = ang - p->unk0;
            } else {
                o->unk1F0 = ang + p->unk0;
            }
            o->unk1F0 = (u16)o->unk1F0;
        }
    }
}
