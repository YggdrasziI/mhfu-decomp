/* unit_09A95EE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95EE8_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 sub;
    /* 0x08 */ u8 f8;
    /* 0x09 */ u8 pad9[0x13];
    /* 0x1C */ u8 f1C;
    /* 0x1D */ u8 pad1D[0xF];
    /* 0x2C */ s32 text;
    /* 0x30 */ s32 w30;
    /* 0x34 */ s32 w34;
    /* 0x38 */ u8 f38;
    /* 0x39 */ s8 step;
    /* 0x3A */ u8 f3A;
    /* 0x3B */ u8 kind;
    /* 0x3C */ u16 id;
    /* 0x3E */ u16 h3E;
} Talk;

typedef struct {
    u16 flag;
    u16 id;
    u16 again;
} Line;

typedef struct {
    Line *line;
    s32 kind;
} Set;

extern Set D_09B062A0_lobby_task[];
extern s32 D_09CFB798;

extern u8 func_09C19080(s32, u16);

void func_09A95EE8_lobby_task(Talk *p, char *a1) {
    Set *s = D_09B062A0_lobby_task;
    s32 i;
    Line *l;

    for (;;) {
        l = s->line;
        if (l == 0) {
            p->text = 0;
            p->id = 0;
            return;
        }
        if (s->kind == *(u8 *)(a1 + 0x480)) {
            i = 0;
            do {
                if (l->flag == 0xFFFF) {
                    break;
                }
                if (func_09C19080(D_09CFB798, l->flag) == 1) {
                    break;
                }
                i++;
                l++;
            } while (i < 100);
            if (i != 100) {
                if (*(s8 *)(a1 + 0x483) == 0) {
                    p->id = l->id;
                } else {
                    p->id = l->again;
                }
            } else {
                p->id = 0;
            }
            return;
        }
        s++;
    }
}
