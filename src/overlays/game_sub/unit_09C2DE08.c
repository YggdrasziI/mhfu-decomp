/* unit_09C2DE08: 0x09C2DE08-0x09C2DFC8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2DE08_game_sub.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern char *D_09D19760_game_sub;
extern char D_089BDC88[];
extern char *D_09A4F0D0;

extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern char *func_09C56EC8_game_sub(s32, char *);
extern void func_09C56E00_game_sub(char *);
extern void func_09C56EB8_game_sub(char *, char *, char *, char *);
extern s32 func_088DE060(char *, s32);

char *func_09C2DE08_game_sub(char *arg0, s32 arg1) {
    char *base;
    char *mem;
    char *obj;
    char *tmp;
    u32 idx;

    base = D_09D19760_game_sub;
    mem = func_08859B44(base + 0x19004, 0xD0, 0x10);
    if (mem != 0) {
        memset(mem, 0, 0xD0);
        if ((tmp = func_09C56EC8_game_sub(0xD0, mem)) != 0) {
            func_09C56E00_game_sub(tmp);
            *(char **)tmp = D_089BDC88;
        }
        if (tmp == 0) {
            func_08859C40(base + 0x19004, mem);
        }
        obj = tmp;
    } else {
        obj = 0;
    }
    if (obj != 0) {
        *(u32 *)(obj + 0x20) = ((*(u32 *)(arg0 + 0x1902C))++ & 0xFFFFFF) | 0x7000000;
        if ((u8)arg1 == 0xFF) {
            func_09C56EB8_game_sub(obj, arg0 + 0x19040, arg0 + 0x190A0, arg0 + 0x19460);
        } else {
            idx = (u8)(s8)func_088DE060(D_09A4F0D0, arg1);
            func_09C56EB8_game_sub(obj, arg0 + idx * 0x20 + 0x194A0, arg0 + idx * 0x140 + 0x19520, arg0 + idx * 0x10 + 0x19A20);
        }
        return obj;
    }
    return 0;
}
