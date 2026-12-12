/* unit_09B438D0: 0x09B438D0-0x09B44398, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B438D0_game_task, and its jump
 * table jtbl_09C0F100_game_task (0x09C0F100, 9 words + 1 zero pad word).
 */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern u16 D_09CE5008[];
extern s32 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);
extern s32 func_09B32228_game_task(char *p);
extern u8 func_09AD7708_game_task(char *p, u16 arg1);
extern s32 func_09B31C18_game_task(char *p, u16 kind);

static inline s32 func_test(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

void func_09B438D0_game_task(char *p, s16 mode) {
    char *s = p + 0x790;
    s32 n;
    u8 *list;
    u8 r;
    s32 i;
    u8 *e;
    f32 f;

    n = (u8)func_08862748(*(char **)(p + 0x50), mode);
    list = func_08862768(*(char **)(p + 0x50), mode, 0);
    r = func_09B32228_game_task(p);
    for (i = 0; i < n; i++, list++) {
        e = (u8 *)(*(char **)(p + 0x58) + *list * 16);
        e[3] = *(u8 *)(p + 0x230);
        switch (*(u8 *)(p + 0x1E8)) {
        case 0x33:
        case 0x54:
            switch (mode) {
            case 0:
                switch (i) {
                case 4:
                    if (*(s8 *)(p + 0x579) > 0) {
                        e[3] = 0;
                    }
                    break;
                case 5:
                    if (func_09AD7708_game_task(p, 2) == 1) {
                        e[3] = 0;
                    }
                    break;
                }
                break;
            }
        case 0x3D:
            switch (mode) {
            case 0:
                switch (i) {
                case 0:
                    e[0] = *(u8 *)(s + 0x57);
                    e[1] = *(u8 *)(s + 0x58);
                    e[2] = *(u8 *)(s + 0x59);
                    break;
                case 1:
                    if (!(u8)func_test(*(u16 *)(p + 0x29A)) && *(u8 *)(p + 0x298) != 5) {
                        e[3] = 0;
                    }
                    break;
                }
                break;
            case 1:
                switch (i) {
                case 0:
                    if ((u8)func_test(*(u16 *)(p + 0x29A)) == 1 || *(u8 *)(p + 0x298) == 5) {
                        e[3] = 0;
                    }
                    break;
                }
                break;
            }
            break;
        case 0x34:
        case 0x55:
        case 0x3E:
            if (*(u8 *)(p + 0x1E8) == 0x34 || *(u8 *)(p + 0x1E8) == 0x55) {
                switch (mode) {
                case 0:
                    switch (i) {
                    case 0:
                        if (*(u8 *)(p + 0x582) >= 2) {
                            e[3] = 0;
                        }
                        break;
                    case 3:
                        if (*(u8 *)(p + 0x592) >= 2) {
                            e[3] = 0;
                        }
                        break;
                    case 4:
                        if (*(u8 *)(p + 0x59A) >= 2) {
                            e[3] = 0;
                        }
                        break;
                    }
                    break;
                case 1:
                    switch (i) {
                    case 0:
                    case 1:
                        if (*(u8 *)(p + 0x582) < 2) {
                            e[3] = 0;
                        }
                        break;
                    }
                    break;
                case 2:
                    e[3] = 0;
                    break;
                case 3:
                    break;
                case 4:
                    e[3] = 0;
                    break;
                case 5:
                    break;
                case 6:
                    if (!(u8)func_09B31C18_game_task(p, 0) && !(u8)func_09B31C18_game_task(p, 1) &&
                        !(u8)func_09B31C18_game_task(p, 2) && r != 1) {
                        e[3] = 0;
                    }
                    break;
                case 7:
                    if ((u8)func_09B31C18_game_task(p, 0) == 1 || (u8)func_09B31C18_game_task(p, 1) == 1 ||
                        (u8)func_09B31C18_game_task(p, 2) == 1 || r == 1) {
                        e[3] = 0;
                    }
                    break;
                case 8:
                    switch (i) {
                    case 0:
                        if (!(u8)func_09B31C18_game_task(p, 0) || r != 0) {
                            e[3] = 0;
                        }
                        break;
                    case 1:
                        if (!(u8)func_09B31C18_game_task(p, 1) && r != 1) {
                            e[3] = 0;
                        }
                        break;
                    case 2:
                        if (!(u8)func_09B31C18_game_task(p, 2) || r != 0) {
                            e[3] = 0;
                        }
                        break;
                    }
                    break;
                }
            } else {
                switch (mode) {
                case 0:
                    switch (i) {
                    case 0:
                    case 2:
                    case 3:
                    case 4:
                        e[3] = 0;
                        break;
                    }
                    break;
                case 5:
                case 6:
                case 7:
                case 8:
                    e[3] = 0;
                    break;
                }
            }
            switch (mode) {
            case 0:
                switch (i) {
                case 1:
                    if ((s32)(*(u8 *)(p + 0x1E8) == 0x55) == 1) {
                        if ((s32)((*(u32 *)(p + 0x638) & 0x20) != 0) == 0) {
                            e[0] = 0x7A;
                            e[2] = e[1] = 0x94;
                            e[4] = 0x2D;
                            e[6] = e[5] = 0x46;
                        } else {
                            e[0] = *(u8 *)(s + 0x57);
                            e[1] = *(u8 *)(s + 0x58);
                            e[2] = *(u8 *)(s + 0x59);
                            e[6] = e[5] = e[4] = 0x80;
                        }
                    } else {
                        e[0] = *(u8 *)(s + 0x57);
                        e[1] = *(u8 *)(s + 0x58);
                        e[2] = *(u8 *)(s + 0x59);
                    }
                    e[3] = 0xFF;
                    break;
                case 7:
                    if (!(u8)func_test(*(u16 *)(p + 0x29A)) && *(u8 *)(p + 0x298) != 5) {
                        e[3] = 0;
                    }
                    break;
                }
                break;
            case 3:
                if ((u8)func_test(*(u16 *)(p + 0x29A)) == 1 || *(u8 *)(p + 0x298) == 5) {
                    e[3] = 0;
                }
                break;
            }
            break;
        case 0x35:
        case 0x59:
            switch (mode) {
            case 0:
                switch (i) {
                case 1:
                    if ((s32)(*(u8 *)(p + 0x1E8) == 0x35) == 1) {
                        f = 1.0f - *(s16 *)(s + 0x4E) / 15.0f;
                    } else {
                        f = 0.0f;
                    }
                    if (f < 0.1f) {
                        e[3] = (u32)((u32)e[3] * f);
                    }
                    break;
                case 5:
                    if (*(u8 *)(p + 0x582) > 0) {
                        e[3] = 0;
                    }
                    break;
                case 6:
                    if (*(u8 *)(p + 0x582) >= 2) {
                        e[3] = 0;
                    }
                    break;
                }
                break;
            case 2:
                if (*(s8 *)(p + 0x579) > 0) {
                    e[3] = 0;
                }
                break;
            case 3:
                switch (i) {
                case 0:
                    if (*(s8 *)(p + 0x579) <= 0) {
                        e[3] = 0;
                    }
                    break;
                case 1:
                    if (*(s8 *)(p + 0x579) <= 0) {
                        e[3] = 0;
                    } else if ((s32)(*(u8 *)(p + 0x1E8) == 0x35) == 1) {
                        f = *(s16 *)(s + 0x4E) / 15.0f;
                        e[3] = (u32)((u32)e[3] * f);
                    }
                    break;
                }
                break;
            case 4:
                if ((s32)(*(u8 *)(p + 0x1E8) == 0x35) == 1) {
                    f = *(s16 *)(s + 0x4E) / 15.0f;
                        e[3] = (u32)((u32)e[3] * f);
                }
                break;
            case 5:
                switch (i) {
                case 0:
                    if ((s32)(*(u8 *)(p + 0x1E8) == 0x35) == 1) {
                        f = *(s16 *)(s + 0x4E) / 15.0f;
                        e[3] = (u32)((u32)e[3] * f);
                    }
                    break;
                case 1:
                    if ((u8)func_09B31C18_game_task(p, 6) == 1) {
                        if ((s32)(*(u8 *)(p + 0x1E8) == 0x35) == 1) {
                            f = *(s16 *)(s + 0x4E) / 15.0f;
                            e[3] = (u32)((u32)e[3] * f);
                        }
                    } else {
                        e[3] = 0;
                    }
                    break;
                }
                break;
            }
            break;
        }
    }
}
