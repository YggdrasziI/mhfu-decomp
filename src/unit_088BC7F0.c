/* unit_088BC7F0: 0x088BC7F0-0x088BD75C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_pad.h"
#include "unk_text.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_save.h"

/* func_088BC7F0 (ULES01213), piece text_088BC7F0 (0xF6C bytes).
 *
 * Optimized for speed: the loops are guarded and tested at the bottom.
 * State machine of the save data load screen (state word at +0xC, jump
 * table of ten cases). The two name tables are copied whole from the data
 * onto the stack at entry (D_089B3604: 0x3C0 words, D_089B4B10: 0xAA
 * words). func_088BFE54 receives the status word kept in a1 as its second
 * argument.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    char *e[0x3C0];
} Names1;

typedef struct {
    char *e[0xAA];
} Names2;

extern Names1 D_089B3604;
extern Names2 D_089B4B10;

extern Unk089CC438 *D_089CC438;
extern Unk089CC434 *D_089CC434;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C64 *D_08A62C64;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A4F0C4 *D_09A4F0C4;

extern void func_08852A50(Unk089CC438 *);
extern void func_088C12BC(Unk09A44C60 *, s16);
extern void func_088BF858(Unk09A44C60 *, s32);
extern void func_088C30B8(Unk09A44C60 *, u8, s32);
extern char *func_08851680(Unk089CC438 *, u16);
extern void func_088BFEF8(Unk09A44C60 *, char *);
extern void func_088BFE54(Unk09A44C60 *, s32);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08883A80(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32);
extern void func_088B96D8(Unk089CC434 *, s32, char *);
extern s32 func_088C0E58(Unk09A44C60 *);
extern void func_088B97A0(Unk089CC434 *);
extern void func_088DB068(Unk09A4F0C4 *);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_088DB39C(Unk09A4F0C4 *);
extern void func_088C0940(Unk09A44C60 *, Unk09A44C60_94C *);
extern void func_088BA54C(s32, s32, u16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_088C05FC(Unk09A44C60 *, Unk089CC438_4A0 *, s32);
extern void func_08832C60(Unk089CBBEC *, s32);
extern void func_088C1178(Unk09A44C60 *, s16);
extern void func_088C1344(Unk09A44C60 *, s32);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_08880864(Unk08A62D8C *, s32);
extern void func_08880874(Unk08A62D8C *, s32);
extern void func_088BA664(s32, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_088900A0(Unk08A631A0 *);
extern int strcmp(char *, char *);
extern int strcpy(char *, char *);
extern void memcpy(void *, void *, s32);
extern void memset(void *, s32, s32);

static inline u8 has_save(Unk09A44C60_94C *base) {
    s8 i;

    for (i = 0; i < 3; i++) {
        if (base->unk1000[i].unk0.unk12 == 1) {
            return 1;
        }
    }
    return 0;
}

static inline s32 confirm(Unk09A44C60 *p) {
    s32 btn = D_08A62C6C;

    if (btn & 0x80) {
        if (p->unk4 == 0) {
            p->unk4 = 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if (btn & 0x20) {
        if (p->unk4 != 0) {
            p->unk4 = 0;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if ((btn & 0x4000) && p->unk4 != 0) {
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        return 2;
    } else if ((btn & 0x2000) || ((btn & 0x4000) && p->unk4 == 0)) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    return 0;
}

s32 func_088BC7F0(Unk09A44C60 *p) {
    Names1 n1 = D_089B3604;
    Names2 n2 = D_089B4B10;
    s32 r;
    s32 old;
    s32 kind;
    s32 err;
    s32 btn;
    s32 i;
    s32 i2;
    s32 f1;
    char **q2;
    s32 f2;
    char **q1;

    r = 0;
    switch (p->unkC) {
    case 0:
        func_08852A50(D_089CC438);
        func_088C12BC(p, 0);
        p->unk4 = 1;
        p->unk97C = -1;
        memset(p->unk980, 0, 8);
        p->unkC = 1;
        memset(p->unk94C, 0, sizeof(Unk09A44C60_94C));
        func_088BF858(p, 0);
        p->unk964 = D_089CC438->unk6ADDC != 0;
    case 1:
        if (p->unk970 == 0) {
            err = p->unk18.base.result;
            if (err == 0 || (err == 2 && p->unk18.abortStatus == 0)) {
                func_088C30B8(p, 0, 0);
                p->unkC = 8;
            } else if (err == (s32)0x80110307) {
                func_088BFEF8(p, func_08851680(D_089CC438, 0x3E));
                p->unkC = 9;
            } else if (err == 2 && p->unk18.abortStatus == 1) {
                memset(p->unk94C, 0, sizeof(Unk09A44C60_94C));
                func_088BF858(p, 0);
            } else {
                func_088BFE54(p, err);
                p->unkC = 9;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 8:
        if (p->unk4A88 == 0) {
            if (p->unk4A89 == 0) {
                func_088BFEF8(p, func_08851680(D_089CC438, 2));
                p->unkC = 9;
            } else if (!has_save(p->unk94C)) {
                func_088BFEF8(p, func_08851680(D_089CC438, 0xB));
                p->unkC = 9;
            } else {
                memcpy(p->unk988, p->unk94C->unk16A0DC.unk4, 8);
                if (p->unk94C->unk24 != 0) {
                    p->unk8 = p->unk94C->unk24 - 1;
                } else {
                    for (p->unk8 = 0; p->unk8 < 3; (p->unk8)++) {
                        if (p->unk94C->unk1000[(s8)p->unk8].unk0.unk12 == 1) {
                            break;
                        }
                    }
                }
                if (p->unk964 != 0) {
                    p->unkC = 3;
                    p->unk99C = 0x28;
                    func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
                } else {
                    p->unkC = 2;
                    p->unk99C = 0;
                    p->unk998 = 0;
                    func_088B96D8(D_089CC434, 3, 0);
                }
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 2:
        if ((u8)func_088C0E58(p) == 0) {
            break;
        }
        p->unk9A0 = 0;
        func_088C12BC(p, 1);
        p->unkC = 3;
        func_088B97A0(D_089CC434);
        func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
        func_088DB068(D_09A4F0C4);
        func_088DB338(D_09A4F0C4);
        func_088DB39C(D_09A4F0C4);
        break;
    case 3:
        old = p->unk8;
        btn = D_08A62C6C;
        if (btn & 0x10) {
            do {
                if (--p->unk8 < 0) {
                    p->unk8 = 2;
                }
            } while (p->unk94C->unk1000[(s8)p->unk8].unk0.unk12 != 1);
        } else if (btn & 0x40) {
            do {
                if (++p->unk8 > 2) {
                    p->unk8 = 0;
                }
            } while (p->unk94C->unk1000[(s8)p->unk8].unk0.unk12 != 1);
        } else if (btn & 0x2000) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            r = 2;
        } else if (btn & 0x4000) {
            p->unk4 = 1;
            p->unkC = 4;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        if (old != p->unk8) {
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
        func_088C0940(p, p->unk94C);
        func_088BA5BC(0xA8, 0xD0, 0x130, 0x30);
        func_088BA54C(0xB0, 0xD8, 0x19);
        if (p->unk964 != 0) {
            func_088BA5BC(0x108, 0x38, 0xD0, 0x98);
            func_08890E38(D_08A631A8, 0);
            func_088BA494(0x170, 0x40, 0x1A);
            func_088C05FC(p, &p->unk94C->unk1000[p->unk8].unk0, 0);
        } else {
            func_08832C60(D_089CBBEC, 0);
            if (*(s8 *)&D_08A62C64->unk2 < -0x50) {
                p->unk9A0 -= 0x400;
            } else if (*(s8 *)&D_08A62C64->unk2 > 0x50) {
                p->unk9A0 += 0x400;
            }
            func_088C1178(p, (s16)p->unk8);
        }
        break;
    case 4:
        func_088C0940(p, p->unk94C);
        func_088BA5BC(0xA8, 0xD0, 0x130, 0x30);
        func_088BA54C(0xB0, 0xD8, 0xC);
        func_088BA2E0(0x158, 0xE8, p->unk4, 1);
        if (p->unk964 != 0) {
            func_088BA5BC(0x108, 0x38, 0xD0, 0x98);
            func_08890E38(D_08A631A8, 0);
            func_088BA494(0x170, 0x40, 0x1A);
            func_088C05FC(p, &p->unk94C->unk1000[p->unk8].unk0, 0);
        } else {
            func_08832C60(D_089CBBEC, 0);
            if (*(s8 *)&D_08A62C64->unk2 < -0x50) {
                p->unk9A0 -= 0x400;
            } else if (*(s8 *)&D_08A62C64->unk2 > 0x50) {
                p->unk9A0 += 0x400;
            }
            func_088C1178(p, (s16)p->unk8);
        }
        kind = confirm(p);
        if (kind == 2) {
            if ((p->unk990 & 2) == 0) {
                p->unk9A0 = 0;
                p->unkC = 5;
                break;
            }
            r = 1;
            memcpy(&D_089CC438->unk4A0, &p->unk94C->unk1000[p->unk8].unk0, sizeof(Unk089CC438_4A0));
            memcpy((char *)D_089CC438 + 0x6ADD8, p->unk94C->unk0, 0xE);
            memcpy((char *)D_089CC438 + 0x6ADE8, &p->unk94C->unk10, 0x14);
            func_08880864(D_08A62D8C, D_089CC438->unk6ADDB);
            func_08880874(D_08A62D8C, D_089CC438->unk6ADDA);
            D_089CC438->unk6ADD8 = D_08A631A0->unkF7A574;
            p->unk97C = p->unk8;
            memcpy(p->unk980, p->unk988, 8);
            p->unkC = 7;
        } else if (kind == 1) {
            p->unkC = 3;
        }
        break;
    case 5:
        if (D_08A62C6C & 0x4000) {
            if (p->unk964 == 0) {
                func_088C1344(p, (s16)p->unk8);
            }
            func_088C12BC(p, 2);
            p->unkC = 6;
            func_08883A80(D_08A62D8C, 1, 2, 0, 0, 0, 0, 0);
            func_08883988(D_08A62D8C, 6, 0x2E, 0, 0, 1, 0, 0, 0);
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0xD);
        func_088BA664(0x9C, 0xA0);
        if (p->unk964 == 0) {
            func_088C1178(p, (s16)p->unk8);
        }
        break;
    case 6:
        if (p->unk964 == 0) {
            func_088C1178(p, (s16)p->unk8);
        }
        if ((p->unk99C)++ <= 0x28) {
            break;
        }
        if (func_088855C4(D_08A62D8C, 6, 0, 1) != 0) {
            break;
        }
        r = 1;
        memcpy(&D_089CC438->unk4A0, &p->unk94C->unk1000[p->unk8].unk0, sizeof(Unk089CC438_4A0));
        memcpy((char *)D_089CC438 + 0x6ADD8, p->unk94C->unk0, 0xE);
        memcpy((char *)D_089CC438 + 0x6ADE8, &p->unk94C->unk10, 0x14);
        func_08880864(D_08A62D8C, D_089CC438->unk6ADDB);
        func_08880874(D_08A62D8C, D_089CC438->unk6ADDA);
        D_089CC438->unk6ADD8 = D_08A631A0->unkF7A574;
        func_088900A0(D_08A631A0);
        p->unk97C = p->unk8;
        memcpy(p->unk980, p->unk988, 8);
        f1 = 0;
        old = D_08A631A0->unkF7A574;
        if (D_089CC438->unk4A0.unk69D70 != 0) {
            i = 0;
            q1 = n1.e;
            do {
                if (strcmp((char *)D_089CC438 + 0x6A210, *q1) == 0) {
                    f1 = 1;
                    break;
                }
                i++;
                q1++;
            } while (i < 0x3C0);
            if (f1 == 1) {
                if (i >= 0xC0) {
                    i %= 0xC0;
                }
                memset((char *)D_089CC438 + 0x6A210, 0, 0x13);
                strcpy((char *)D_089CC438 + 0x6A210, n1.e[i + (old - 1) * 0xC0]);
            }
            f2 = 0;
            i2 = 0;
            q2 = n2.e;
            do {
                if (strcmp((char *)D_089CC438 + 0x6A224, *q2) == 0) {
                    f2 = 1;
                    break;
                }
                i2++;
                q2++;
            } while (i2 < 0xAA);
            if (f2 == 1) {
                if (i2 >= 0x22) {
                    i2 %= 0x22;
                }
                memset((char *)D_089CC438 + 0x6A224, 0, 0x10);
                strcpy((char *)D_089CC438 + 0x6A224, n2.e[i2 + (old - 1) * 0x22]);
            }
        }
        p->unkC = 7;
        break;
    case 7:
        if (p->unk964 == 0) {
            func_088C1178(p, (s16)p->unk8);
        }
        break;
    case 9:
        if (p->unk971 == 0) {
            r = 2;
        }
        break;
    }
    return r;
}
