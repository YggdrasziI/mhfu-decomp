/* unit_09A7A578: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7A578_lobby_task.
 */
#include "unk_cards.h"
#include "unk_lobby_parts.h"
#include "unk_box.h"
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_queue.h"
#include "unk_heap.h"
#include "unk_parts.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed int s32;
typedef signed short s16;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C60 *D_08A62C60;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A5242C *D_09A5242C;
extern Unk09CFBBC8 *D_09CFBBC8;
extern Unk09CFBC28 *D_09CFBC28;
extern u16 D_09B052EC_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23820 *D_09B23820_lobby_task;

extern void *memset(void *, int, unsigned int);
extern void func_08813388(Unk089CBBE4 *, s32);
extern u8 func_08813498(Unk089CBBE4 *);
extern void func_08828884(Unk089CBBEC *);
extern s32 func_08828938(Unk089CBBEC *, u16);
extern void func_08834400(Unk089CBBEC *);
extern u8 func_088344FC(Unk089CBBEC *);
extern void func_08834548(Unk089CBBEC *);
extern u8 func_0883D4F0(Unk089CBBEC *, u16);
extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_08870D30(Unk08A62C7C *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_0889A008(Unk09A0B544 *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_088F0020(Unk09A5242C *);
extern void func_09C1F860(Unk09CFBBC8 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);
extern void func_09C2B9A8(Unk09CFBC28 *, u8);
extern s32 func_09C2B9B0(Unk09CFBC28 *);

extern void func_09A5F2D0_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A62EB8_lobby_task(char *);
extern void func_09A639F0_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A68418_lobby_task(Unk09B22D70_DA88 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7B810_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7C028_lobby_task(Unk09B22D70 *);
extern s32 func_09A7C190_lobby_task(Unk09B22D70 *);
extern s32 func_09A7C270_lobby_task(Unk09B22D70 *);
extern s32 func_09A7C350_lobby_task(Unk09B22D70 *);
extern s32 func_09A7C408_lobby_task(Unk09B22D70 *);
extern u8 func_09A7C440_lobby_task(Unk09B22D70 *);
extern void func_09A7E5E8_lobby_task(Unk09B23698 *);
extern void func_09A862D0_lobby_task(Unk09B23820 *);
extern void func_09A8E188_lobby_task(Unk09B22D70_A780 *);
extern void func_09A91528_lobby_task(Unk09B22D70_12BB0 *);
extern void func_09A93030_lobby_task(Unk09B22D70_12BA8 *);
extern void func_09A937C8_lobby_task(Unk09B22D70_12B94 *);
extern void func_09A93B60_lobby_task(Unk09B22D70_12B58 *);
extern void func_09A941E8_lobby_task(Unk09B22D70_12C64 *);
extern void func_09A94578_lobby_task(Unk09B22D70_12C5C *);
extern s32 func_09A95B70_lobby_task(Unk09B22D70 *);
extern void func_09A95FD8_lobby_task(Unk09B22D70 *);
extern void func_09A9FAC8_lobby_task(Unk09B23698 *);
extern void func_09AA1A18_lobby_task(Unk09B23698 *);
extern s32 func_09AB1A08_lobby_task(UnkObj_A *);
extern s32 func_09AB1A30_lobby_task(UnkObj_A *);
extern u8 func_09ADCA40_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE8C40_lobby_task(Unk09B22D70_A888 *);
extern void func_09AEF4D0_lobby_task(Unk09B22D70_D80C *);

}

#define STATE(p) (*(s32 *)(p))
#define B8(p) (*(u8 *)((p) + 8))

static inline s32 flag(s32 *f, s32 k) {
    return (*f & k) != 0;
}

static inline s32 count_out(Unk09A5242C *p) {
    char *e = (char *)&p->unk188;
    s32 n = 0;
    s32 i;

    for (i = 0; i < 10; i++, e += 0x1090) {
        if ((*(u16 *)(e + 0x10) & 0x3F) == 0x3F) {
            n++;
        }
    }
    return n > 0;
}

static inline s32 all_out(void) {
    Unk09A5242C *p = D_09A5242C;
    s32 r = p->unkA728;

    if (r != 0) {
        r = count_out(p);
    }
    return r;
}

extern "C" void func_09A7A578_lobby_task(Unk09B22D70 *p) {
    u16 pad;
    Unk088CE05C *pl;
    s8 a;
    s8 b;

    pad = func_0884FB6C(D_089CC438);
    pl = (Unk088CE05C *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    func_09A7C440_lobby_task(p);
    switch (STATE((char *)p)) {
    case 0:
        if (D_08A62C60->unk74 != 0) {
            STATE((char *)p) = 0x15;
        } else if (flag((s32 *)((char *)D_08A631A0 + 0xF7A57C), 1) && all_out() && func_09AB1A08_lobby_task((UnkObj_A *)pl) == 0 && func_09AB1A30_lobby_task((UnkObj_A *)pl) == 0) {
            D_09B22D70_lobby_task->unk0 = 0x28;
            func_088F0020(D_09A5242C);
        } else if ((pad & 8) && D_089CC438->unk10 == 0) {
            if (func_08828938(D_089CBBEC, 0) == 0) {
                func_08834400(D_089CBBEC);
            }
        }
        break;
    case 0x15:
        if (D_08A62C60->unk74 == 0) {
            STATE((char *)p) = 0;
        }
        break;
    case 0x11:
        func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(p, D_09B052EC_lobby_task), 0x12);
        func_09C2B9A8(D_09CFBC28, 0);
        STATE((char *)p) = 0x12;
        B8((char *)p) = 1;
        func_0889A008(D_09A0B544);
        func_08834548(D_089CBBEC);
        func_08883988(D_08A62D8C, 3, 0x1D, 0, 0, 0, 0, 0, 0);
        break;
    case 0x12:
        if ((D_09A0B544->unk12C0 != 0) == 0 && D_089CC434->vfunc_38() == 0) {
            func_09C2B9A8(D_09CFBC28, 1);
            STATE((char *)p) = 0x13;
        }
        break;
    case 0x13:
        if (pad & 0x4000) {
            func_09C2B998(D_09CFBC28);
            func_08898748(D_09A0B540, 0x19);
            func_08870D30(D_08A62C7C);
            memset(D_09A0B544->unk12C8, 0, 8);
            if (func_08813498(D_089CBBE4) == 1) {
                func_08813388(D_089CBBE4, 0);
            }
            pl->unk484 &= 0xF00000;
            STATE((char *)p) = 0;
            B8((char *)p) = 0;
            func_09A7BA50_lobby_task(p, 6);
            *(u8 *)D_09A5242C = 0;
            func_08828884(D_089CBBEC);
            func_09AE8C40_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888));
            D_09A0B544->unk12C4 &= ~1;
        }
        break;
    case 0xC:
        if (func_088344FC(D_089CBBEC) == 1) {
            D_089CC438->unk10 = 0;
            STATE((char *)p) = 0;
            {
                Unk088CE05C *me = (Unk088CE05C *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

                me->unk484 &= ~0xC000;
                *(s32 *)((char *)me + 0x2F4) = 0;
            }
        }
        break;
    case 0x14:
        if (D_09B22D70_lobby_task->unk28 > 0) {
            D_09B22D70_lobby_task->unk28 -= 1;
        }
        if (D_09B22D70_lobby_task->unk28 == 0) {
            D_09B22D70_lobby_task->unk0 = 0;
            D_09B22D70_lobby_task->unk8 = 0;
        }
        break;
    case 3:
        func_09A7E5E8_lobby_task((Unk09B23698 *)(&p->unk40));
        break;
    case 0xA:
        func_09A9FAC8_lobby_task((Unk09B23698 *)(&p->unk40));
        break;
    case 0xB:
        func_09AA1A18_lobby_task((Unk09B23698 *)(&p->unk40));
        break;
    case 9:
        func_09AEF4D0_lobby_task((Unk09B22D70_D80C *)(&p->unkD80C));
        break;
    case 2:
        func_09A862D0_lobby_task((Unk09B23820 *)(&p->unk9E5C));
        break;
    case 0x23:
        func_09A639F0_lobby_task((Unk09B22D70_DAE0 *)(&p->unkDAE0));
        break;
    case 0x24:
        func_09A95FD8_lobby_task(p);
        break;
    case 1:
        func_09A8E188_lobby_task((Unk09B22D70_A780 *)(&p->unkA780));
        break;
    case 0x1B:
        a = D_09A0B544->unk146C + 1;
        b = func_09A7C408_lobby_task(p);
        if (*(s8 *)D_09B23820_lobby_task + 1 > 1 && a >= b) {
            func_09C2B998(D_09CFBC28);
            STATE((char *)p) = 0;
            B8((char *)p) = 0;
        } else {
            switch (func_09C2B9B0(D_09CFBC28)) {
            case 1:
                func_09C2B998(D_09CFBC28);
                STATE((char *)p) = 7;
                B8((char *)p) = 0;
                p->unk10[0] = 0;
                break;
            case 2:
                func_09C2B998(D_09CFBC28);
                STATE((char *)p) = 0;
                B8((char *)p) = 0;
                break;
            }
        }
        break;
    case 0x1C:
        a = D_09A0B544->unk146C + 1;
        b = func_09A7C408_lobby_task(p);
        if (*(s8 *)D_09B23820_lobby_task + 1 > 1 && a < b) {
            func_09C2B998(D_09CFBC28);
            STATE((char *)p) = 0;
            B8((char *)p) = 0;
        } else {
            switch (func_09C2B9B0(D_09CFBC28)) {
            case 1:
                func_09C2B998(D_09CFBC28);
                STATE((char *)p) = 7;
                B8((char *)p) = 0;
                p->unk10[0] = 0;
                break;
            case 2:
                func_09C2B998(D_09CFBC28);
                STATE((char *)p) = 0;
                B8((char *)p) = 0;
                break;
            }
        }
        break;
    case 7:
        switch (func_09A7C028_lobby_task(p)) {
        case 0:
            func_09C2B998(D_09CFBC28);
            func_09A7B810_lobby_task(p, p->unk22);
            break;
        }
        break;
    case 0x16:
        switch (func_09A7C190_lobby_task(p)) {
        case 0:
            STATE((char *)p) = 8;
            break;
        }
        break;
    case 8:
        if (D_09A0B544->unk12D6 == 0 && D_09A0B544->unk12D5 == 4) {
            s32 *f = (s32 *)&D_09A0B544->unk12C4;

            if (flag(f, 1)) {
                *f &= ~1;
                STATE((char *)p) = 0x25;
                p->unk10[0] = 0;
            }
        }
        break;
    case 0x25:
        switch (func_09A7C270_lobby_task(p)) {
        case 0:
            func_09C2B998(D_09CFBC28);
            func_09A7B810_lobby_task(p, p->unk22);
            break;
        }
        break;
    case 0x21:
        switch (func_09C2B9B0(D_09CFBC28)) {
        case 1:
            STATE((char *)p) = 0x22;
            p->unk10[0] = 0;
            break;
        case 2:
            func_09C2B998(D_09CFBC28);
            STATE((char *)p) = 8;
            B8((char *)p) = 0;
            break;
        }
        {
            s32 *f = (s32 *)&D_09A0B544->unk12C4;

            if (flag(f, 1)) {
                *f &= ~1;
                STATE((char *)p) = 0x25;
                p->unk10[0] = 0;
            }
        }
        break;
    case 0x22:
        switch (func_09A7C350_lobby_task(p)) {
        case 0:
            func_09C2B998(D_09CFBC28);
            STATE((char *)p) = 0;
            B8((char *)p) = 0;
            break;
        case 1:
            func_09C2B998(D_09CFBC28);
            STATE((char *)p) = 8;
            B8((char *)p) = 0;
            break;
        }
        break;
    case 4:
        if (func_0883D4F0(D_089CBBEC, pad) == 1) {
            B8((char *)p) = 0;
            STATE((char *)p) = 0;
        }
        break;
    case 5:
    case 6:
        switch (func_09A95B70_lobby_task(p)) {
        case 0:
        case 3:
            pl->unk553 = 0;
            STATE((char *)p) = 0;
            p->unk1A = 0x14;
            if (func_08813498(D_089CBBE4) == 1) {
                func_08813388(D_089CBBE4, 0);
            }
            func_09A7BA50_lobby_task(p, 3);
            break;
        }
        break;
    case 0x17:
        STATE((char *)p) = 0x18;
        break;
    case 0x19:
        STATE((char *)p) = 0x1A;
        break;
    case 0x18:
    case 0x1A:
        if (func_09ADCA40_lobby_task((Unk09B22D70_A888 *)(&p->unkA888)) == 0) {
            STATE((char *)p) = 0;
            B8((char *)p) = 1;
        }
        break;
    case 0x20:
        func_09A68418_lobby_task((Unk09B22D70_DA88 *)(&p->unkDA88));
        break;
    case 0x2A:
        func_09A5F2D0_lobby_task((Unk09B22D70_12B10 *)(&p->unk12B10));
        break;
    case 0x2B:
        func_09A93B60_lobby_task((Unk09B22D70_12B58 *)(&p->unk12B58));
        break;
    case 0x2C:
        func_09A937C8_lobby_task((Unk09B22D70_12B94 *)(&p->unk12B94));
        break;
    case 0x2D:
        func_09A93030_lobby_task((Unk09B22D70_12BA8 *)(&p->unk12BA8));
        break;
    case 0x2E:
        func_09A91528_lobby_task((Unk09B22D70_12BB0 *)(&p->unk12BB0));
        break;
    case 0x39:
        func_09A941E8_lobby_task((Unk09B22D70_12C64 *)(&p->unk12C64));
        break;
    case 0x3A:
        func_09A94578_lobby_task((Unk09B22D70_12C5C *)(&p->unk12C5C));
        break;
    case 0x37:
        STATE((char *)p) = 0x38;
        break;
    case 0x38:
        func_09A62EB8_lobby_task((char *)&p->unk12C74);
        break;
    case 0x3F:
        func_09C1F860(D_09CFBBC8);
        break;
    case 0x3E:
        if (p->unk12DA0 != 0) {
            p->unk12DA0 = 0;
        } else if (func_088855C4(D_08A62D8C, 3, 0, 0) == 0) {
            func_09A7B810_lobby_task(p, p->unk12D9C);
        }
        break;
    }
}
