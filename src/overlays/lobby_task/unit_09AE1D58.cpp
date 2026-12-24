/* unit_09AE1D58: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE1D58_lobby_task.
 *
 * One step of the armour colour choice: part list, then palette or free
 * colour, with the previous colours kept at +0x6B for a cancel.
 */
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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
    Unk089CC438_6AC3E unk6B[5];
    u8 unk7F;
} Menu;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088DA974(Unk088CE05C *, char *, s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AE24A8_lobby_task(Menu *);
extern void func_09AE2878_lobby_task(Menu *);
extern u8 func_09AEE320_lobby_task(Menu *, u8, u8);
extern u8 func_09AEE458_lobby_task(Menu *);
extern u8 func_09AEE5A8_lobby_task(Menu *, u8);

static inline Unk089CC438_6AC3E get_color(u8 i) {
    return D_089CC438->unk4A0.unk6A79E[i];
}

static inline void put_color(u8 i, Unk089CC438_6AC3E *c) {
    Unk089CC438 *g = D_089CC438;

    *(u8 *)&g->unk4A0.unk6A79E[i] = *(u8 *)c;
    g->unk4A0.unk6A79E[i].unk1 = c->unk1;
    g->unk4A0.unk6A79E[i].unk2 = c->unk2;
    g->unk4A0.unk6A79E[i].unk3 = c->unk3;
}

u16 func_09AE1D58_lobby_task(Menu *arg0, u16 arg1) {
    UnkObj_A *pl;
    u8 ok;
    s32 i;
    u8 n;

    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    Unk089CC438_6AC3E col = get_color(arg0->unk69);
    D_089CBBEC->unk5E8 &= ~4;
    switch (arg0->unk66) {
    case 0:
        arg0->unk6A = 0;
        arg0->unk66 = 1;
        break;
    case 1:
        func_0881C2E4(D_089CBBEC, &arg0->unk65, arg1, 6);
        if (arg1 & 0x4000) {
            ok = 0;
            switch (arg0->unk65) {
            case 0:
                for (i = 0; i < 5; i++) {
                    if ((u8)func_09AEE320_lobby_task(arg0, 3, i) == 1) {
                        ok = 1;
                        arg0->unk69 = i;
                    }
                }
                break;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                if ((u8)func_09AEE320_lobby_task(arg0, 3, func_09AEE5A8_lobby_task(arg0, arg0->unk65)) == 1) {
                    arg0->unk69 = func_09AEE5A8_lobby_task(arg0, arg0->unk65);
                    ok = 1;
                }
                break;
            }
            if (ok == 1) {
                for (i = 0; i < 5; i++) {
                    Unk089CC438_6AC3E c0 = D_089CC438->unk4A0.unk6A79E[i];
                    arg0->unk6B[i] = c0;
                }
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                Unk089CC438_6AC3E t = get_color(arg0->unk69);
                arg0->unk67 = 1;
                col = t;
                if (arg0->unk65 != 0 || (u8)func_09AEE458_lobby_task(arg0) != 0) {
                    if (arg0->unk65 != 0 && col.unk0_4 == 1) {
                        arg0->unk67 = 0;
                    }
                } else {
                    arg0->unk67 = 0;
                }
                arg0->unk68 = 0;
                arg0->unk66 = 2;
                arg0->flags |= 0x10;
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 2:
        if (col.unk0_4 == 1 || (arg0->unk65 == 0 && (u8)func_09AEE458_lobby_task(arg0) == 0)) {
            if (arg1 & 0xA0) {
                if (arg0->unk67 == 0) {
                    arg0->unk67 = 4;
                } else {
                    arg0->unk67 = 0;
                }
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
        } else {
            func_0881C45C(D_089CBBEC, &arg0->unk67, arg1, 5);
        }
        switch (arg0->unk67) {
        case 0:
            n = (s32)((D_089CC438->unk4A0.unk6A79D & 2) != 0) == 1 ? 0xC : 0xB;
            func_0881C2E4(D_089CBBEC, &arg0->unk68, arg1, n);
            break;
        }
        switch (arg0->unk67) {
        case 1:
        case 2:
        case 3:
            if (arg0->unk60 == 1) {
                func_09AE2878_lobby_task(arg0);
            }
            break;
        }
        if (arg1 & 0x4000) {
            switch (arg0->unk67) {
            case 0:
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                func_09AE24A8_lobby_task(arg0);
                break;
            case 4:
                s32 j;
                for (j = 0; j < 5; j++) {
                    put_color(j, &arg0->unk6B[j]);
                }
                func_088DA974((Unk088CE05C *)(char *)pl, (char *)arg0->unk6B, 0xFF);
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                break;
            }
        } else if (arg1 & 0x2000) {
            arg0->unk47 = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            arg0->unk66 = 3;
            arg0->flags &= ~0x10;
        }
        arg1 &= ~0x2000;
        break;
    case 3:
        arg0->unk66 = 1;
        arg0->flags &= ~0x10;
        arg1 &= ~0x2000;
        break;
    }
    return arg1;
}

}
