/* unit_09C339D8: 0x09C339D8-0x09C33C44, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C339D8_game_sub.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *func_088B89B0(char *, s32);
extern s32 func_088627AC(char *);
extern char *func_08859B44(void *, s32, s32);
extern s32 func_08862710(char *);
extern s32 func_088623DC(char *, char *, char *, s32);
extern void func_088642FC(char *);
extern void func_09C33C48_game_sub(char *, char *, char *, f32, f32, f32);
extern void func_088640F8(char *, char *, f32, f32, f32);
extern void func_088641C0(char *);
extern s32 func_08862518(char *, char *, char *, u8);

void func_09C339D8_game_sub(Unk09D19760 *p, char *src, s32 arg) {
    s32 idx;
    u8 *flag;
    char *e;
    char *res;
    char *m;
    s32 n;
    char *slot;
    f32 x, y, z;

    idx = (u8)arg;
    flag = (u8 *)((char *)idx + (s32)p + 0x19490);
    if (*flag != 0) {
        (*flag)++;
        return;
    }
    e = func_088B89B0(src, 5);
    if (e != 0) {
        n = *(u16 *)(e + 0x1C);
        res = func_08859B44(&p->unk19004, (s32)((char *)(func_088627AC(e) * 16) + n * 8), 0x10);
        func_088623DC(p->unk194A0[idx], res, e, func_08862710(e));
        *flag = 1;
    }
    e = func_088B89B0(src, 4);
    if (e != 0) {
        n = *(s32 *)(e + 4);
        if (*(s32 *)e & 0x80000000) {
            n--;
        }
        res = func_08859B44(&p->unk19004, n * 0x250, 0x10);
        slot = (char *)(idx * 32) + (s32)p;
        z = *(f32 *)(slot + 0x194B8);
        y = *(f32 *)(slot + 0x194B4);
        x = *(f32 *)(slot + 0x194B0);
        m = p->unk19520[idx];
        if (m != 0) {
            func_088642FC(m);
            func_09C33C48_game_sub(m, e, res, x, y, z);
            func_088640F8(m, 0, 1.0f, 1.0f, 1.0f);
            func_088641C0(m);
        }
        *flag = 1;
    }
    e = func_088B89B0(src, 6);
    if (e != 0) {
        res = func_08859B44(&p->unk19004, *(s32 *)(e + 8) << 5, 0x10);
        func_08862518(p->unk19A20[idx], res, e, 0);
        *flag = 1;
    }
}
