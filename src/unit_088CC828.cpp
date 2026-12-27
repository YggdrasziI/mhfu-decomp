/* unit_088CC828: 0x088CC828-0x088CD804 (ULES01213)
 *
 * Bounds (hypothesis): 7 functions between unit_088CC604 and unit_088CD804.
 *
 * A queue of four 0x20-byte entries at +4, each pointing at a 0x2C-byte
 * record of the table at 0x089B5648; the records are chosen by the id at
 * D_089CC438 + 0x6AF12 and run step by step by func_088CD3FC.
 *
 * C++: the flag tests are bool conversions, and one virtual call.
 */
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_parts.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef Unk09A4F06C_Rec Rec;

/* the scenes; the two pointers of each one are written when the program starts */
Unk09A4F06C_Rec D_089B5648 = {
    0x140, 0x60, 0x1A, 0x44, 0x1, 0, 0x1932, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B568C = {
    0x141, 0x75, 0x1B, 0x1B, 0x1, 0, 0x1915, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B56D0 = {
    0x142, 0x64, 0x1C, 0x4D, 0x1, 0, 0x1933, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5714 = {
    0x143, 0x77, 0x1D, 0x6, 0x1, 0, 0x1910, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5758 = {
    0x144, 0x91, 0x1E, 0x8, 0x1, 0, 0x1906, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B579C = {
    0x145, 0x99, 0x1F, 0x14, 0x1, 0, 0x190B, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B57E0 = {
    0x146, 0x95, 0x20, 0x30, 0x1, 0, 0x1918, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5824 = {
    0x147, 0x71, 0x21, 0x34, 0x1, 0, 0x1919, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5868 = {
    0x148, 0x71, 0x22, 0x36, 0x1, 0, 0x191D, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B58AC = {
    0x149, 0x5E, 0x23, 0xF, 0x1, 0, 0x1911, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B58F0 = {
    0x14A, 0x61, 0x24, 0x33, 0x1, 0, 0x1923, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5934 = {
    0x14B, 0x8E, 0x25, 0x15, 0x1, 0, 0x190C, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5978 = {
    0x14C, 0xA6, 0x26, 0x43, 0x1, 0, 0x1924, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B59BC = {
    0x14D, 0x8E, 0x27, 0xE, 0x1, 0, 0x1925, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5A00 = {
    0x14E, 0x61, 0x28, 0x36, 0x1, 0, 0x190F, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5A44 = {
    0x14F, 0xA9, 0x29, 0x40, 0x1, 0, 0x191E, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5A88 = {
    0x150, 0xA8, 0x2A, 0x41, 0x1, 0, 0x1922, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5ACC = {
    0x151, 0xA7, 0x2B, 0x11, 0x1, 0, 0x1928, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5B10 = {
    0x152, 0x7C, 0x2C, 0x40, 0x1, 0, 0x191F, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5B54 = {
    0x153, 0x64, 0x2D, 0x21, 0x1, 0, 0x192B, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5B98 = {
    0x154, 0x8E, 0x2E, 0x1A, 0x1, 0, 0x1929, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5BDC = {
    0x155, 0x24, 0x2F, 0x3B, 0x1, 0, 0x1921, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5C20 = {
    0x156, 0x5A, 0x30, 0x35, 0x1, 0, 0x1934, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5C64 = {
    0x157, 0x77, 0x31, 0x28, 0x1, 0, 0x1920, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5CA8 = {
    0x158, 0xE, 0x32, 0x7, 0x2, 0, 0x1908, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5CEC = {
    0x159, 0xE, 0x33, 0x7, 0x2, 0, 0x191A, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5D30 = {
    0x15A, 0xE, 0x34, 0x37, 0x9, 0, 0x192C, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5D74 = {
    0x15B, 0x64, 0x35, 0x4B, 0x1, 0, 0x1936, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5DB8 = {
    0x15C, 0x61, 0x36, 0x4B, 0x1, 0, 0x1937, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5DFC = {
    0x15D, 0x19, 0x37, 0x2, 0x3, 0, 0x1909, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5E40 = {
    0x15E, 0x58, 0x38, 0x2, 0xA, 0, 0x1930, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5E84 = {
    0x15F, 0x7C, 0x39, 0x2, 0x8, 0, 0x1931, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5EC8 = {
    0x160, 0x58, 0x3A, 0x4C, 0x8, 0, 0x1938, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5F0C = {
    0x162, 0x79, 0x3B, 0x3A, 0xB, 0, 0x192E, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B5F50 = {
    0x163, 0x50, 0x3C, 0x58, 0x8, 0, 0x193D, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Act D_089B5F7C[6] = {
    { 0, 2, 255 },
    { 1, 2, 1 },
    { 962, 1, 1 },
    { 978, 2, 1 },
    { 1270, 1, 45 },
    { -1, 0, 0 },
};

Unk09A4F06C_Rec D_089B5FDC = {
    0x164, 0x4C, 0x3D, 0x53, 0x1, 0, 0x193B, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, D_089B5F7C,
};

Unk09A4F06C_Rec D_089B6020 = {
    0x165, 0xFB, 0x3E, 0x52, 0x1, 0, 0x193A, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B6064 = {
    0x166, 0xFC, 0x3F, 0x51, 0x1, 0, 0x193C, 1, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B60A8 = {
    0xDC, 0x63, 0x40, 0x0, 0x0, 0, 0x0, 4, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B60EC = {
    0xDD, 0x5E, 0x41, 0x0, 0x0, 0, 0x0, 4, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B6130 = {
    0xDE, 0x63, 0x42, 0x0, 0x0, 0, 0x0, 4, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B6174 = {
    0xDF, 0x5C, 0x43, 0x0, 0x0, 0, 0x0, 4, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B61B8 = {
    0xE0, 0x5F, 0x44, 0x0, 0x0, 0, 0x0, 4, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B61FC = {
    0xE1, 0x5E, 0x45, 0x0, 0x0, 0, 0x0, 4, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B6240 = {
    0xE2, 0x63, 0x46, 0x0, 0x0, 0, 0x0, 4, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B6284 = {
    0xE3, 0x5E, 0x47, 0x0, 0x0, 0, 0x0, 4, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B62C8 = {
    0xE4, 0x27, 0x48, 0x0, 0x0, 0, 0x0, 2, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B630C = {
    0xE5, 0x8C, 0x49, 0x0, 0x0, 0, 0x0, 2, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B6350 = {
    0xE6, 0x97, 0x4A, 0x0, 0x0, 0, 0x0, 2, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B6394 = {
    0xE7, 0xA1, 0x4B, 0x0, 0x0, 0, 0x0, 2, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B63D8 = {
    0xE8, 0x6E, 0x4C, 0x0, 0x0, 0, 0x0, 2, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B641C = {
    0xE9, 0x63, 0x4D, 0x0, 0x0, 0, 0x0, 2, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B6460 = {
    0xEA, 0x7A, 0x4E, 0x0, 0x0, 0, 0x0, 2, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

Unk09A4F06C_Rec D_089B64A4 = {
    0xED, 0xF7, 0x4F, 0x0, 0x0, 0, 0x0, 2, 0, 0,
    &Unk09A4F06C::func_088CD2D4, &Unk09A4F06C::func_088CD3FC, 0,
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F06C *D_09A4F06C;
extern Unk09A4F0D0 *D_09A4F0D0;
extern u16 D_09CE4808[];
typedef struct Pair { u16 unk0; u16 unk2; } Pair;
extern char D_09CE4848[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 sceKernelPowerTick(s32);
extern void func_08813DAC(Unk089CBBE4 *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_0884FAFC(Unk089CC438 *, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_0886BF28(Unk08A62C7C *, u8 *);
extern void func_08882E24(Unk08A62D8C *, s32, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_0888571C(Unk08A62D8C *, s32, s32);
extern void func_08885870(Unk08A62D8C *, s32, s32);
extern void func_08886074(Unk08A62D90 *, s32);
extern void func_08895F3C(Unk089CBBEC *);
extern s32 func_088CD804(Unk09A4F06C *, char *);
extern void func_088CD964(Unk09A4F06C *, Rec *);
extern u8 func_088CDA74(Unk09A4F06C *);
extern void func_088CDDAC(Unk09A4F06C *);
extern void func_088CDF5C(Unk09A4F06C *, Rec *);
extern void func_088DDBD8(Unk09A4F0D0 *, s32, s32, s32);
extern s32 func_09A648F0(Unk08A62D90 *);

s32 func_088CCDA4(char *arg0, char *arg1, Rec *arg2);
s32 func_088CCDFC(char *arg0);
s32 func_088CD044(char *arg0);

#define ADD(off, rec) func_088CCDA4(arg0, arg0 + (off), &(rec))

void func_088CC828(char *arg0) {
    D_089CC438->unk422 = 0;
    *(u8 *)arg0 = 0;
    *(s32 *)(arg0 + 0x88) = 0;
    *(s32 *)(arg0 + 4) = 0;
    *(s32 *)(arg0 + 0x24) = 0;
    *(s32 *)(arg0 + 0x44) = 0;
    *(s32 *)(arg0 + 0x64) = 0;
    *(u8 *)(arg0 + 0x98) = 0;
    *(u8 *)(arg0 + 0x99) = 0;
    if ((u16) func_088CCDFC(arg0) != 0) {
        return;
    }
    func_088CD044(arg0);
    switch (D_089CC438->unk6AF12) {
    case 0x4E21: ADD(4, D_089B60A8); break;
    case 0x4E23:
        ADD(4, D_089B60EC);
        ADD(0x24, D_089B6130);
        ADD(0x44, D_089B6174);
        ADD(0x64, D_089B61B8);
        break;
    case 0x4E24: ADD(4, D_089B61FC); break;
    case 0x4E25: ADD(4, D_089B6240); break;
    case 0x4E26: ADD(4, D_089B6284); break;
    case 0x2779: ADD(4, D_089B5648); break;
    case 0x277D: ADD(4, D_089B568C); break;
    case 0x2778: ADD(4, D_089B56D0); break;
    case 0x277E: ADD(4, D_089B5714); break;
    case 0x2784: ADD(4, D_089B5758); break;
    case 0x27E5: ADD(4, D_089B579C); break;
    case 0x27E2: ADD(4, D_089B57E0); break;
    case 0x277F: ADD(4, D_089B5824); break;
    case 0x284E: ADD(4, D_089B5868); break;
    case 0x27DB: ADD(4, D_089B58AC); break;
    case 0x283E: ADD(4, D_089B58F0); break;
    case 0x27E3: ADD(4, D_089B5934); break;
    case 0x2849: ADD(4, D_089B5978); break;
    case 0x28A6: ADD(4, D_089B59BC); break;
    case 0x284D: ADD(4, D_089B5A00); break;
    case 0x28AD: ADD(4, D_089B5A44); break;
    case 0x290A: ADD(4, D_089B5A88); break;
    case 0x28AB: ADD(4, D_089B5ACC); break;
    case 0x28AE: ADD(4, D_089B5B10); break;
    case 0x28A2: ADD(4, D_089B5B54); break;
    case 0x2843: ADD(4, D_089B5B98); break;
    case 0x28AF: ADD(4, D_089B5BDC); break;
    case 0x290E: ADD(4, D_089B5C20); break;
    case 0x2840: ADD(4, D_089B5C64); break;
    case 0x2714: ADD(4, D_089B5D74); break;
    case 0x28A1: ADD(4, D_089B5DB8); break;
    case 0xC352: ADD(4, D_089B5FDC); break;
    case 0x2AFD: ADD(4, D_089B6020); break;
    case 0x2BC1: ADD(4, D_089B6064); break;
    }
}

s32 func_088CCDA4(char *arg0, char *arg1, Rec *arg2) {
    if ((u8) func_0884FB38(D_089CC438, arg2->unk0) == 0) {
        *(u8 *)arg1 = 1;
        *(Rec **)(arg1 + 0x1C) = arg2;
        return 0;
    }
    return -1;
}

#define FOUND(kind, msg, rec) \
    case kind: \
        func_0884FAFC(D_089CC438, msg); \
        ADD(4, rec); \
        return kind;

s32 func_088CCDFC(char *arg0) {
    u8 buf[4];
    s32 n;
    s32 i;
    u8 *p;

    *(u8 *)(arg0 + 0x9A) = 1;
    n = func_0886BF28(D_08A62C7C, buf);
    if (n == 0) {
        *(u8 *)(arg0 + 0x9A) = 0;
    }
    i = 0;
    if (n > 0) {
        p = buf;
        do {
        switch (*p) {
        FOUND(7, 0x158, D_089B5CA8)
        FOUND(0x32, 0x159, D_089B5CEC)
        FOUND(2, 0x15D, D_089B5DFC)
        FOUND(0x24, 0x15E, D_089B5E40)
        FOUND(0x47, 0x15F, D_089B5E84)
        FOUND(0x37, 0x15A, D_089B5D30)
        FOUND(0x4C, 0x160, D_089B5EC8)
        FOUND(0x3A, 0x162, D_089B5F0C)
        FOUND(0x58, 0x163, D_089B5F50)
        }
        *(u8 *)(arg0 + 0x9A) = 0;
        i++;
        p++;
        } while (i < n);
    }
    return 0;
}

static inline s32 get_unk45(Unk08A62C7C *p) {
    if (D_089CC438->unk480 != 0) {
        return 0;
    }
    return *(s8 *)((char *)p->unk4C + 0x45);
}

s32 func_088CD044(char *arg0) {
    s32 flags;
    u8 id;
    s32 v;

    if ((bool) (D_08A631A0->unkF7A57C & 1) == 1) {
        return 0;
    }
    flags = D_089CC438->unk6AF14;
    if ((bool) (flags & 0x100) == 1) {
        return 0;
    }
    if ((bool) (flags & 4) == 1) {
        return 0;
    }
    if (get_unk45(D_08A62C7C) != 0) {
        return 0;
    }
    id = D_089CC438->unk6AF10;
    v = D_09CE4808[id];
    v = (v != 0xFFFF) ? v : id;
    switch ((u16) v) {
    case 2: ADD(0x64, D_089B62C8); break;
    case 3: ADD(0x64, D_089B630C); break;
    case 4: ADD(0x64, D_089B6350); break;
    case 5: ADD(0x64, D_089B6394); break;
    case 6: ADD(0x64, D_089B63D8); break;
    case 0xB: ADD(0x64, D_089B641C); break;
    case 0xE:
    case 0xF: ADD(0x64, D_089B6460); break;
    case 0x1E: ADD(0x64, D_089B64A4); break;
    }
    return 0;
}

void func_088CD230(Unk09A4F06C *arg0) {
    s32 idx;

    switch (arg0->unk0) {
    case 1:
        if (arg0->func_088CD3FC((Unk09A4F06C_4 *)((char *)arg0 + arg0->unk1 * 0x20 + 4)) == 0) {
            break;
        }
        D_089CC438->unk422 = 0;
        arg0->unk88 = 0;
        arg0->unk0 = 0;
    case 0:
        if (arg0->unk88 != 0) {
            idx = arg0->unk1;
            arg0->unk0 = 1;
            arg0->func_088CD3FC((Unk09A4F06C_4 *)((char *)arg0 + idx * 0x20 + 4));
        } else {
            func_08895F3C(D_089CBBEC);
        }
        break;
    }
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 cur_id(Unk089CC438 *g) {
    u16 id = g->unk6AF0E;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

int Unk09A4F06C::func_088CD2D4(Unk09A4F06C_4 *arg1) {
    u16 id;

    if ((u8) func_0884FA5C(D_089CC438, 0) == 1) {
        return -1;
    }
    if ((u8) func_0884FB38(D_089CC438, (arg1->unk1C)->unk0) == 1) {
        *(s32 *)&arg1->unk0 = 0;
        return -1;
    }
    id = cur_id(D_089CC438);
    if (id != (arg1->unk1C)->unk2) {
        return 0;
    }
    return 1;
}

int Unk09A4F06C::func_088CD3FC(Unk09A4F06C_4 *arg1) {
    s32 id;
    s32 vol;
    Unk09A4F06C_Rec *p;
    s32 k;

    switch (arg1->unk1) {
    case 0:
        D_089CC438->unk422 = 1;
        unk88 = 1;
        func_088CD964(this, arg1->unk1C);
        if (arg1->unk1C->unk8 != 0) {
            func_08882E24(D_08A62D8C, 0, arg1->unk1C->unk8, 0x7F);
            func_08886074(D_08A62D90, arg1->unk1C->unk8);
        }
        func_0884D790(D_089CC01C, 1, 1);
        func_088CDF5C(this, arg1->unk1C);
        unk9B = 1;
        arg1->unk1++;
        break;
    case 1:
        func_0884D790(D_089CC01C, 0x10, 0);
        arg1->unk1++;
    case 2:
        sceKernelPowerTick(0);
        if (func_088CDA74(this) == 1) {
            if (unk99 != 0) {
                func_088CD804(this, (char *)arg1);
                D_089CC438->unk6AF1B = 1;
                func_0884D790(D_089CC01C, 1, 1);
                func_08885870(D_08A62D8C, 0x10, 0);
                unk9C = 0x10;
                arg1->unk1 = 0xA;
            } else {
                if (func_088CD804(this, (char *)arg1) != 0) {
                    return 1;
                }
                arg1->unk1++;
            }
        } else {
            func_088CDF5C(this, arg1->unk1C);
        }
        break;
    case 3:
        func_08813DAC(D_089CBBE4);
        func_0884D790(D_089CC01C, 1, 0);
        *(s32 *)&arg1->unk0 = 0;
        return 1;
    case 0xA:
        if (--unk9C < 0) {
            func_08885530(D_08A62D8C, 0);
            func_08882F58(D_08A62D8C, 0);
            arg1->unk1++;
        }
        break;
    case 0xB:
        if (D_089CC438->unk480 == 0 &&
            ((D_09A4F0D0->unk0[42].unk0 & 2) ? D_09A4F0D0->unk0[42].unk4 : 0) != 0) {
            func_088CDDAC(this);
            arg1->unk1++;
        }
        break;
    case 0xC:
        D_089CC438->unk6AF1B = 0;
        func_0884D790(D_089CC01C, 0x10, 0);
        func_0888571C(D_08A62D8C, 0x10, 0);
        id = D_08A62D90->unk28;
        vol = 0x7F;
        if (id == 0x197D) {
            vol = ((Pair *) D_09CE4848)[D_09A4F060->unk288].unk2;
        }
        func_08882E24(D_08A62D8C, 0, id, vol);
        func_08813DAC(D_089CBBE4);
        *(s32 *)&arg1->unk0 = 0;
        return 1;
    }
    if (D_089CC438->unk480 == 0 && unk9A != 0 && unk9B != 0 &&
        D_089CC434->vfunc_38() == 0 &&
        (u16) ((D_09A4F0D0->unk0[42].unk0 & 3) ? D_09A4F0D0->unk0[42].unk2 : 0xFFFF) == 0xFFFF) {
        p = D_09A4F06C->unk4[0].unk1C;
        k = p != 0 ? p->unk4 : 0;
        if (k == 0x3B) {
            func_088DDBD8(D_09A4F0D0, 0x2A, 0x197D, 0);
        } else {
            func_088DDBD8(D_09A4F0D0, 0x2A, func_09A648F0(D_08A62D90), 0);
        }
    }
    return 0;
}

}
