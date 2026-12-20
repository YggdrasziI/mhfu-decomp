/* unit_09B80FE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80FE8_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CC438;
extern void func_09B81140_game_task(char *);

static inline void copy_q(char *d, char *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

void func_09B80FE8_game_task(char *o, char *e, char *pos, s32 kind) {
    *(u8 *)(o + 0xD) = kind;
    *(u8 *)(o + 0xF) = *(u8 *)(e + 0x1E9);
    copy_q(o + 0x40, pos);
    if (*(u8 *)(e + 0x1E9) == 0) {
        if (kind != 2 && kind != 0x16 && kind != 0x23 && kind != 0x29 && kind != 0x38) {
            *(u8 *)(o + 0x15) = *(u16 *)(e + 0x1E6);
            *(char **)(o + 0x10) = e;
            *(u16 *)(o + 0x66) = *(s32 *)(e + 0x1F4);
            *(u16 *)(o + 0x18) = *(u16 *)(e + 0x29A);
        } else {
            *(u8 *)(o + 0x15) = 0;
            *(u16 *)(o + 0x18) = *(u16 *)(D_089CC438 + 0x6AF0E);
        }
    } else {
        *(u8 *)(o + 0x15) = *(u16 *)(e + 0x1E6);
        *(char **)(o + 0x10) = e;
        *(u16 *)(o + 0x66) = *(s32 *)(e + 0x1F4);
        *(u16 *)(o + 0x18) = *(u16 *)(e + 0x29A);
    }
    func_09B81140_game_task(o);
}
