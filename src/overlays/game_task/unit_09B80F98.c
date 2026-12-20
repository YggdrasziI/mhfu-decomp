/* unit_09B80F98: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80F98_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09B81140_game_task(char *);

static inline void copy_q(char *d, char *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

void func_09B80F98_game_task(char *o, char *pos, s32 kind, s32 arg3, s32 arg4) {
    *(u8 *)(o + 0xD) = kind;
    *(u8 *)(o + 0x15) = 0;
    *(u8 *)(o + 0xF) = 0;
    *(u16 *)(o + 0x18) = arg3;
    copy_q(o + 0x40, pos);
    func_09B81140_game_task(o);
    *(u8 *)(o + 0x8A) = arg4;
}
