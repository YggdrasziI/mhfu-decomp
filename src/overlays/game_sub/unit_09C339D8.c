/* unit_09C339D8: 0x09C339D8-0x09C33C44, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C339D8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_model.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern UnkObj_A_50_0 *func_088B89B0(char *, s32);
extern s32 func_088627AC(UnkObj_A_50_0 *);
extern UnkObj_A_80_110 *func_08859B44(void *, s32, s32);
extern char *func_08862710(UnkObj_A_50_0 *);
extern s32 func_088623DC(UnkObj_A_50 *, UnkObj_A_80_110 *, UnkObj_A_50_0 *, void *);
extern void func_088642FC(UnkObj_A_80 *);
extern void func_09C33C48_game_sub(char *, UnkObj_A_50_0 *, UnkObj_A_80_110 *, f32, f32, f32);
extern void func_088640F8(UnkObj_A_80 *, char *, f32, f32, f32);
extern void func_088641C0(UnkObj_A_80 *);
extern s32 func_08862518(UnkObj_A_70 *, UnkObj_A_80_110 *, UnkObj_A_50_0 *, u8);

void func_09C339D8_game_sub(Unk09D19760 *p, char *src, s32 arg) {
    s32 idx;
    u8 *flag;
    UnkObj_A_50_0 *e;
    UnkObj_A_80_110 *res;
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
        n = e->unk1C;
        res = func_08859B44(&p->unk19004, (s32)((char *)(func_088627AC(e) * 16) + n * 8), 0x10);
        func_088623DC(&p->unk194A0[idx], res, e, func_08862710(e));
        *flag = 1;
    }
    e = func_088B89B0(src, 4);
    if (e != 0) {
        n = *(s32 *)((char *)e + 4);
        if (*(s32 *)e & 0x80000000) {
            n--;
        }
        res = func_08859B44(&p->unk19004, n * 0x250, 0x10);
        slot = (char *)(idx * 32) + (s32)p;
        z = *(f32 *)(slot + 0x194B8);
        y = *(f32 *)(slot + 0x194B4);
        x = *(f32 *)(slot + 0x194B0);
        m = (char *)&p->unk19520[idx];
        if (m != 0) {
            func_088642FC((UnkObj_A_80 *)m);
            func_09C33C48_game_sub(m, e, res, x, y, z);
            func_088640F8((UnkObj_A_80 *)m, 0, 1.0f, 1.0f, 1.0f);
            func_088641C0((UnkObj_A_80 *)m);
        }
        *flag = 1;
    }
    e = func_088B89B0(src, 6);
    if (e != 0) {
        res = func_08859B44(&p->unk19004, e->unk8 << 5, 0x10);
        func_08862518(&p->unk19A20[idx], res, e, 0);
        *flag = 1;
    }
}
