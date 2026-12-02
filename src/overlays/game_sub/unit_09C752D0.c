/* unit_09C752D0: 0x09C752D0-0x09C75418, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C752D0_game_sub.
 */

/* func_09C752D0_game_sub: allocates a node with func_09C2E6E8_game_sub,
 * initialises it (kind byte, scale, copy of the source vector), recurses
 * once with kind 8 for kinds 0 and 0x10, scales kind 0xB by 0.7 and pushes
 * the node at the head of the list at +0x19030 (count at +0x19034). */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_09D19760_game_sub;
extern char *D_08A631A0;
extern char *func_09C2E6E8_game_sub(char *);
extern void func_09C56ED8_game_sub(char *);
extern u16 func_088900C4(char *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C752D0_game_sub(Vec *src, u8 kind, f32 scale) {
    char *o;
    char *p;

    o = func_09C2E6E8_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    func_09C56ED8_game_sub(o);
    *(u8 *)(o + 0x24) = kind;
    *(s32 *)(o + 0xC) = 0;
    *(f32 *)(o + 0x3C) = scale;
    vec_copy((Vec *)(o + 0x10), src);

    if (kind < 5) {
        *(u16 *)(o + 0x3A) = func_088900C4(D_08A631A0, 1);
    }
    if (kind == 0 || kind == 0x10) {
        func_09C752D0_game_sub(src, 8, scale);
    }
    if (kind == 0xB) {
        *(f32 *)(o + 0x3C) *= 0.7f;
    }
    p = D_09D19760_game_sub;
    *(char **)(o + 0x8) = 0;
    *(char **)(o + 0x4) = 0;
    if (*(char **)(p + 0x19030) != 0) {
        *(char **)(o + 0x4) = *(char **)(p + 0x19030);
        *(char **)(*(char **)(p + 0x19030) + 0x8) = o;
    }
    *(char **)(p + 0x19030) = o;
    *(s32 *)(p + 0x19034) += 1;
}
