/* unit_09C41E58: overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C41E58_game_sub.
 * NonMatching (99.56 %): the first loop's entry pointer and its stepped
 * offset take each other's saved registers (s1/s4).
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_09C18FD0;
extern s32 D_09A4F0C4;
extern char *D_09C121B0;
extern char *func_088DCEBC(s32, s32);
extern s32 func_09B67628(char *, s32);
extern void func_09C421E8_game_sub(char *);
extern void func_09C425E0_game_sub(char *, char *, char *);

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(base + 0x1220 + i * 4);
}

static inline char *get_entry2(char *base, s32 i, s32 off) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(base + off + 0x1220);
}

void func_09C41E58_game_sub(void) {
    char *t;
    s32 off;
    s32 i;
    char *o;
    s32 k;
    char *e;
    s32 j;
    u16 id;

    o = *(char **)(D_09C18FD0 + 0x502C);
    while (o != 0) {
        o[0x16] = 0;
        if (*(u8 *)(o + 0x14) == 2) {
            func_09C421E8_game_sub(o);
        }
        if (*(u8 *)(o + 0xE) == 0xFF) {
            t = 0;
        } else {
            if (*(u8 *)(o + 0xF) == 0) {
                t = func_088DCEBC(D_09A4F0C4, *(u8 *)(o + 0x15));
            } else {
                t = get_entry(D_09C121B0, *(u8 *)(o + 0x15));
            }
            if (t == 0) {
                o = *(char **)(o + 4);
                continue;
            }
        }
        for (i = 0, off = 0; i < 20; i++, off += 4) {
            e = get_entry2(D_09C121B0, i, off);
            if (e == 0) {
                continue;
            }
            if (*(u16 *)(e + 0x29A) != *(u16 *)(o + 0x18)) {
                continue;
            }
            if (func_09B67628(o, 0x80) != 0) {
                continue;
            }
            if (*(u8 *)(o + 0xE) != 0xFF && t == e && func_09B67628(o, 4) == 0) {
                continue;
            }
            id = *(u16 *)(o + 0x1A);
            if (id == 0xFFFF) {
                j = 16;
            } else {
                for (j = 0; j < 16; j++) {
                    if (id == *(u16 *)(e + 0x33E + j * 2)) {
                        break;
                    }
                }
            }
            if (j < 16) {
                continue;
            }
            if (*(u8 *)(e + 0x285) != 0) {
                continue;
            }
            if (*(s32 *)(e + 0x2F0) != 0) {
                continue;
            }
            switch (*(u8 *)(o + 0x1F)) {
            case 9:
                if (*(u8 *)(e + 0x280) == 4) {
                    continue;
                }
                if (*(u8 *)(e + 0x613) > 0) {
                    continue;
                }
            case 8:
            case 12:
                if (*(u8 *)(e + 0x280) == 2) {
                    continue;
                }
                if (*(s16 *)(e + 0x2E4) <= 0) {
                    continue;
                }
                if (*(f32 *)(e + 0x204) < *(f32 *)(o + 0x44) - 150.0f) {
                    continue;
                }
                func_09C425E0_game_sub(o, t, e);
                break;
            default:
                func_09C425E0_game_sub(o, t, e);
                break;
            }
        }
        for (k = 0; k < 4; k++) {
            e = func_088DCEBC(D_09A4F0C4, k);
            if (e == 0) {
                continue;
            }
            if (*(u16 *)(e + 0x29A) != *(u16 *)(o + 0x18)) {
                continue;
            }
            if (func_09B67628(o, 0x400) != 0) {
                continue;
            }
            if (*(u8 *)(o + 0xE) != 0xFF && t == e && func_09B67628(o, 4) == 0) {
                continue;
            }
            id = *(u16 *)(o + 0x1A);
            if (id == 0xFFFF) {
                j = 16;
            } else {
                for (j = 0; j < 16; j++) {
                    if (id == *(u16 *)(e + 0x33E + j * 2)) {
                        break;
                    }
                }
            }
            if (j < 16) {
                continue;
            }
            if (*(u8 *)(e + 0x285) != 0) {
                continue;
            }
            switch (*(u8 *)(o + 0x1F)) {
            case 8:
            case 12:
            case 9:
                break;
            default:
                func_09C425E0_game_sub(o, t, e);
                break;
            }
        }
        o = *(char **)(o + 4);
    }
}
