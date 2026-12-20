/* unit_09BAE5E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAE5E0_game_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Range {
    f32 lo;
    f32 hi;
} Range;

extern char *D_089CC438;
extern void func_088D5C74(char *, s32, s32, s32);
extern s32 func_08864408(f32, char *, s32);
extern void func_09CB1C58(f32, char *, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern void func_09BB0568_game_task(char *, s32);
extern void func_09BB07F8_game_task(f32, char *, s32);
extern void func_09BB0FC8_game_task(char *, u8);

static inline u8 pressed(char *p) {
    u32 w = *(u32 *)(p + 0x484);

    if ((s32)((*(u32 *)(p + 0x410) & 8) != 0) == 1 && (w & 0x200)) {
        return 1;
    }
    return 0;
}

/* 1 when the animation frame is between lo and hi. */
static inline s32 in_frames(char *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, p + 0x80, 0) && !(u8)func_08864408(hi, p + 0x80, 0)) {
        return 1;
    }
    return 0;
}

extern const u16 D_09C0BB18_game_task[4];
extern Range D_09C0BB20_game_task[3];
extern Range D_09C0BB38_game_task[3];
extern Range D_09C0BB50_game_task[2];

static inline u8 anim_kind(char *p) {
    switch (*(u16 *)(p + 0x324)) {
    case 0x57D:
    default:
        return 0;
    case 0x57E:
        return 1;
    case 0x57F:
        return 2;
    }
}

void func_09BAE5E0_game_task(char *p, s32 kind, s32 mode) {
    s32 i;
    Range *r;

    *(u16 *)(p + 0x468) = 2;
    if (*(u8 *)(p + 0x1D7) > 0) {
        *(u8 *)(p + 0x1D7) = *(u8 *)(p + 0x1D7) - 1;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(u32 *)(p + 0x410) |= 8;
        *(u8 *)(p + 0x1D6) = 0;
        *(u8 *)(p + 0x1D7) = 0x28;
        *(s8 *)(p + 0x1149) = 0;
        switch (mode) {
        case 0:
        default:
            *(u8 *)(p + 0x1D5) = 3;
            func_088D5C74(p, D_09C0BB18_game_task[kind], 4, 0);
            break;
        case 1:
            *(u8 *)(p + 0x1D5) = 3;
            func_088D5C74(p, D_09C0BB18_game_task[kind], 0, 0);
            break;
        case 2:
            *(u8 *)(p + 0x1D5) = 2;
            func_088D5C74(p, 0x593, 4, 0);
        case 3:
            *(u8 *)(p + 0x1D5) = 2;
            func_088D5C74(p, 0x594, 4, 0);
            break;
        case 4:
            func_088D5C74(p, 0x598, 4, 0);
            break;
        }
        func_09A6F4C0_game_task(p, 0, 1, 0);
        break;
    case 1:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74(p, 0x594, 0, 8);
        }
        break;
    case 2:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74(p, 0x57F, 0, 0);
        }
        break;
    case 3:
    default:
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
            if (*(u8 *)(p + 0x1D7) == 0) {
                *(u8 *)(p + 0x1D7) = 0x3C;
                func_09CB1C58(1.0f, p, 0xB);
                *(s8 *)(p + 0x1149) = 1;
                func_09BB0FC8_game_task(p, anim_kind(p));
            } else if (*(u8 *)(p + 0x1D7) < 5) {
                *(s8 *)(p + 0x1149) = 1;
            } else {
                *(s8 *)(p + 0x1149) = 0;
            }
            if (pressed(p)) {
                switch (*(u16 *)(p + 0x324)) {
                case 0x57D:
                default:
                    func_09A67778_game_task(p, 1, 0x13, 4);
                    break;
                case 0x57E:
                    func_09A67778_game_task(p, 1, 0x1A, 4);
                    break;
                case 0x57F:
                    func_09A67778_game_task(p, 1, 0x1B, 4);
                    break;
                }
                break;
            }
            switch (*(u16 *)(p + 0x324)) {
            case 0x57D:
            default:
            for (i = 0, r = D_09C0BB20_game_task; i < 3; i++, r++) {
                if ((u8)in_frames(p, r->lo, r->hi)) {
                    func_09BB07F8_game_task(3.0f, p, 0x180);
                }
            }
            break;
            case 0x57E:
            for (i = 0, r = D_09C0BB38_game_task; i < 3; i++, r++) {
                if ((u8)in_frames(p, r->lo, r->hi)) {
                    func_09BB07F8_game_task(1.5f, p, 0x180);
                }
            }
            break;
            case 0x57F:
            for (i = 0, r = D_09C0BB50_game_task; i < 2; i++, r++) {
                if ((u8)in_frames(p, r->lo, r->hi)) {
                    func_09BB07F8_game_task(1.5f, p, 0x180);
                }
            }
            break;
            }
            func_09BB0568_game_task(p, kind);
        } else if (*(u8 *)(p + 0x1D6) == 0) {
            if (*(s8 *)(p + 0x1149) != 0) {
                *(u8 *)(p + 0x1D6) = *(u8 *)(p + 0x1D6) + 1;
                func_09CB1C58(1.0f, p, 0xB);
            }
        } else if (*(s8 *)(p + 0x1149) == 0) {
            *(u8 *)(p + 0x1D6) = 0;
        }
        break;
    }
}
