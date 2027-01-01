/* unit_08835F7C: 0x08835F7C-0x088375C8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 *
 * .rodata: the jump tables of the two switches (jtbl_08931018, 36 entries;
 * jtbl_089310A8, 6 entries).
 */
#include "unk_village.h"
#include "unk_text.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A0B544 *D_09A0B544;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern Unk09CFBBF0 *D_09CFBBF0_game_sub;
extern char *D_09B0FF88_lobby_task;
extern u16 D_09B04DE0_lobby_task;
extern u16 D_09B04E08_lobby_task[];
extern u16 D_09B05238_lobby_task[];
extern u16 D_09B05278_lobby_task;
extern u16 D_09B05282_lobby_task[];
extern char D_0893B224[];
extern char D_0893B22C[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_08838AB4(Unk089CBBEC *, u8, u8);
extern s32 func_0882A864(Unk089CBBEC *, char *);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern char *func_09A7B7D0(Unk09B22D70 *, u16);
extern void func_0889134C(Unk08A631A8 *, char *, ...);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08838B08(Unk089CBBEC *, s16, s16, s16, s16, u32, u8);
extern void func_08838E0C(Unk089CBBEC *, u16, u16, s32, s32, s32);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C1B868(Unk09CFB898 *);
extern u8 func_09C1B888(Unk09CFB898 *);
extern s32 func_09A62E58(char *, u8);
extern s32 func_09A7BFA8(Unk09B22D70 *);
extern u8 func_0885057C(Unk089CC438 *);
extern s32 func_09C294B8(Unk09CFBBF0 *);
extern s32 func_09C294F8(Unk09CFBBF0 *, u16);
extern s32 func_09C29548(Unk09CFBBF0 *, u16);
extern s32 func_09C29598(Unk09CFBBF0 *);
extern s32 func_09C295E0(Unk09CFBBF0 *);
extern s32 func_09C29630(Unk09CFBBF0 *, u16);
extern s32 func_09C29688(Unk09CFBBF0 *);

#define TXT(id) func_09A7B790(D_09B22D70_lobby_task, id)
#define FLAG() ((s32)((D_08A631A0->unkF7A57C & 1) != 0))
#define MSG(id)                                                                          \
    func_08891474(D_08A631A8, 0x24, 0x12, D_0893B224, TXT(D_09B04DE0_lobby_task), TXT(id)); \
    s = TXT(id)
#define MSG2(id)                                                              \
    func_0889134C(D_08A631A8, D_0893B224, TXT(D_09B04DE0_lobby_task), TXT(id)); \
    s = TXT(id)

void func_08835F7C(Unk089CBBEC *arg0, u32 arg1) {
    s16 n;
    Unk088CE05C *p;
    Unk09AAF308_1 *q;
    Unk09B03F78 *r;
    s16 w;
    char *s;
    s16 w2;
    s16 y;
    s32 t;

    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if ((p->unk299 != 0x10 && (u8)func_08838AB4(arg0, p->unk298, p->unk299) == 1) ||
        p->unk298 != 0 || (u8)func_0882A864(arg0, 0) == 0 ||
        (p->unk298 == 0 && (p->unk299 == 13 || p->unk299 == 14))) {
        arg0->unk535 = 0x28;
        return;
    }
    switch (arg1) {
    case 0:
        arg0->unk534 = 9;
        break;
    case 1:
        arg0->unk534 = 10;
        break;
    case 2:
        arg0->unk534 = 11;
        break;
    case 3:
        arg0->unk534 = 12;
        break;
    case 4:
        arg0->unk534 = 13;
        break;
    case 5:
        arg0->unk534 = 14;
        break;
    }
    func_08890E08(D_08A631A8, (s8)arg1);
    func_08825DA8(arg0);
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 14, 14);
    w = 0x78;
    s = 0;
    if (p->unk554 != 0) {
        if (--arg0->unk535 <= 0) {
            arg0->unk535 = 0x28;
        }
        func_08890DFC(D_08A631A8, 0x24, 0x12);
        q = p->unk554;
        switch (q->unk2) {
        case 1:
            n = 0;
            r = (Unk09B03F78 *)func_09A7B7D0(D_09B22D70_lobby_task, q->unk16);
            switch (r->unk0) {
            case 0x42:
                if (D_089CC438->unk6AF0E == 0xD) {
                    MSG2(D_09B05238_lobby_task[16]);
                } else {
                    MSG2(D_09B05238_lobby_task[9]);
                }
                break;
            case 0x8B:
                if (D_089CC438->unk6AF0E == 0x2E) {
                    MSG2(D_09B05238_lobby_task[14]);
                } else {
                    MSG2(D_09B05238_lobby_task[10]);
                }
                break;
            case 0x55:
                if ((u8)func_09C19580(D_09CFB798_game_sub, 7) == 0) {
                    return;
                }
                func_0889134C(D_08A631A8, D_0893B224, TXT(D_09B04DE0_lobby_task), TXT(D_09B05238_lobby_task[11]));
                w2 = (func_08890E48(D_08A631A8, TXT(D_09B05238_lobby_task[11])) + 4) * 7 + 0x24;
                func_08890DFC(D_08A631A8, 0x24, 0x22);
                func_0889134C(D_08A631A8, D_0893B224, TXT(D_09B04DE0_lobby_task), TXT(D_09B05238_lobby_task[12]));
                y = (func_08890E48(D_08A631A8, TXT(D_09B05238_lobby_task[12])) + 4) * 7 + 0x24;
                if (w2 >= y) {
                    w = w2;
                } else {
                    w = y;
                }
                break;
            case 0x2E:
                if ((u8)func_09C19580(D_09CFB798_game_sub, 5) == 0) {
                    return;
                }
                if (D_089CC438->unk6AF0E == 0x11) {
                    MSG2(D_09B05238_lobby_task[18]);
                } else {
                    MSG2(D_09B05238_lobby_task[13]);
                }
                break;
            case 0xD:
                if ((u8)func_09C1B868(D_09CFB898_game_sub) == 0) {
                    return;
                }
                MSG2(D_09B05238_lobby_task[15]);
                break;
            case 0x11:
                MSG2(D_09B05238_lobby_task[17]);
                break;
            }
            if (s != 0) {
                w = (func_08890E48(D_08A631A8, s) + 4) * 7 + 0x24;
            }
            if ((u8)func_09A62E58(D_09B0FF88_lobby_task, r->unk3) == 1) {
                y = (func_08890E48(D_08A631A8, TXT(D_09B05278_lobby_task)) + 4) * 7 + 0x24;
                if (w < y) {
                    w = y;
                }
            }
            func_08838B08(arg0, 0, 0x10, w, 0x10, 0x801D3905, 0);
            func_08838E0C(arg0, 0x10, 0x10, 0x35, arg0->unk535, 0x14);
            if (r->unk0 == 0x55) {
                n++;
                t = n * 16 + 0x10;
                func_08838B08(arg0, 0, t, w, 0x10, 0x801D3905, 0);
                func_08838E0C(arg0, 0x10, t, 0x32, arg0->unk535, 0x14);
            }
            if ((u8)func_09A62E58(D_09B0FF88_lobby_task, r->unk3) == 1) {
                n++;
                func_08890DFC(D_08A631A8, 0x24, n * 16 + 0x12);
                func_0889134C(D_08A631A8, D_0893B224, TXT(D_09B04DE0_lobby_task), TXT(D_09B05278_lobby_task));
                t = n * 16 + 0x10;
                func_08838B08(arg0, 0, t, w, 0x10, 0x801D3905, 0);
                func_08838E0C(arg0, 0x10, t, 0x34, arg0->unk535, 0x14);
            }
            return;
        case 2:
            if (FLAG() == 0) {
                if ((u8)func_09A7BFA8(D_09B22D70_lobby_task) == 0) {
                    return;
                }
            } else {
                if ((u8)func_09A7BFA8(D_09B22D70_lobby_task) == 0) {
                    return;
                }
            }
            if (FLAG() == 1 && D_09A0B544->unk12D6 == 0) {
                MSG(D_09B05238_lobby_task[7]);
            } else {
                MSG(D_09B05238_lobby_task[2]);
            }
            break;
        case 3:
            if ((u8)func_0885057C(D_089CC438) == 0) {
                return;
            }
            MSG(D_09B05238_lobby_task[21]);
            break;
        case 5:
            MSG(D_09B05238_lobby_task[4]);
            break;
        case 6:
            MSG(D_09B05238_lobby_task[5]);
            break;
        case 7:
            MSG(D_09B05238_lobby_task[6]);
            break;
        case 8:
            if ((u8)func_08838AB4(arg0, p->unk298, p->unk299) == 1) {
                MSG(D_09B05238_lobby_task[1]);
            } else {
                MSG(D_09B05238_lobby_task[0]);
            }
            break;
        case 9:
            if (FLAG() != 1) {
                return;
            }
            MSG(D_09B05238_lobby_task[3]);
            break;
        case 10:
            MSG(D_09B05238_lobby_task[20]);
            break;
        case 11:
            w += 0x28;
            MSG(D_09B05238_lobby_task[19]);
            break;
        case 12:
            w += 0x28;
            MSG(D_09B05282_lobby_task[1]);
            break;
        case 13:
            if ((u8)func_09C1B888(D_09CFB898_game_sub) != 0) {
                return;
            }
            MSG(D_09B05238_lobby_task[8]);
            break;
        case 14:
            if (*(u16 *)q > func_09C294B8(D_09CFBBF0_game_sub)) {
                return;
            }
            if (q->unk16 % 2 == 0) {
                MSG(D_09B05238_lobby_task[30]);
            } else {
                MSG(D_09B05238_lobby_task[31]);
            }
            break;
        case 15:
            if ((u8)func_09C294F8(D_09CFBBF0_game_sub, q->unk16) == 0) {
                return;
            }
            MSG(D_09B05238_lobby_task[26]);
            break;
        case 16:
            if ((u8)func_09C29548(D_09CFBBF0_game_sub, q->unk16) == 0) {
                return;
            }
            MSG(D_09B05238_lobby_task[27]);
            break;
        case 17:
            if ((u8)func_09C29598(D_09CFBBF0_game_sub) == 0) {
                return;
            }
            MSG(D_09B05238_lobby_task[28]);
            break;
        case 18:
            if ((u8)func_09C295E0(D_09CFBBF0_game_sub) == 0) {
                return;
            }
            MSG(D_09B05238_lobby_task[29]);
            break;
        case 19:
            if ((u8)func_09C29688(D_09CFBBF0_game_sub) == 0) {
                return;
            }
            func_08891474(D_08A631A8, 0x24, 0x12, D_0893B224, TXT(D_09B04DE0_lobby_task), TXT(D_09B05238_lobby_task[23]));
            w2 = (func_08890E48(D_08A631A8, TXT(D_09B05238_lobby_task[23])) + 6) * 7 + 0x24;
            func_08838B08(arg0, 0, 0x10, w2, 0x10, 0x801D3905, 0);
            func_08838E0C(arg0, 0x10, 0x10, 0x35, arg0->unk535, 0x14);
            func_08891474(D_08A631A8, 8, 0x22, D_0893B22C, TXT(D_09B05238_lobby_task[24]),
                          TXT(D_09B04E08_lobby_task[D_089CC438->unk4A0.unk69D98.unk7]), TXT(D_09B05238_lobby_task[25]));
            func_08838B08(arg0, 0, 0x20, w2, 0x10, 0x801D3905, 0);
            return;
        case 20:
            if ((u8)func_09C29630(D_09CFBBF0_game_sub, q->unk16) == 0) {
                return;
            }
            MSG(D_09B05238_lobby_task[22]);
            break;
        case 21:
            return;
        case 29:
            MSG(D_09B05238_lobby_task[8]);
            break;
        case 0:
        case 4:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
            break;
        }
        if (s != 0) {
            w = (func_08890E48(D_08A631A8, s) + 4) * 7 + 0x24;
        }
        func_08838B08(arg0, 0, 0x10, w, 0x10, 0x801D3905, 0);
        func_08838E0C(arg0, 0x10, 0x10, 0x35, arg0->unk535, 0x14);
    } else {
        arg0->unk535 = 0x28;
    }
}
