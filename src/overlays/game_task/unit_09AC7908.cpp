/* unit_09AC7908: 0x09AC7908-0x09AC8350, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7908_game_task.
 */

/* func_09AC7908_game_task (game_task.ovl, ULES01213)
 *
 * Update of the object `o` (meaning is a hypothesis): lowers the part values at +0x580 by
 * the scaled rates at +0x3B8, records broken parts, then picks a result
 * code (0-0x12) from the state checks. Obj and Ent are placeholder types;
 * field names are their offsets. C++ for the virtual calls at vtable
 * offsets 0xE0 and 0xE4. Speed setting. func_09AD3B10_game_task takes an
 * `s16` (the `s8` counter is sign-extended at each call); the result is
 * an `s32` compared as `(u8)r`; the broken-part flag is a `u8` tested as
 * `if (broke)` (an `s32` flag lends its 1 to the bit shifts).
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Ent {
    s16 hp;
    u8 cnt;
    char pad3[5];
} Ent;

typedef struct Tbl {
    s16 h0;
    char pad2[0x1CE];
} Tbl;

struct Obj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual u8 vE0();
    virtual void vE4();
    char pad_4[0x1E4];
    u8 b1E8;
    char pad_1E9[0x9C];
    u8 b285;
    u8 b286;
    char pad_287[0x11];
    u8 b298;
    char pad_299[0x1];
    u16 h29A;
    char pad_29C[0x48];
    s16 h2E4;
    char pad_2E6[0x9E];
    f32 f384;
    char pad_388[0x30];
    s16 h3B8[9];
    u16 h3CA;
    char pad_3CC[0x3];
    u8 b3CF;
    char pad_3D0[0x4E];
    s16 h41E;
    char pad_420[0x95];
    u8 b4B5;
    char pad_4B6[0x3];
    u8 b4B9;
    u8 b4BA;
    u8 b4BB;
    char pad_4BC[0x4];
    s8 b4C0;
    char pad_4C1[0x1];
    u8 b4C2;
    char pad_4C3[0x5F];
    u8 b522;
    char pad_523[0x54];
    u8 b577;
    char pad_578[0x8];
    Ent e580[9];
    char pad_5C8[0x28];
    s8 b5F0;
    char pad_5F1[0x47];
    s32 w638;
    char pad_63C[0xA1];
    u8 b6DD;
};

extern "C" {
extern char *D_089CC438;
extern u16 D_09CE4808[];
extern Tbl D_09BB8AF8_game_task[];

extern void func_09AC8350_game_task(Obj *, s16 *, s16 *);
extern void func_09AD3B10_game_task(Obj *, s16);
extern void func_09AD4940_game_task(Obj *, u8);
extern void func_09AD4B58_game_task(Obj *);
extern void func_09AC92B0_game_task(Obj *, s32, s32);
extern u8 func_09AD8588_game_task(Obj *);
extern u8 func_09AD8210_game_task(Obj *);
extern u8 func_09AD8358_game_task(Obj *);
extern u8 func_09AC84F8_game_task(Obj *);
extern u8 func_09C450F0(u8);
extern void func_09AC7378_game_task(Obj *, s32);
extern void func_09AC73B0_game_task(Obj *, s32);
extern void func_09ABAEF0_game_task(Obj *);
extern void func_08865A9C(Obj *, s32);
extern void func_09AD4C80_game_task(Obj *);
}

static inline s32 bit(s8 i) {
    return 1 << i;
}

static inline u16 map_id(u8 b) {
    u16 v = D_09CE4808[b];
    return v != 0xFFFF ? v : b;
}

extern "C" s32 func_09AC7908_game_task(Obj *o, u8 *out) {
    s16 a;
    s16 b;
    s32 r;
    u8 broke;
    u8 first;
    s8 i;
    s16 d;
    s16 v;
    u8 m;
    s32 mm;

    a = 0;
    b = 0;
    *out = o->b4B9;
    broke = 0;
    if (o->b298 == 5) {
        return 0;
    }
    o->b577 = 0;
    if (o->h2E4 <= 0 && o->b285 == 0) {
        o->b4B5 = 0;
        o->b4BA = 0;
        return 2;
    }
    if (o->b285 != 0) {
        o->b4BB &= 0x8D;
        func_09AC8350_game_task(o, &a, &b);
        if (o->h2E4 > 0) {
            o->h2E4 = b + (o->h2E4 - a);
            if (o->h2E4 > o->h41E) {
                o->h2E4 = o->h41E;
            }
        }
        first = 0;
        switch (o->b4C2) {
        case 1:
            for (i = 0; i < 8; i++) {
                v = o->h3B8[i];
                d = (s16)(v * o->f384);
                if (v > 0 && d == 0) {
                    d = 1;
                }
                o->e580[0].hp -= d;
                if (o->e580[0].hp > 4000) {
                    o->e580[0].hp = 4000;
                }
                if (o->e580[0].hp <= 0) {
                    broke = 1;
                    func_09AD3B10_game_task(o, 0);
                    m = bit(i);
                    o->b577 |= m;
                    o->b6DD |= m;
                    o->e580[0].cnt++;
                    if (o->e580[0].cnt >= 15) {
                        o->e580[0].cnt = 15;
                    }
                }
            }
            break;
        case 8:
            for (i = 0; i < 8; i++) {
                v = o->h3B8[i];
                d = (s16)(v * o->f384);
                if (v > 0 && d == 0) {
                    d = 1;
                }
                o->e580[i].hp -= d;
                if (o->e580[i].hp > 4000) {
                    o->e580[i].hp = 4000;
                }
                if (o->e580[i].hp <= 0) {
                    broke = 1;
                    func_09AD3B10_game_task(o, i);
                    mm = bit(i);
                    if (!(o->b577 & mm)) {
                        o->b577 |= (u8)mm;
                        o->e580[i].cnt++;
                        if (o->e580[i].cnt >= 15) {
                            o->e580[i].cnt = 15;
                        }
                    }
                }
            }
            break;
        case 9:
            o->w638 &= ~0x2000;
            for (i = 0; i < 9; i++) {
                v = o->h3B8[i];
                d = (s16)(v * o->f384);
                if (v > 0 && d == 0) {
                    d = 1;
                }
                o->e580[i].hp -= d;
                if (o->e580[i].hp > 4000) {
                    o->e580[i].hp = 4000;
                }
                if (o->e580[i].hp <= 0) {
                    if (i == 8) {
                        if (o->vE0() == 0 || o->b4C0 != 0) {
                            o->e580[i].hp = 1;
                            continue;
                        }
                        o->w638 |= 0x2000;
                    } else {
                        mm = bit(i);
                        if (!(o->b577 & mm)) {
                            o->b577 |= (u8)mm;
                            o->e580[i].cnt++;
                            if (o->e580[i].cnt >= 15) {
                                o->e580[i].cnt = 15;
                            }
                        }
                        broke = 1;
                    }
                    func_09AD3B10_game_task(o, i);
                    if (first != 0) {
                        if (i < 8 && o->h3B8[i] > o->h3B8[o->b286]) {
                            o->b286 = i;
                        }
                    } else {
                        o->b286 = i;
                        first = 1;
                    }
                }
            }
            break;
        }
        func_09AD4940_game_task(o, o->b577);
        func_09AD4B58_game_task(o);
        if (o->b4C0 != 0) {
            if (o->h2E4 <= 0) {
                o->h2E4 = 1;
            }
            if (o->b3CF != 2) {
                func_09AC92B0_game_task(o, 1, D_09BB8AF8_game_task[o->b1E8].h0);
            }
            if (!((o->b1E8 == 2 || o->b1E8 == 0x24 || o->b1E8 == 0x47) && (o->h3CA == 0xC || o->h3CA == 8))) {
                return 0;
            }
        } else {
            if (o->b1E8 == 7 || o->b1E8 == 0x32) {
                if (o->h29A != 0xC && o->h2E4 < 1000) {
                    o->h2E4 = 1000;
                }
            }
            if (o->b1E8 == 0x37 && o->h29A != 0xC) {
                if (map_id(*(u8 *)(D_089CC438 + 0x6AF10)) == 1 && o->h2E4 < 1000) {
                    o->h2E4 = 1000;
                }
            }
            if (o->h2E4 <= 0) {
                o->b4B5 = 0;
                if ((s32)((o->w638 & 2) != 0) != 0) {
                    if (o->h29A == *(u16 *)(D_089CC438 + 0x6AF0E)) {
                        o->h2E4 = 0;
                        o->b4BA = 0;
                        return 1;
                    }
                    o->h2E4 = 1;
                } else {
                    o->h2E4 = 0;
                    o->b4BA = 0;
                    return 1;
                }
            }
            func_09AC92B0_game_task(o, 1, D_09BB8AF8_game_task[o->b1E8].h0);
        }
        if (func_09AD8588_game_task(o) != 1 && o->h3CA == 9 && func_09AD8210_game_task(o) == 1) {
            r = 0x12;
            goto end;
        }
        if (o->b5F0 == 0) {
            if (o->h3CA == 0xC) {
                r = 3;
                goto end;
            }
            if (o->h3CA == 8) {
                r = 4;
                goto end;
            }
        }
    }
    r = func_09AC84F8_game_task(o);
    if (r != 0 || (s32)((o->w638 & 0x1000) != 0) != 0) {
        func_09AC92B0_game_task(o, 1, D_09BB8AF8_game_task[o->b1E8].h0);
    }
    if ((u8)r == 1) {
        r = 5;
    } else if ((u8)r == 4) {
        r = 6;
    } else if ((u8)r == 2 && func_09AD8588_game_task(o) == 1 && func_09AD8358_game_task(o) == 1) {
        r = 7;
    } else {
        if (func_09AD8588_game_task(o) == 0 || func_09AD8358_game_task(o) == 0) {
            o->b522 &= 0xFE;
        }
        if ((u8)r == 3) {
            r = 8;
            o->w638 &= ~0x1000;
        } else if ((u8)r == 5) {
            r = 0x11;
            o->w638 &= ~0x1000;
        } else if ((s32)((o->w638 & 0x1000) != 0) != 0) {
            o->w638 &= ~0x1000;
            o->vE4();
            r = 9;
        } else if (o->b285 != 0) {
            if (o->b3CF == 2) {
                r = 0xA;
            } else {
                if (o->b3CF != 4 && func_09AD8588_game_task(o) == 0) {
                    o->b3CF = 0;
                }
                if ((s32)((o->w638 & 0x2000) != 0) != 0) {
                    r = 0xB;
                } else if (o->b298 == 4) {
                    return 0;
                } else if (func_09C450F0(o->h3CA) == 1) {
                    if (broke) {
                        r = 0x10;
                    } else {
                        r = 0xF;
                    }
                } else if (broke) {
                    r = 0xC;
                } else if (o->b3CF == 3) {
                    r = 0xD;
                } else if (func_09AD8588_game_task(o) == 1) {
                    return 0;
                } else {
                    r = 0xE;
                    func_09AC7378_game_task(o, 0);
                    func_09AC73B0_game_task(o, 0);
                    if (*out == 0 || o->b3CF != 0) {
                        func_09ABAEF0_game_task(o);
                        o->b4B5 = 1;
                    }
                }
            }
        } else {
            return 0;
        }
    }
end:
    if ((u8)r != 0xE) {
        if (!((o->b1E8 == 0x4C || o->b1E8 == 0x58) && (u8)r == 0xF)) {
            o->b4B5 = 0;
            func_09ABAEF0_game_task(o);
            func_08865A9C(o, 0x20000);
        }
    }
    func_09AD4C80_game_task(o);
    return r;
}
