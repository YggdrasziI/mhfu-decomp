/* func_09AC9558_game_task (game_task.ovl); unit bounds are a hypothesis. */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct E { char pad[0x16]; u16 n; char pad2[8]; } E;
extern E *D_09A4F060;
extern char *D_08A62C7C;

extern void func_09AC9608_game_task(char *p);
extern void func_08865F24(char *, Vec *, short);
void func_0886CE4C(char *, s32, char *);

s32 func_09AC9558_game_task(char *p) {
    s8 idx = *(s8 *)(p + 0x510);
    Vec v;

    if (idx != -1) {
        if (D_09A4F060[idx].n <= 0) {
            func_09AC9608_game_task(p);
            return -1;
        }
        if (*(u8 *)(p + 0x502) != 0) {
            func_08865F24(p, &v, *(u8 *)(p + 0x502));
            v.y = *(f32 *)(p + 0x2CC);
            func_0886CE4C(D_08A62C7C, *(s8 *)(p + 0x510), (char *)&v);
        } else {
            func_0886CE4C(D_08A62C7C, *(s8 *)(p + 0x510), p + 0x200);
        }
        return D_09A4F060[*(s8 *)(p + 0x510)].n;
    }
    return -1;
}
