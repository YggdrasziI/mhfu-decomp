/* unit_09CB9A60: 0x09CB9A60-0x09CB9B38, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CB9A60_game_sub.
 */

/* func_09CB9A60_game_sub: gets an entry from func_09C33570_game_sub,
 * initialises it (func_09C56ED8_game_sub), stores a halfword at +0x3A, a
 * float at +0x3C, clears +0xC, copies a vector to +0x10 and pushes it at the
 * head of the list kept at D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_09D19760_game_sub;

extern char *func_09C33570_game_sub(char *p);
extern void func_09C56ED8_game_sub(char *e);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CB9A60_game_sub(Vec *v, s16 h, f32 f)
{
    char *e;
    char *b;

    e = func_09C33570_game_sub(D_09D19760_game_sub);
    if (e != 0) {
        func_09C56ED8_game_sub(e);
        *(s16 *)(e + 0x3A) = h;
        *(f32 *)(e + 0x3C) = f;
        *(s32 *)(e + 0xC) = 0;
        vec_copy((Vec *)(e + 0x10), v);
        b = D_09D19760_game_sub;
        *(char **)(e + 0x8) = 0;
        *(char **)(e + 0x4) = 0;
        if (*(char **)(b + 0x19030) != 0) {
            *(char **)(e + 0x4) = *(char **)(b + 0x19030);
            *(char **)(*(char **)(b + 0x19030) + 0x8) = e;
        }
        *(char **)(b + 0x19030) = e;
        *(s32 *)(b + 0x19034) += 1;
    }
}
