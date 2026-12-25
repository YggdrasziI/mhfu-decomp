/* unit_0889EA4C: 0x0889EA4C-0x0889EAE8 (ULES01213)
 *
 * Bounds (hypothesis): a run of functions that only jump to another one (tail
 * calls), between larger functions that stay in assembly. The three runs at
 * 0x0889EA4C, 0x0889EC78 and 0x0889EE40 are probably pieces of one source file.
 * Parameters and return types are not known: the forwarders are written without
 * arguments, which compiles to the same code.
 */
#include "unk_sound.h"

typedef int s32;

typedef unsigned short u16;

extern s32 func_0889ECB8(int a, int b, s32 *);
extern void func_0889EC78(void *);
extern void func_0889EC80(char *);
extern s32 func_0889EC88(char *);
extern void func_0889EC90(char *, void *);
extern void func_0889EC98(char *);
extern int func_0889ECA0(int i, int v);
extern s32 func_0889ECA8(char *);
extern s32 func_0889ECB0(char *, char *, void *);
extern void func_0889EE48(s32 *, void *, void *);
extern void func_0889EE50(void);
extern void func_0889EE58(void);
extern void func_0889EE60(s32 *);
extern void func_0889EE68(s32 *);
extern void func_0889EE70(s32 *);
extern void func_0889EE78(s32 *);
extern void func_0889EE88(s32 *, void *, void *);
extern void func_0889EE90(s32 *, void *, void *, void *);
extern void func_0889EE98(s32 *);

void func_0889EA4C(void *arg0) {
    func_0889EC78(arg0);
}

void func_0889EA54(void *arg0) {
    func_0889EC80(arg0);
}

s32 func_0889EA5C(void *arg0) {
    return func_0889EC88(arg0);
}

void func_0889EA64(void *arg0, void *arg1) {
    func_0889EC90(arg0, arg1);
}

int func_0889EA6C(int i, int v) {
    return func_0889ECA0(i, v);
}

s32 func_0889EA74(void *arg0) {
    return func_0889ECA8(arg0);
}

s32 func_0889EA7C(void *arg0, void *arg1, s32 *arg2) {
    return func_0889ECB0(arg0, arg1, arg2);
}

void func_0889EA84(void *arg0, void *arg1, s32 *arg2) {
    func_0889EE48(arg0, arg1, arg2);
}

void func_0889EA8C(void *arg0) {
    func_0889EE98(arg0);
}

void func_0889EA94(Unk08A62D84 *arg0, void *arg1) {
    func_0889EE50();
}

void func_0889EA9C(void *arg0) {
    func_0889EE60(arg0);
}

void func_0889EAA4(void *arg0) {
    func_0889EE70(arg0);
}

void func_0889EAAC(Unk08A62D84 *arg0, void *arg1) {
    func_0889EE58();
}

void func_0889EAB4(void *arg0) {
    func_0889EE68(arg0);
}

void func_0889EABC(void *arg0) {
    func_0889EE78(arg0);
}

void func_0889EAC4(void *arg0, void *arg1, s32 *arg2) {
    func_0889EE88(arg0, arg1, arg2);
}

void func_0889EACC(void *arg0, void *arg1, s32 *arg2, char *arg3) {
    func_0889EE90(arg0, arg1, arg2, arg3);
}

void func_0889EAD4(void *arg0) {
    func_0889EC98(arg0);
}

s32 func_0889EADC(u16 a, u16 b, s32 *arg2) {
    return func_0889ECB8(a, b, arg2);
}
