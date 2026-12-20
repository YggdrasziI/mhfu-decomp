/* unit_09AA9370: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9370_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x5F2];
    u8 b5F2;
    char pad5F3[0x19];
    s16 h60C;
} Obj;

extern char *D_09A0FDC4;

extern void func_088CE5D4(char *);
extern void func_088DA940(char *, char *);
extern void func_09AAEFD0_lobby_task(char *);
extern void func_088DAAA0(char *);
extern u8 func_088DAB94(char *, s16);

void func_09AA9370_lobby_task(Obj *o) {
    func_088CE5D4((char *)o);
    func_088DA940((char *)o, D_09A0FDC4 + 0x40);
    func_09AAEFD0_lobby_task((char *)o);
    func_088DAAA0((char *)o);
    o->b5F2 = func_088DAB94((char *)o, o->h60C);
}
