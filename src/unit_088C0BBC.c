/* unit_088C0BBC: 0x088C0BBC-0x088C0E58 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (unit_088C0940 and text_088C0E58). Same layout as func_088C0940,
 * with the records reached through the pointer at +0x950, read again at each
 * use (REC); only the formatting block keeps it in a local.
 *
 * Optimized for speed: the divisions by 60 are multiplications. Parameter types
 * of func_08891474 and func_088912BC are the ones that schedule the argument
 * loads as in the original.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_save.h"
#include "unk_import.h"

#define REC ((Unk09A44C60_950 *)(arg0->unk950 + i * 0x15000))

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern s16 D_089B2DF0[][10];
extern char D_089B4E3C;
extern char D_089B4E58;

extern char *func_08851680(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_08891474(Unk08A631A8 *, s32, s16, char *, ...);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_088912BC(Unk08A631A8 *, s16, s32, char *);
extern void func_08831F3C(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);

void func_088C0BBC(Unk09A44C60 *arg0) {
    char text[0x100];
    s32 i;
    char *name;
    char *unit;
    u32 t;
    s16 *e;
    Unk09A44C60_950 *p;

    for (i = 0; i < 3; i++) {
        if (REC->unk1000[0].unk0.unk0 != 0) {
            if (REC->unk1000[0].unk0.unk1 == 0) {
                name = func_08851680(D_089CC438, 0x10);
            } else {
                name = func_08851680(D_089CC438, 0x11);
            }
            p = REC;
            t = p->unk1000[0].unk0.unk3334 / 60;
            unit = func_08851680(D_089CC438, 0xF);
            sprintf(text, &D_089B4E3C, i + 1, unit, t / 60, t % 60, name, func_08851680(D_089CC438, 0x12), p->unk1000[0].unk0.unk6C);
        } else {
            sprintf(text, &D_089B4E58, i + 1, func_08851680(D_089CC438, 0x13));
        }
        e = D_089B2DF0[i + 2];
        func_088BA5BC(e[0], e[1], e[2], e[3]);
        func_08891474(D_08A631A8, e[6], e[7], text);
        if (REC->unk1000[0].unk0.unk0 != 0) {
            func_08890DE8(D_08A631A8, 0x10, 0xE);
            func_088912BC(D_08A631A8, (u16) D_089B2DF0[i][0x1A] + 0xE, D_089B2DF0[i][0x1B], (char *)REC->unk1000[0].unk0.unk54);
            func_08890DE8(D_08A631A8, 0xE, 0xE);
        }
    }
    e = D_089B2DF0[arg0->unk8 + 2];
    func_08831F3C(D_089CBBEC, (u16) e[0] + 4, (u16) e[1] + 3, (u16) e[2] - 8, (u16) e[3] - 6, 0, 0x80, 0);
}