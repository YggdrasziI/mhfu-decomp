/* unit_09B80E20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80E20_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct {
    u8 r, g, b, a;
} Color;

typedef union {
    s32 w;
    Color c;
} ColorWord;

extern void func_08862354(char *, char *);
extern void func_088629DC(char *, s32, u8, u8, u8);
extern void func_08862800(char *, s32, u8, u8, u8);
extern void func_08862BB8(char *, s32, u8);
extern void func_08862D34(char *, s32, u8);
extern void func_0886171C(char *, s32, char *, s32);

void func_09B80E20_game_task(s32 arg0, char *part, char *arg2, char *mtx, s32 color, u16 arg5, s16 arg6) {
    ColorWord u;
    u.w = color;
    func_08862354(mtx, part + 0x10);
    func_088629DC(part, (u16)arg6, u.c.r, u.c.g, u.c.b);
    func_08862800(part, (u16)arg6, u.c.r, u.c.g, u.c.b);
    func_08862BB8(part, (u16)arg6, u.c.a);
    func_08862D34(part, (u16)arg6, arg5);
    func_0886171C(part, 0, arg2, (u8)arg6);
}
