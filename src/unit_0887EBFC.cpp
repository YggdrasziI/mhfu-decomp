/* unit_0887EBFC: 0x0887EBFC-0x0887F464 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_0887EB80 and unit_0887F464.
 *
 * Optimized for speed: divisions by a constant are multiplications.
 */
#include "unk_result.h"
#include "unk_player.h"
#include "unk_net.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A0B544 *D_09A0B544;

extern void func_088585E8(Unk089CC438 *, char *, s32, s32, s32);
extern s32 func_0887EB80(Unk08A62CB4 *);
extern s32 func_0886A35C(Unk08A62C7C *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FB38(Unk089CC438 *, u32);
extern u8 func_08854BEC(Unk089CC438 *, u32);
extern u8 func_08854C5C(Unk089CC438 *, u32);
extern void func_0884FAC4(Unk089CC438 *, u32);
extern void memcpy(void *, void *, s32);
extern char *func_0886BEA4(Unk08A62C7C *, s32);
extern int sprintf(char *, char *, ...);
extern void func_08858904(Unk089CC438 *, char *);
void func_0887EBFC(Unk08A62CB4 *arg0);
}

void func_0887EBFC(Unk08A62CB4 *arg0) {
    Unk09AC46B0 *r;
    s32 v;
    u32 c;
    Unk089CC438 *g;
    u32 sum;
    u32 s0;
    u8 k;
    u8 *p;
    s32 i;
    Unk08A62C7C *g7c;
    u32 s1;

    g7c = D_08A62C7C;
    if (g7c->unk684.unk4 != 0) {
        if (g7c->unk67D >= 4) {
            func_088585E8(D_089CC438, (char *)&g7c->unk684, 0xB, 0, 0);
        } else if (g7c->unk680 >= 0xD) {
            func_088585E8(D_089CC438, (char *)&g7c->unk684, 0xC, 0, 0);
        } else if (g7c->unk681 >= 8) {
            func_088585E8(D_089CC438, (char *)&g7c->unk684, 0xD, 0, 0);
        } else if (g7c->unk67E >= 5) {
            func_088585E8(D_089CC438, (char *)&g7c->unk684, 0xE, 0, 0);
        } else if (g7c->unk67F >= 0xA) {
            func_088585E8(D_089CC438, (char *)&g7c->unk684, 0xF, 0, 0);
        }
        if (D_08A62C7C->unk682 != 0) {
            func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 7, D_08A62C7C->unk682, 0);
        }
    }
    g = D_089CC438;
    p = (u8 *)&g->unk4A0.unk6A930;
    c = *p;
    if (g->unk4A0.unk3FC8 / 60 / 60 >= (c + 1) * 100 && c != 0xFF) {
        *p = c + 1;
        func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 0x14, D_089CC438->unk4A0.unk6A930, 0);
    }
    g7c = D_08A62C7C;
    switch (g7c->unk684.unk4) {
    case 4:
        if (func_0887EB80(arg0) / 60 < 5) {
            func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 5, 0, 0);
        }
        if (func_0886A35C(D_08A62C7C, 0) / 30 / 60 == 0) {
            func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 6, 0, 0);
        }
        g = D_089CC438;
        sum = 0;
        sum += g->unk4A0.unk672B8.unk20[0];
        sum += g->unk4A0.unk672B8.unk20[1];
        sum += g->unk4A0.unk672B8.unk20[2];
        sum += g->unk4A0.unk672B8.unk20[3];
        sum += g->unk4A0.unk672B8.unk20[4];
        sum += g->unk4A0.unk672B8.unk20[5];
        sum += g->unk4A0.unk672B8.unk20[6];
        if (sum != 0 && sum % 100 == 0) {
            func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 0x16, sum / 100, 0);
        }
        r = (Unk09AC46B0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        if ((((Unk088CE05C *) r)->unk4F4[0].unk2 | (((Unk088CE05C *) r)->unk4F4[4].unk2 | (((Unk088CE05C *) r)->unk4F4[3].unk2 |
             (((Unk088CE05C *) r)->unk4F4[1].unk2 | ((Unk088CE05C *) r)->unk4F4[2].unk2)))) == 0) {
            func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 4, 0, 0);
        }
        for (s1 = 0x1D6, s0 = 0; s1 < 0x1DF; s1++, s0++) {
            if (func_0884FB38(D_089CC438, s1) == 0 && func_08854BEC(D_089CC438, s0) == 1) {
                func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 0x1A, s0, 0);
                func_0884FAC4(D_089CC438, s1);
            }
        }
        for (s0 = 0; s1 <= 0x1E9; s1++, s0++) {
            if (func_0884FB38(D_089CC438, s1) == 0 && func_08854C5C(D_089CC438, s0) == 1) {
                func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 0x1D, s0, 0);
                func_0884FAC4(D_089CC438, s1);
            }
        }
        break;
    case 0:
        v = D_089CC438->unk4A0.unk6A14A;
        if (v % 10 == 0) {
            func_088585E8(D_089CC438, (char *)&g7c->unk684, 0x1C, v, 0);
        }
        break;
    case 1:
        break;
    }
    if (D_08A62C7C->unk684.unk4 != 0) {
        c = ((Unk09A652A0 *) func_088DCEBC(D_09A4F0C4, D_089CC438->unk28))->unk113E;
        if (c != 0) {
            switch (c) {
            case 1:
                func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 1, 0, c);
                break;
            case 2:
                func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 3, 0, c);
                break;
            default:
                func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 0x12, 0, c);
                break;
            }
            D_089CC438->unk4A0.unk6A8D8 += c;
            p = (u8 *)&D_089CC438->unk4A0.unk6A8D8;
            if (*(u32 *) p > 999999999) {
                *(u32 *) p = 999999999;
            }
            sum = D_089CC438->unk4A0.unk6A8D8;
            if (c + (sum - c) % 100 >= 100) {
                func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 0x17, sum / 100, 0);
            }
        }
        k = 0;
        for (i = 0; i < 4; i++) {
            r = (Unk09AC46B0 *)func_088DCEBC(D_09A4F0C4, i);
            if (r == 0) {
                continue;
            }
            if (r->unk1E6 == D_089CC438->unk28) {
                continue;
            }
            if (r->unk1E8 == 0xC) {
                continue;
            }
            memcpy((char *)D_08A62C7C + k * 18 + 0x6A8, D_09A0B544->unkBBC.unk4[(u8) r->unk1E6].unk8.unk0, 0x12);
            k++;
            c = ((Unk09A652A0 *) r)->unk113E;
            if (c != 0) {
                switch (c) {
                case 1:
                    func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 1, k, c);
                    break;
                case 2:
                    func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 3, k, c);
                    break;
                default:
                    func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 0x12, k, c);
                    break;
                }
            }
        }
    }
    sprintf(&D_08A62C7C->unk684.unk24[54], func_0886BEA4(D_08A62C7C, 0));
    func_08858904(D_089CC438, (char *)&D_08A62C7C->unk684);
}
