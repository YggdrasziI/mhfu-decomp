/* unit_09C257C8: 0x09C257C8-0x09C25DA0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C257C8_game_sub and its initialised locals at 0x09CD0798 (0x30 bytes) and 0x09CD07C8 (0x10 bytes).
 */
#include "unk_village.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* unit_09C257C8: 0x09C257C8-0x09C25DA0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C257C8_game_sub.
 */

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70;
extern u16 D_09B05DE0[];
extern u16 D_09B05DF8;
extern u16 D_09B05DFA;
extern u16 D_09B05DFC;
extern u16 D_089AC588[];
extern char D_09CD0720_game_sub[];
extern char D_09CD0722_game_sub[];
extern char D_09CD0724_game_sub[];
extern char D_09CD0726_game_sub[];
extern char D_09CD05E0_game_sub[];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E40(Unk08A631A8 *, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern int sprintf(char *, char *, ...);
extern void func_088912BC(Unk08A631A8 *, s16, s16, char *);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08833290(Unk089CBBEC *, u16, s32, char *, s32);
extern void func_088BA704(s32, s32);
extern char *func_0885151C(Unk089CC438 *, u16);

void func_09C257C8_game_sub(Unk09CFBBC8 *arg0) {
    char out[0x200];
    char buf[0x200];
    s32 k;
    Unk089CBBEC *g;
    s16 n;
    s16 i;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s32 off;
    char *text;
    u16 *p;
    s8 len;
    s8 v;

    k = *(s32 *)((char *)D_08A631A0 + 0xF80000 - 0x5A8C);
    v = arg0->unk1F9;
    if (v == -1) {
        return;
    }
    if (v >= 100) {
        return;
    }
    n = v;
    if (arg0->unk152 == 7 && (arg0->unk1FA & 0x10)) {
        n++;
    }
    i = n;
    off = i * 8;
    x = *(s16 *)(D_09CD0720_game_sub + off);
    y = *(s16 *)(D_09CD0722_game_sub + off);
    w = *(s16 *)(D_09CD0724_game_sub + off);
    h = *(s16 *)(D_09CD0726_game_sub + off);
    g = D_089CBBEC;
    ((char *)g)[0x534] = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)g);
    func_0882DCA0(D_089CBBEC, x, y, w, h, 0xFF);
    func_08890DE8(D_08A631A8, 14, 14);
    func_08890E40(D_08A631A8, 16);
    func_08890E38(D_08A631A8, 0);
    text = func_09A7B790(D_09B22D70, D_09B05DE0[i]);
    if (i == 7 || i == 8 || i == 9 || i == 10 || i == 1) {
        func_08827918(D_089CBBEC, (u16)(x + w / 2), (u16)(y + 10), text, 14, 16);
    } else {
        if (i == 4) {
            p = arg0->unk280.unk70;
            len = 0;
            if (*p != 0) {
                do {
                    buf[len] = ' ';
                    len++;
                    p++;
                } while (*p != 0);
            }
            buf[len] = 0;
            sprintf(out, text, buf);
            {
                s16 t[21] = { 0, 0, 0, 11, 3, 0, 12, 3, 0, 8, 3, 4, 8, 3, 4, 8, 3, 4, 0, 0, 0 };
                func_088912BC(D_08A631A8, x + 8 + t[k * 3] * 8 + t[k * 3 + 2], y + t[k * 3 + 1] * 16 + 10,
                              (char *)arg0->unk280.unk70);
            }
        } else if (i == 11) {
            sprintf(out, text, arg0->unk1F8 / 30 + 1);
        } else {
            sprintf(out, text);
        }
        func_088920A8(D_08A631A8, x + 6, y + 10, out);
    }
    if (i == 4) {
        func_08833290(D_089CBBEC, 16, 2, (char *)&arg0->unk280, 0);
    }
    if (arg0->unk1FA & 1) {
        s16 t2[7] = { 0, 24, 24, 4, 24, 24, 0 };
        func_088BA704((u16)(x + w / 2 - 0x54 + t2[k]), (u16)(y + h - 0x16));
    }
    if (arg0->unk1FA & 2) {
        text = func_09A7B790(D_09B22D70, D_09B05DFC);
        func_08827918(D_089CBBEC, (u16)(x + w / 2), (u16)(y + h - 0x16), text, 14, 16);
    }
    if (arg0->unk1FA & 4) {
        text = func_09A7B790(D_09B22D70, D_09B05DF8);
        func_08827918(D_089CBBEC, (u16)(x + w / 2), (u16)(y + h - 0x26), text, 14, 16);
    }
    if (arg0->unk1FA & 8) {
        text = func_09A7B790(D_09B22D70, D_09B05DFA);
        func_08827918(D_089CBBEC, (u16)(x + w / 2), (u16)(y + h - 0x36), text, 14, 16);
    }
    if (arg0->unk1FA & 0x10) {
        text = func_0885151C(D_089CC438, D_089AC588[arg0->unk166]);
        func_088920A8(D_08A631A8, (s16)(u16)(x + w / 2 - 0x2A), (s16)(u16)(y + h - 0x16), D_09CD05E0_game_sub,
                      text);
    }
}
