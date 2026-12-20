/* unit_09B6A158: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A158_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CC438;
extern s32 D_08A62D8C;
extern s8 D_09BFDF30_game_task[];
extern char *D_09C18FD0_game_task;
extern s32 func_08865BAC(char *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B6A038_game_task(char *);
extern char *func_08865F68(char *, s32);
extern s32 func_09B67BE8_game_task(char *);
extern s32 func_08883B54(s32, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0x100);
    p = func_09B67158_game_task(0x100, mem);
    if (p != 0) {
        p = func_09B6A038_game_task(p);
    }
    return p;
}

static inline u8 is_cur(u16 id, char *g) {
    return id == *(u16 *)(g + 0x6AF0E);
}

static inline void link(char *g, char *p) {
    char *n;

    n = *(char **)(g + 0x502C);
    if (n == 0) {
        *(char **)(g + 0x502C) = p;
    } else {
        *(char **)(p + 4) = n;
        *(char **)(p + 8) = 0;
        *(char **)(*(char **)(g + 0x502C) + 8) = p;
        *(char **)(g + 0x502C) = p;
    }
    *(char **)(g + 0x5030) = p;
    *(s32 *)(g + 0x5034) += 1;
}

void func_09B6A158_game_task(char *self, char *owner, s32 kind, s32 n) {
    char *mem;
    char *p;
    char *m;

    if (D_09BFDF30_game_task[kind] != 1 && D_09BFDF30_game_task[kind] != 2 && (u8)func_08865BAC(owner) == 0) {
        return;
    }
    mem = func_08859B44(D_09C18FD0_game_task + 0x5000, 0x100, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        *(u8 *)(p + 0xC) = 3;
        *(u8 *)(p + 0xD) = kind;
        *(u8 *)(p + 0x8B) = n;
        *(u8 *)(p + 0x15) = *(u16 *)(owner + 0x1E6);
        *(u8 *)(p + 0xF) = *(u8 *)(owner + 0x1E9);
        *(u16 *)(p + 0xC2) = 0;
        *(char **)(p + 0x10) = owner;
        *(u16 *)(p + 0x66) = *(s32 *)(owner + 0x1F4);
        *(s32 *)(p + 0x90) = 0;
        *(s32 *)(p + 0x94) = *(s32 *)(owner + 0x1F4);
        *(s32 *)(p + 0x98) = 0;
        *(s32 *)(p + 0x9C) = 0;
        *(u16 *)(p + 0x18) = *(u16 *)(owner + 0x29A);
        switch (D_09BFDF30_game_task[kind]) {
        case 1:
        case 2:
            *(f32 *)(p + 0x40) = *(f32 *)(owner + 0x200);
            *(f32 *)(p + 0x44) = 21.0f + *(f32 *)(owner + 0x204);
            *(f32 *)(p + 0x48) = *(f32 *)(owner + 0x208);
            *(f32 *)(p + 0x4C) = 0.0f;
            *(u8 *)(p + 0x75) = 1;
            break;
        default:
            m = func_08865F68(owner, 0x12);
            *(f32 *)(p + 0x40) = *(f32 *)(m + 0x30);
            *(f32 *)(p + 0x44) = *(f32 *)(m + 0x34);
            *(f32 *)(p + 0x48) = *(f32 *)(m + 0x38);
            *(f32 *)(p + 0x4C) = 0.0f;
            *(u8 *)(p + 0x75) = 0;
            break;
        }
        if (*(u8 *)(p + 0xD) == 0x16 && is_cur(*(u16 *)(p + 0x18), D_089CC438) == 1) {
            func_08883B54(D_08A62D8C, 1, 0x91, 0, func_09B67BE8_game_task(self), 0, self + 0x40, 1, 0, 0, 0);
        }
        *(f32 *)(p + 0xA0) = 0.0f;
        *(f32 *)(p + 0xA4) = 0.0f;
        *(f32 *)(p + 0xA8) = 0.0f;
        *(f32 *)(p + 0xB0) = 0.0f;
        *(f32 *)(p + 0xB4) = 0.0f;
        *(f32 *)(p + 0xB8) = 0.0f;
        *(u16 *)(p + 0xD0) = *(u16 *)(owner + 0x322);
        link(D_09C18FD0_game_task, p);
    }
}
