/* unit_09AE1440: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE1440_lobby_task.
 *
 * One step of the equipment set registration: writes the current items and
 * the colours of the five armour parts to the selected set.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Color {
    u8 lo : 4;
    u8 hi : 4;
    u8 r;
    u8 g;
    u8 b;
} Color;

typedef struct Menu {
    char pad0[0x30];
    s32 flags;
    u8 unk34;
    char pad35[2];
    u8 unk37;
    char pad38;
    u8 unk39;
    u8 unk3A;
    char pad3B[5];
    u16 unk40[2];
    u16 unk44;
    char pad46;
    u8 unk47;
    s32 unk48;
    char pad4C[8];
    u8 unk54;
    char pad55[2];
    u8 unk57;
    s16 unk58;
    char pad5A[2];
    s8 unk5C;
    u8 unk5D;
    u8 unk5E;
    u8 unk5F;
    u8 unk60;
    char pad61[4];
    u8 unk65;
    u8 unk66;
    u8 unk67;
    u8 unk68;
    u8 unk69;
    u8 unk6A;
    Color unk6B[5];
    u8 unk7F;
} Menu;

typedef struct Set {
    u16 item[6];
    Color color[5];
} Set;

typedef struct Rec {
    char pad0[0x4020];
    u16 unk4020[6];
    char pad402C[0x308];
    Set set[1];
    char pad4354[0x6644A];
    Color color[5];
} Rec;

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBEC;
extern s32 D_08A62D8C;

extern s32 func_0881C45C(char *, u8 *, u16, u8);
extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_09AE6F28_lobby_task(Menu *, u16, s32);
extern s32 func_09AE7020_lobby_task(Menu *, u16);
extern void func_09AE8F50_lobby_task(Menu *, u8);
extern u8 func_09AEE320_lobby_task(Menu *, s32, u8);

u16 func_09AE1440_lobby_task(Menu *arg0, u16 arg1) {
    Rec *rec = (Rec *)((char *)D_089CC438 + 0x4A0);
    s32 i;

    switch (arg0->unk3A) {
    case 0:
        if (arg1 & 0x4000) {
            arg0->unk3A++;
            if ((s32)((D_089CC438->unk6AC3D & 1) != 0) == 1 || (s32)((D_089CC438->unk6AC3D & 4) != 0) == 1) {
                *(u16 *)(D_089CBBEC + 0x5FC) = 0x2F;
            } else {
                *(u16 *)(D_089CBBEC + 0x5FC) = 0x28;
            }
            arg0->unk47 = 1;
            arg0->unk54 = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if (func_0881C45C(D_089CBBEC, &arg0->unk7F, arg1, 0x14) != 0) {
            func_09AE8F50_lobby_task(arg0, arg0->unk7F);
        } else {
            return func_09AE7020_lobby_task(arg0, arg1);
        }
        break;
    case 1:
        func_09AE6F28_lobby_task(arg0, arg1, 0);
        if (arg1 & 0x4000) {
            if (arg0->unk47 == 0) {
                arg0->unk3A = 0;
                *(u16 *)(D_089CBBEC + 0x5FC) = 0x27;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                rec->set[arg0->unk7F].item[0] = rec->unk4020[0];
                rec->set[arg0->unk7F].item[1] = rec->unk4020[1];
                rec->set[arg0->unk7F].item[2] = rec->unk4020[2];
                rec->set[arg0->unk7F].item[3] = rec->unk4020[3];
                rec->set[arg0->unk7F].item[4] = rec->unk4020[4];
                rec->set[arg0->unk7F].item[5] = rec->unk4020[5];
                for (i = 0; i < 5; i++) {
                    Color *c = &rec->set[arg0->unk7F].color[i];
                    c->lo = 0;
                    c->hi = 0;
                    c->r = c->g = c->b = 0xFF;
                    if ((u8)func_09AEE320_lobby_task(arg0, 2, i) == 1) {
                        rec->set[arg0->unk7F].color[i].lo = rec->color[i].lo;
                    }
                    if ((u8)func_09AEE320_lobby_task(arg0, 3, i) == 1) {
                        rec->set[arg0->unk7F].color[i].hi = rec->color[i].hi;
                        rec->set[arg0->unk7F].color[i].r = rec->color[i].r;
                        rec->set[arg0->unk7F].color[i].g = rec->color[i].g;
                        rec->set[arg0->unk7F].color[i].b = rec->color[i].b;
                    }
                }
                func_09AE8F50_lobby_task(arg0, arg0->unk7F);
            } else {
                arg0->unk3A = 0;
                *(u16 *)(D_089CBBEC + 0x5FC) = 0x27;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
        } else if (arg1 & 0x2000) {
            if (arg0->unk47 == 0) {
                arg0->unk47 = 1;
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            } else {
                arg0->unk3A = 0;
                *(u16 *)(D_089CBBEC + 0x5FC) = 0x27;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    }
    return 0;
}
