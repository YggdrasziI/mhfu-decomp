/* unit_09C224C0: 0x09C224C0-0x09C23428, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C224C0_game_sub, and its jump
 * table at 0x09CF9438 (10 words).
 */

#include "unk_village.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_game.h"
#include "unk_net.h"

/* func_09C224C0_game_sub (game_sub.ovl, ULES01213), 0x09C224C0-0x09C23428.
 * State machine (state byte at +0x152) driven by the button word returned
 * by func_0884FB6C; copies 0x70-byte entries (the record of
 * func_09C23428_game_sub) by C++ structure assignment.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct { u8 a, b, c; } Tri;
typedef struct { s16 a, b; } S16Pair;
typedef struct { f32 a, b; } F32Pair;
typedef struct { s8 a, b; } S8Pair;

typedef struct {
    s8 unk0;
    u8 unk1;
    s8 unk2;
    s8 unk3;
    s16 unk4;
    s8 unk6;
    Tri unk7;
    Tri unkA;
    s8 unkD;
    s8 unkE;
    u8 unkF;
    u16 unk10;
    S16Pair unk12;
    u8 unk16;
    f32 unk18;
    f32 unk1C;
    u16 unk20;
    u16 unk22;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u8 unk28;
    s8 unk29;
    s16 unk2A;
    u8 unk2C;
    s32 unk30;
    F32Pair unk34;
    F32Pair unk3C;
    Tri unk44;
    Tri unk47;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    S8Pair unk4E[9];
    S8Pair unk60[8];
} Ent;

typedef struct {
    Ent e;
    u8 x[0x12];
} Rec;

typedef struct {
    char pad0[0x1FC];
    Rec r1FC;
    Rec r280;
} Obj;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23B10_lobby_task;
extern u16 D_09B052EE_lobby_task;
extern u16 D_09B052F0_lobby_task;
extern Unk09CFBC28 *D_09CFBC28_game_sub;
extern Unk09CFBBC8 *D_09CFBBC8_game_sub;
extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_088511B4(Unk089CC438 *, Unk089CC438_696FC *);
extern void func_08858840(Unk089CC438 *, s32, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882BB8(Unk08A62D8C *, s32, s32);
extern void func_0888571C(Unk08A62D8C *, s32, s32);
extern void func_08885870(Unk08A62D8C *, s32, s32);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void func_09A7BA50(Unk09B22D70 *, s32);
extern s32 func_09AEE6D0(char *);
extern void func_09AEE810(char *);
extern void func_09AEEAC8(char *);
extern s32 func_09AEEB20(char *);
extern s32 func_09AEEB30(char *);
extern s32 func_09AEEB40(char *);
extern void func_09AEEB50(char *, char *, s32);
extern void func_09AEEB60(char *, char *, s32);
extern void func_09AEEB70(char *, char *, s32);
extern void func_09AEEB80(char *, char *, s32);
extern Ent *func_09C23428_game_sub(Ent *, Ent *);
extern void func_09C26678_game_sub(Unk09CFBBC8 *);
extern void func_09C267D0_game_sub(char *, Unk089CC438_696FC *);
extern u8 func_09C27528_game_sub(Unk09CFBBC8 *);
extern void func_09C278F0_game_sub(Unk09CFBBC8 *, char *, char *);
extern void func_09C27B30_game_sub(Unk09CFBBC8 *, char *, char *);
extern void func_09C2B278_game_sub(Unk09CFBC28 *);
extern void func_09C2B730_game_sub(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998_game_sub(Unk09CFBC28 *);
extern int memcpy(char *, char *, s32);
extern s32 sceNetAdhocDiscoverRequestSuspend(void);
extern s32 sceWlanGetSwitchState(void);
}

extern "C" s32 func_09C224C0_game_sub(Unk09CFBBC8 *p)
{
    u16 b;
    s8 i;
    s32 idx;
    s32 st;
    u8 r;
    char *q;

    b = func_0884FB6C(D_089CC438);
    switch (p->unk152) {
    case 0:
        if (b & 0x80) {
            if (p->unk166 != 0) {
                func_09A7BA50(D_09B22D70_lobby_task, 1);
                p->unk166 = 0;
                break;
            }
        }
        if (b & 0x20) {
            if (p->unk166 != 1) {
                func_09A7BA50(D_09B22D70_lobby_task, 1);
                p->unk166 = 1;
                break;
            }
        }
        if ((b & 0x4000) && p->unk166 == 0) {
            if ((s32)(sceWlanGetSwitchState() == 1) == 1) {
                p->unk152 = 1;
                D_089CC438->unk6AF0C = 0;
                p->unk1F8 = 10;
                func_08885870(D_08A62D8C, p->unk1F8, 0);
                func_08882B58(D_08A62D8C, 0, p->unk1F8);
                p->unk1F9 = -1;
                p->unk1FA = 0;
                p->unk157 = 1;
                return 0;
            }
            func_09C2B730_game_sub(D_09CFBC28_game_sub, 0x82, func_09A7B790(D_09B22D70_lobby_task, D_09B052EE_lobby_task), 0x12);
            p->unk152 = 9;
            p->unk1FA = 0x10;
            break;
        }
        if (((b & 0x4000) && p->unk166 == 1) || (b & 0x2000)) {
            p->unk151 = 3;
            p->unk157 |= 0xC;
            p->unk156 = 0x20;
            return 3;
        }
        break;
    case 1:
        if (p->unk1F8 > 0) {
            p->unk1F8 -= 1;
            break;
        }
        if (func_09AEE6D0(D_09B23B10_lobby_task) < 0) {
            p->unk152 = 6;
            p->unk1F9 = 7;
            p->unk166 = 1;
            p->unk1F8 = 0x5A;
            break;
        }
        *(Ent *)&p->unk1FC.unk0.unk0 = *((Ent *)p->unk1F4);
        memcpy((char *)p->unk1FC.unk70, (char *)&D_089CC438->unk4A0, 0x12);
        func_09AEEB50(D_09B23B10_lobby_task, (char *)&p->unk1FC, 0x84);
        func_09AEEB60(D_09B23B10_lobby_task, (char *)&p->unk280, 0x84);
        func_09AEEB70(D_09B23B10_lobby_task, (char *)&p->unk304, 1);
        func_09AEEB80(D_09B23B10_lobby_task, (char *)&p->unk305, 1);
        p->unk1FB = 0;
        p->unk152 = 2;
    case 2:
        if (p->unk1F8 > 0) {
            p->unk1F8 -= 1;
        }
        if (func_09AEEB40(D_09B23B10_lobby_task) != 0 && D_089CC438->unk6AF0C == 1
            && p->unk1FB == 0) {
            p->unk1F9 = 1;
            D_089CC438->unk6AF0C = 0;
            p->unk1FB = 1;
        }
        func_09AEE810(D_09B23B10_lobby_task);
        if (func_09AEEB30(D_09B23B10_lobby_task) != 0 && p->unk1F9 != 2) {
            p->unk1F9 = 2;
            p->unk1F8 = 0x5A;
        }
        if (func_09AEEB20(D_09B23B10_lobby_task) == 0) {
            func_09AEEAC8(D_09B23B10_lobby_task);
            p->unk152 = 3;
        }
        break;
    case 3:
        if (p->unk1F8 > 0) {
            p->unk1F8 -= 1;
        }
        if (p->unk1F8 != 0) {
            break;
        }
        st = ((Unk09B23B10 *) D_09B23B10_lobby_task)->unk5C;
        if (st == 0) {
            if (p->unk305 == 0) {
                func_088511B4(D_089CC438, p->unk1F4);
                func_09C278F0_game_sub(D_09CFBBC8_game_sub, ((char *)p->unk1F4), (char *)p->unk280.unk70);
            }
            if (p->unk304 == 0) {
                p->unk280.unk0.unk22 = 0;
                p->unk280.unk0.unk22 = 0;
                p->unk280.unk0.unk2A = 0;
                p->unk280.unk0.unk0 = 0;
                p->unk280.unk0.unk12.unk0 = 0;
                p->unk280.unk0.unk12.unk2 = 0;
                p->unk280.unk0.unk20 &= 0xFF55;
                p->unk280.unk0.unk20 |= 0x55;
                p->unk280.unk0.unk24 = 0;
                p->unk280.unk0.unk25 = 0;
                p->unk280.unk0.unk4A = 0;
                for (i = 3; i < 13; i++) {
                    if (D_089CC438->unk4A0.unk6974C[i].unk0 == 0) {
                        idx = (u8)i;
                        if (idx < 13) {
                            func_09C23428_game_sub((Ent *)&D_089CC438->unk4A0.unk6974C[idx], (Ent *)(&p->unk280));
                            if (idx < 3) {
                                D_089CC438->unk4A0.unk6974C[idx].unk0 = 8;
                            } else {
                                D_089CC438->unk4A0.unk6974C[idx].unk0 = 4;
                            }
                            D_089CC438->unk4A0.unk6974C[idx].unk10 = 0;
                            D_089CC438->unk4A0.unk69CFD[idx] = 0;
                            func_09C267D0_game_sub((char *)p, &p->unk280.unk0);
                            func_09C26678_game_sub(p);
                        }
                        func_08858840(D_089CC438, 3, p->unk280.unk0.unk1);
                        ((Obj *)(char *)p)->r280.e = *(Ent *)&D_089CC438->unk4A0.unk6974C[i];
                        break;
                    }
                }
                func_09C27B30_game_sub(D_09CFBBC8_game_sub, (char *)&p->unk280, (char *)p->unk280.unk70);
                p->unk152 = 4;
                p->unk1F9 = 3;
                p->unk1F8 = 0x5A;
            } else {
                p->unk152 = 6;
                p->unk1F9 = 5;
                p->unk166 = 1;
                p->unk1F8 = 0x5A;
            }
            break;
        }
        if ((s32)(sceWlanGetSwitchState() == 1) == 1) {
            if (st == 3) {
                p->unk152 = 7;
                p->unk1F9 = 9;
                p->unk166 = 1;
                p->unk1F9 += 100;
            } else if (st == 2) {
                p->unk152 = 8;
                p->unk1F9 = 11;
                p->unk1FA = 2;
                p->unk1F8 = 150;
            } else if (st == 1) {
                p->unk152 = 6;
                p->unk1F9 = 7;
                p->unk166 = 1;
                p->unk1F8 = 0x5A;
            }
            break;
        }
        func_09C2B730_game_sub(D_09CFBC28_game_sub, 0x82, func_09A7B790(D_09B22D70_lobby_task, D_09B052F0_lobby_task), 0x12);
        p->unk152 = 9;
        p->unk1FA = 0x10;
        break;
    case 4:
        if (p->unk1F8 > 0) {
            p->unk1F8 -= 1;
        }
        if (p->unk1F8 != 0) {
            break;
        }
        D_089CC438->unk6AF0C = 0;
        sceNetAdhocDiscoverRequestSuspend();
        p->unk152 = 5;
        p->unk1F9 = -1;
        break;
    case 5:
        q = (char *)D_089CC438 + 0x6AF0C;
        if (*(u8 *)q == 1) {
            *(u8 *)q = 0;
            p->unk1F9 = 4;
            p->unk1FA = 1;
            func_0888571C(D_08A62D8C, 4, 0);
            func_08882BB8(D_08A62D8C, 0, 4);
            break;
        }
        if (!(p->unk1FA & 1)) {
            break;
        }
        if (!(b & 0x6000)) {
            break;
        }
        p->unk151 = 1;
        p->unk157 = 0;
        p->unk156 = p->unk153;
        r = func_09C27528_game_sub(p);
        if (r == 0) {
            p->unk156 = 0x13;
        } else if (r == 1) {
            p->unk156 = 0x14;
        }
        if (b & 0x2000) {
            return 3;
        }
        return 0;
    case 6:
        if (p->unk1F8 > 0) {
            p->unk1F8 -= 1;
        }
        if (p->unk1F8 != 0) {
            break;
        }
        D_089CC438->unk6AF0C = 0;
        if (sceNetAdhocDiscoverRequestSuspend() < 0) {
            p->unk1FA = 0x18;
            if (p->unk1F9 >= 99) {
                p->unk1F9 -= 100;
            }
            func_0888571C(D_08A62D8C, 4, 0);
            func_08882BB8(D_08A62D8C, 0, 4);
        } else {
            if (p->unk1F9 < 99) {
                p->unk1F9 += 100;
            }
        }
        p->unk152 = 7;
        break;
    case 7:
        q = (char *)D_089CC438 + 0x6AF0C;
        if (*(u8 *)q == 1) {
            *(u8 *)q = 0;
            p->unk1FA = 0x18;
            if (p->unk1F9 >= 99) {
                p->unk1F9 -= 100;
            }
            func_0888571C(D_08A62D8C, 4, 0);
            func_08882BB8(D_08A62D8C, 0, 4);
            break;
        }
        if (!(p->unk1FA & 0x10)) {
            break;
        }
        if (b & 0x80) {
            if (p->unk166 != 0) {
                func_09A7BA50(D_09B22D70_lobby_task, 1);
                p->unk166 = 0;
                break;
            }
        }
        if (b & 0x20) {
            if (p->unk166 != 1) {
                func_09A7BA50(D_09B22D70_lobby_task, 1);
                p->unk166 = 1;
                break;
            }
        }
        if ((b & 0x4000) && p->unk166 == 0) {
            if ((s32)(sceWlanGetSwitchState() == 1) == 1) {
                p->unk152 = 1;
                D_089CC438->unk6AF0C = 0;
                p->unk1F8 = 10;
                func_08885870(D_08A62D8C, p->unk1F8, 0);
                func_08882B58(D_08A62D8C, 0, p->unk1F8);
                p->unk1F9 = -1;
                p->unk1FA = 0;
                p->unk157 = 1;
                return 0;
            }
            func_09C2B730_game_sub(D_09CFBC28_game_sub, 0x82, func_09A7B790(D_09B22D70_lobby_task, D_09B052EE_lobby_task), 0x12);
            p->unk152 = 9;
            p->unk1FA = 0x10;
            break;
        }
        if ((b & 0x4000) && p->unk166 == 1) {
            p->unk151 = 1;
            p->unk157 = 0;
            p->unk156 = p->unk153;
            return 0;
        }
        if (b & 0x2000) {
            p->unk151 = 1;
            p->unk157 = 0;
            p->unk156 = p->unk153;
            return 3;
        }
        break;
    case 8:
        if (b & 0x2000) {
            p->unk151 = 1;
            p->unk157 = 0;
            p->unk156 = p->unk153;
            func_0888571C(D_08A62D8C, 0, 0);
            func_08882BB8(D_08A62D8C, 0, 4);
            return 3;
        }
        if ((s32)(sceWlanGetSwitchState() == 1) == 0) {
            func_09C2B730_game_sub(D_09CFBC28_game_sub, 0x82, func_09A7B790(D_09B22D70_lobby_task, D_09B052F0_lobby_task), 0x12);
            p->unk152 = 9;
            p->unk1FA = 0x10;
            break;
        }
        if (p->unk1F8 > 0) {
            p->unk1F8 -= 1;
        }
        if (p->unk1F8 != 0) {
            break;
        }
        p->unk152 = 1;
        p->unk1F9 = -1;
        p->unk1FA = 0;
        D_089CC438->unk6AF0C = 0;
        break;
    case 9:
        if (b & 0x4000) {
            func_09C2B998_game_sub(D_09CFBC28_game_sub);
            p->unk151 = 1;
            p->unk157 = 0;
            p->unk156 = p->unk153;
            func_0888571C(D_08A62D8C, 0, 0);
            func_08882BB8(D_08A62D8C, 0, 4);
            func_09A7BA50(D_09B22D70_lobby_task, 6);
        }
        func_09C2B278_game_sub(D_09CFBC28_game_sub);
        break;
    }
    return 2;
}
