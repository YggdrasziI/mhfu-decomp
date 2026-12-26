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

typedef struct Ent {
    s16 hp;
    u8 cnt;
    char pad3[5];
} Ent;

#include "unk_objects.h"
#include "unk_game.h"
#include "unk_records.h"

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808[];
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern void func_09AC8350_game_task(Unk09AC46B0 *, s16 *, s16 *);
extern void func_09AD3B10_game_task(Unk09AC46B0 *, s16);
extern void func_09AD4940_game_task(UnkObj_A *, u8);
extern void func_09AD4B58_game_task(Unk09AC46B0 *);
extern s32 func_09AC92B0_game_task(Unk09AC46B0 *, u8, s16);
extern u8 func_09AD8588_game_task(Unk09AC46B0 *);
extern u8 func_09AD8210_game_task(Unk09AC46B0 *);
extern u8 func_09AD8358_game_task(Unk09AC46B0 *);
extern u8 func_09AC84F8_game_task(Unk09AC46B0 *);
extern u8 func_09C450F0(u8);
extern void func_09AC7378_game_task(UnkObj_A *, s32);
extern void func_09AC73B0_game_task(UnkObj_A *, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AD4C80_game_task(Unk09AC46B0 *);
}

static inline s32 bit(s8 i) {
    return 1 << i;
}

static inline u16 map_id(u8 b) {
    u16 v = D_09CE4808[b];
    return v != 0xFFFF ? v : b;
}

extern "C" s32 func_09AC7908_game_task(Unk09AC46B0 *o, u8 *out) {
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
    *out = o->unk4B9;
    broke = 0;
    if (o->unk298 == 5) {
        return 0;
    }
    o->unk577 = 0;
    if (o->unk2E4 <= 0 && o->unk285 == 0) {
        o->unk4B5 = 0;
        o->unk4BA = 0;
        return 2;
    }
    if (o->unk285 != 0) {
        o->unk4BB &= 0x8D;
        func_09AC8350_game_task(o, &a, &b);
        if (o->unk2E4 > 0) {
            o->unk2E4 = b + (o->unk2E4 - a);
            if (o->unk2E4 > o->unk41E) {
                o->unk2E4 = o->unk41E;
            }
        }
        first = 0;
        switch (o->unk4C2) {
        case 1:
            for (i = 0; i < 8; i++) {
                v = o->unk3B8[i];
                d = (s16)(v * o->unk384);
                if (v > 0 && d == 0) {
                    d = 1;
                }
                o->unk57C[0].unk4 -= d;
                if (o->unk57C[0].unk4 > 4000) {
                    o->unk57C[0].unk4 = 4000;
                }
                if (o->unk57C[0].unk4 <= 0) {
                    broke = 1;
                    func_09AD3B10_game_task(o, 0);
                    m = bit(i);
                    o->unk577 |= m;
                    o->unk6DD |= m;
                    o->unk57C[0].unk6++;
                    if (o->unk57C[0].unk6 >= 15) {
                        o->unk57C[0].unk6 = 15;
                    }
                }
            }
            break;
        case 8:
            for (i = 0; i < 8; i++) {
                v = o->unk3B8[i];
                d = (s16)(v * o->unk384);
                if (v > 0 && d == 0) {
                    d = 1;
                }
                o->unk57C[i].unk4 -= d;
                if (o->unk57C[i].unk4 > 4000) {
                    o->unk57C[i].unk4 = 4000;
                }
                if (o->unk57C[i].unk4 <= 0) {
                    broke = 1;
                    func_09AD3B10_game_task(o, i);
                    mm = bit(i);
                    if (!(o->unk577 & mm)) {
                        o->unk577 |= (u8)mm;
                        o->unk57C[i].unk6++;
                        if (o->unk57C[i].unk6 >= 15) {
                            o->unk57C[i].unk6 = 15;
                        }
                    }
                }
            }
            break;
        case 9:
            o->unk638 &= ~0x2000;
            for (i = 0; i < 9; i++) {
                v = o->unk3B8[i];
                d = (s16)(v * o->unk384);
                if (v > 0 && d == 0) {
                    d = 1;
                }
                o->unk57C[i].unk4 -= d;
                if (o->unk57C[i].unk4 > 4000) {
                    o->unk57C[i].unk4 = 4000;
                }
                if (o->unk57C[i].unk4 <= 0) {
                    if (i == 8) {
                        if (o->vfunc_E0() == 0 || o->unk4C0 != 0) {
                            o->unk57C[i].unk4 = 1;
                            continue;
                        }
                        o->unk638 |= 0x2000;
                    } else {
                        mm = bit(i);
                        if (!(o->unk577 & mm)) {
                            o->unk577 |= (u8)mm;
                            o->unk57C[i].unk6++;
                            if (o->unk57C[i].unk6 >= 15) {
                                o->unk57C[i].unk6 = 15;
                            }
                        }
                        broke = 1;
                    }
                    func_09AD3B10_game_task(o, i);
                    if (first != 0) {
                        if (i < 8 && o->unk3B8[i] > o->unk3B8[o->unk286]) {
                            o->unk286 = i;
                        }
                    } else {
                        o->unk286 = i;
                        first = 1;
                    }
                }
            }
            break;
        }
        func_09AD4940_game_task(o, o->unk577);
        func_09AD4B58_game_task(o);
        if (o->unk4C0 != 0) {
            if (o->unk2E4 <= 0) {
                o->unk2E4 = 1;
            }
            if (o->unk3CF != 2) {
                func_09AC92B0_game_task(o, 1, D_09BB89B0_game_task[o->unk1E8].unk148);
            }
            if (!((o->unk1E8 == 2 || o->unk1E8 == 0x24 || o->unk1E8 == 0x47) && (o->unk3CA == 0xC || o->unk3CA == 8))) {
                return 0;
            }
        } else {
            if (o->unk1E8 == 7 || o->unk1E8 == 0x32) {
                if (o->unk29A != 0xC && o->unk2E4 < 1000) {
                    o->unk2E4 = 1000;
                }
            }
            if (o->unk1E8 == 0x37 && o->unk29A != 0xC) {
                if (map_id(D_089CC438->unk6AF10) == 1 && o->unk2E4 < 1000) {
                    o->unk2E4 = 1000;
                }
            }
            if (o->unk2E4 <= 0) {
                o->unk4B5 = 0;
                if ((s32)((o->unk638 & 2) != 0) != 0) {
                    if (o->unk29A == D_089CC438->unk6AF0E) {
                        o->unk2E4 = 0;
                        o->unk4BA = 0;
                        return 1;
                    }
                    o->unk2E4 = 1;
                } else {
                    o->unk2E4 = 0;
                    o->unk4BA = 0;
                    return 1;
                }
            }
            func_09AC92B0_game_task(o, 1, D_09BB89B0_game_task[o->unk1E8].unk148);
        }
        if (func_09AD8588_game_task(o) != 1 && o->unk3CA == 9 && func_09AD8210_game_task(o) == 1) {
            r = 0x12;
            goto end;
        }
        if (o->unk5F0 == 0) {
            if (o->unk3CA == 0xC) {
                r = 3;
                goto end;
            }
            if (o->unk3CA == 8) {
                r = 4;
                goto end;
            }
        }
    }
    r = func_09AC84F8_game_task(o);
    if (r != 0 || (s32)((o->unk638 & 0x1000) != 0) != 0) {
        func_09AC92B0_game_task(o, 1, D_09BB89B0_game_task[o->unk1E8].unk148);
    }
    if ((u8)r == 1) {
        r = 5;
    } else if ((u8)r == 4) {
        r = 6;
    } else if ((u8)r == 2 && func_09AD8588_game_task(o) == 1 && func_09AD8358_game_task(o) == 1) {
        r = 7;
    } else {
        if (func_09AD8588_game_task(o) == 0 || func_09AD8358_game_task(o) == 0) {
            o->unk522 &= 0xFE;
        }
        if ((u8)r == 3) {
            r = 8;
            o->unk638 &= ~0x1000;
        } else if ((u8)r == 5) {
            r = 0x11;
            o->unk638 &= ~0x1000;
        } else if ((s32)((o->unk638 & 0x1000) != 0) != 0) {
            o->unk638 &= ~0x1000;
            o->vfunc_E4();
            r = 9;
        } else if (o->unk285 != 0) {
            if (o->unk3CF == 2) {
                r = 0xA;
            } else {
                if (o->unk3CF != 4 && func_09AD8588_game_task(o) == 0) {
                    o->unk3CF = 0;
                }
                if ((s32)((o->unk638 & 0x2000) != 0) != 0) {
                    r = 0xB;
                } else if (o->unk298 == 4) {
                    return 0;
                } else if (func_09C450F0(o->unk3CA) == 1) {
                    if (broke) {
                        r = 0x10;
                    } else {
                        r = 0xF;
                    }
                } else if (broke) {
                    r = 0xC;
                } else if (o->unk3CF == 3) {
                    r = 0xD;
                } else if (func_09AD8588_game_task(o) == 1) {
                    return 0;
                } else {
                    r = 0xE;
                    func_09AC7378_game_task(o, 0);
                    func_09AC73B0_game_task(o, 0);
                    if (*out == 0 || o->unk3CF != 0) {
                        func_09ABAEF0_game_task(o);
                        o->unk4B5 = 1;
                    }
                }
            }
        } else {
            return 0;
        }
    }
end:
    if ((u8)r != 0xE) {
        if (!((o->unk1E8 == 0x4C || o->unk1E8 == 0x58) && (u8)r == 0xF)) {
            o->unk4B5 = 0;
            func_09ABAEF0_game_task(o);
            func_08865A9C(o, 0x20000);
        }
    }
    func_09AD4C80_game_task(o);
    return r;
}
