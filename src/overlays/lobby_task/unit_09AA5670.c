/* unit_09AA5670: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5670_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

typedef struct { s16 a, b, c; } Gems;
typedef struct { u8 used; u8 kind; u16 id; u16 level; Gems gems; } Equip;
typedef struct { s32 price; s32 unk4; s16 state; u16 kind; u16 id; u16 op; } Entry;
typedef struct {
    char *owner;           /* 0x00 */
    char unk4[4];
    char *text;            /* 0x08 */
    char unkC[4];
    Entry *list;           /* 0x10 */
    char unk14[8];
    s32 slot;              /* 0x1C */
    char unk20[2];
    s8 page;               /* 0x22 */
    char unk23;
    s8 mode;               /* 0x24 */
    s8 type;               /* 0x25 */
    char unk26[3];
    s8 unk29;              /* 0x29 */
    s8 error;              /* 0x2A */
    s8 unk2B;              /* 0x2B */
    s8 unk2C;              /* 0x2C */
    char unk2D[5];
    s16 scroll;            /* 0x32 */
    s16 unk34;             /* 0x34 */
    s16 unk36;             /* 0x36 */
    u16 unk38;             /* 0x38 */
    char unk3A[2];
    s16 cursor;            /* 0x3C */
    char unk3E[2];
    s32 idx;               /* 0x40 */
    char unk44[4];
    s32 count;             /* 0x48 */
    u32 flags;             /* 0x4C */
    char unk50[2];
    Equip cur;             /* 0x52 */
    Equip next;            /* 0x5E */
    char unk6A[2];
    Entry list2[0x4ED];    /* 0x6C */
    Entry items[0x4ED];    /* 0x4F3C */
    char unk9E0C[4];
    u16 tab[4];            /* 0x9E10 */
    u16 unk9E18;           /* 0x9E18 */
    u8 unk9E1A;            /* 0x9E1A */
} Shop;
typedef struct { u8 group; char pad[25]; } Rec;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23690_lobby_task;
extern Rec D_0894932D[];

extern void memset(void *, s32, s32);
extern void func_0884FBA4(Unk089CC438 *, s32);
extern void func_088551F0(Unk089CC438 *, s32);
extern u8 func_08855278(Unk089CC438 *, s32);
extern void func_08858E48(Unk089CC438 *, Equip *);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7D3C0_lobby_task(char *);
extern void func_09A85AE8_lobby_task(Shop *, s32);
extern u8 func_09AA6678_lobby_task(Shop *, u8, u16);
extern void func_09AA1940_lobby_task(Shop *, Equip *);
extern void func_09AA5A80_lobby_task(Shop *);

static inline u32 popcount(u32 x) {
    x = (x & 0x55555555) + ((x >> 1) & 0x55555555);
    x = (x & 0x33333333) + ((x >> 2) & 0x33333333);
    x = (x & 0x0F0F0F0F) + ((x >> 4) & 0x0F0F0F0F);
    x = (x & 0x00FF00FF) + ((x >> 8) & 0x00FF00FF);
    x = (x & 0x0000FFFF) + (x >> 16);
    return x;
}

void func_09AA5670_lobby_task(Shop *o) {
    Entry *e = &o->list[o->idx];
    s32 price;
    u8 ok;
    Equip eq;

    o->page = 0;
    o->flags &= ~0x20;
    func_09A85AE8_lobby_task(o, 1);
    o->unk9E1A = 0;
    func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
    if (o->type == 1) {
        price = e->price;
        if (o->mode == 0) {
            if (e->kind == 6) {
                ok = func_09AA6678_lobby_task(o, e->kind, e->id);
            }
            if (e->kind == 5 || ok == 0) {
                eq.kind = e->kind;
                eq.id = e->id;
                func_08858E48(D_089CC438, &eq);
            }
        }
    } else {
        memset(&eq, 0, sizeof(eq));
        eq.kind = e->kind;
        eq.id = e->id;
        func_09AA1940_lobby_task(o, &eq);
        price = e->price;
        if (o->mode == 0 && !func_08855278(D_089CC438, 0x2D) && D_0894932D[e->op].group == 2) {
            s16 a[209] = {
                679, 680, 681, 682, 683, 684, 685, 686, 687, 688, 689, 690, 700, 701,
                702, 703, 704, 705, 706, 707, 708, 709, 710, 711, 713, 714, 715, 716,
                717, 718, 727, 728, 729, 730, 731, 732, 691, 692, 693, 694, 695, 696,
                697, 698, 699, 712, 719, 720, 721, 722, 723, 724, 725, 726, 816, 817,
                818, 819, 820, 821, 822, 823, 824, 825, 826, 827, 833, 834, 835, 836,
                837, 838, 839, 840, 841, 842, 844, 845, 846, 847, 848, 849, 852, 853,
                854, 855, 856, 857, 858, 860, 861, 828, 829, 830, 831, 832, 843, 850,
                851, 859, 946, 947, 948, 949, 950, 951, 952, 955, 956, 957, 958, 959,
                962, 966, 967, 970, 971, 972, 974, 975, 976, 978, 979, 980, 981, 982,
                989, 990, 991, 992, 994, 996, 998, 999, 1001, 1003, 953, 954, 960, 961,
                963, 964, 965, 968, 969, 973, 977, 983, 984, 985, 986, 987, 988, 993,
                995, 997, 1000, 1002, 1097, 1098, 1099, 1100, 1102, 1103, 1104, 1105, 1106, 1107,
                1110, 1111, 1112, 1113, 1114, 1116, 1117, 1118, 1119, 1120, 1121, 1122, 1123, 1125,
                1126, 1127, 1128, 1130, 1131, 1135, 1136, 1137, 1138, 1139, 1140, 1142, 1143, 1144,
                1145, 1146, 1101, 1108, 1109, 1115, 1124, 1129, 1132, 1133, 1134, 1141, -1,
            };
            s16 b[56] = {
                209, 214, 210, 211, 212, 213, 215, 216, 221, 222, 223, 217, 218, 227,
                228, 226, 229, 230, 208, 219, 220, 225, 224, 231, 268, 270, 269, 271,
                272, 273, 274, 278, 283, 276, 275, 284, 281, 282, 285, 286, 279, 277,
                280, 287, 288, 294, 295, 292, 298, 306, 309, 308, 340, 327, 323, -1,
            };
            s16 *p;
            u32 *bits;
            u32 n;
            u8 i;

            if (e->kind == 5) {
                bits = (u32 *)((char *)D_089CC438 + 0x6ADAC);
                p = a;
            } else {
                bits = (u32 *)((char *)D_089CC438 + 0x6ADC8);
                p = b;
            }
            i = 0;
            for (;;) {
                if (*p == e->id) {
                    bits[i >> 5] |= 1 << (i & 0x1F);
                    break;
                }
                if (*p == -1) {
                    break;
                }
                i++;
                p++;
            }
            n = 0;
            bits = (u32 *)((char *)D_089CC438 + 0x6ADAC);
            for (i = 0; i < 9; i++, bits++) {
                n += popcount(*bits);
            }
            if (n >= 50) {
                func_088551F0(D_089CC438, 0x2D);
                func_08830728(D_089CBBEC, 7, 0x2D, 0);
            }
        }
    }
    func_0884FBA4(D_089CC438, -price);
    func_09AA5A80_lobby_task(o);
}
