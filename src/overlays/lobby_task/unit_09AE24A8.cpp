/* unit_09AE24A8: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE24A8_lobby_task.
 *
 * Applies the chosen palette colour to one armour part or to all of them.
 */
#include "unk_player.h"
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
extern s32 D_089B7E54[];
extern Unk09A4F0C4 *D_09A4F0C4;

extern void func_088DA974(Unk088CE05C *, char *, s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09AEE320_lobby_task(Menu *, u8, u8);

static inline void put_at(Unk089CC438_6AC3E *cols, u8 i, Unk089CC438_6AC3E *c) {
    Unk089CC438 *g = D_089CC438;

    *(u8 *)&cols[i] = *(u8 *)c;
    g->unk4A0.unk6A79E[i].unk1 = c->unk1;
    g->unk4A0.unk6A79E[i].unk2 = c->unk2;
    g->unk4A0.unk6A79E[i].unk3 = c->unk3;
}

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

void func_09AE24A8_lobby_task(Menu *arg0) {
    UnkObj_A *pl;
    s32 i;

    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    Unk089CC438_6AC3E *cols = D_089CC438->unk4A0.unk6A79E;
    Unk089CC438_6AC3E col = cols[arg0->unk69];
    Unk089CC438_6AC3E c;
    if (arg0->unk68 == 0xB) {
        col.unk0_4 = 1;
        if (arg0->unk65 == 0) {
            for (i = 0; i < 5; i++) {
                if ((u8)func_09AEE320_lobby_task(arg0, 3, i) == 1) {
                    c = get_color(i);
                    c.unk0_4 = col.unk0_4;
                    put_color(i, &c);
                    func_088DA974((Unk088CE05C *)(char *)pl, (char *)&c, (u8)i);
                }
            }
        } else {
            put_at(cols, arg0->unk69, &col);
            func_088DA974((Unk088CE05C *)(char *)pl, (char *)&col, arg0->unk69);
        }
    } else {
        union {
            s32 w;
            u8 b[4];
        } pal;
        pal.w = D_089B7E54[arg0->unk68];
        if (arg0->unk65 == 0) {
            for (i = 0; i < 5; i++) {
                if ((u8)func_09AEE320_lobby_task(arg0, 3, i) == 1) {
                    c = get_color(i);
                    c.unk1 = pal.b[0];
                    c.unk2 = pal.b[1];
                    c.unk3 = pal.b[2];
                    c.unk0_4 = 0;
                    put_color(i, &c);
                    func_088DA974((Unk088CE05C *)(char *)pl, (char *)&c, (u8)i);
                }
            }
        } else {
            col.unk1 = pal.b[0];
            col.unk2 = pal.b[1];
            col.unk3 = pal.b[2];
            col.unk0_4 = 0;
            put_at(cols, arg0->unk69, &col);
            func_088DA974((Unk088CE05C *)(char *)pl, (char *)&col, arg0->unk69);
        }
    }
}

}
