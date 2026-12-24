/* unit_088CA558: 0x088CA558-0x088CA908 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088CA558 asm piece, 1 function
 * between unit_088CA508 and unit_088CA908.
 *
 * C++: virtual calls. Looks for the first 0x18-byte entry of kind 0x17 of a
 * store, then registers each 0x20-byte record of the list (as
 * func_088CA39C).
 *
 * Matching (100 %).
 */
#include "unk_stage.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Rec {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    char unk10[0x10];
} Rec;

typedef struct List {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual char *vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74(); virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84(); virtual void vfunc_88(); virtual void vfunc_8C(); virtual void vfunc_90(); virtual void vfunc_94(); virtual void vfunc_98(); virtual void vfunc_9C(); virtual void vfunc_A0(); virtual void vfunc_A4(); virtual void vfunc_A8();
    virtual s32 vfunc_AC();
    virtual Rec *vfunc_B0();
} List;

typedef struct Info {
    char pad0[0x10];
    char *unk10;
    char pad14[0x2A];
    s8 count;
} Info;

typedef struct Store {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual Info *vfunc_28();
} Store;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern s32 D_09A4F06C;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088CDEDC(s32, s32, s32);
extern s32 func_088855C4(s32, s32, s32, s32);
extern void func_08885494(s32, s32, s32, s32, s32);
extern void func_08884748(s32, s32, s32, s32, s32, char *, s32, s32, s32);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, char *, s32);
extern s32 func_08883B54(s32, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

/* The entry loop is built with labels: as a `do { } while` the compiler
 * hoists the `found = 0` of each pass out of the loop; the original clears
 * it in the delay slot of the kind test at every pass. */
void func_088CA558(List *arg0) {
    s32 j;
    char *p;
    s32 found;
    Rec *rec;
    s32 i;

    if ((bool) (D_089CC438->unk6AF14 & 1) != 1) {
        p = ((Store *)D_09A4F060->unk0)->vfunc_28()->unk10;
        j = 0;
        if (((Store *)D_09A4F060->unk0)->vfunc_28()->count > 0) {
        loop:
            found = 0;
            if (*(u16 *)(p + 2) == 0x17 && *(u16 *)(p + 0x16) == 0) {
                p = arg0->vfunc_44();
                if (p == 0) {
                    goto done;
                }
                if ((bool) (D_089CC438->unk6AF14 & 1) == 0) {
                    switch (D_089CC438->unk2E) {
                    case 6:
                    case 5:
                    case 7:
                    case 8:
                        if (func_088855C4(D_08A62D8C, 6, 0xC0, 0) != 0) {
                            func_08885494(D_08A62D8C, 6, 0xC0, 0, 0);
                        }
                        found = 1;
                        break;
                    }
                }
                if (found == 0) {
                    func_088C6BCC(D_09A4F060, 6, 0x11, 0, 0xC0, 0, p, 9);
                }
                goto done;
            }
            j++;
            p += 0x18;
            if (j < ((Store *)D_09A4F060->unk0)->vfunc_28()->count) {
                goto loop;
            }
        }
    }
done:

    rec = arg0->vfunc_B0();
    i = 0;
    if (arg0->vfunc_AC() > 0) {
        do {
            if ((bool) (D_089CC438->unk6AF14 & 1) == 0 && (u8) func_0884FA5C(D_089CC438, 0) == 1) {
                j = i + 1;
                if (func_088855C4(D_08A62D8C, rec->unk4, 0xC0, j) != 0) {
                    func_08885494(D_08A62D8C, rec->unk4, 0xC0, j, 0);
                }
            } else if ((u8) func_088CDEDC(D_09A4F06C, rec->unk8, 1) == 0) {
                if (rec->unk0 == 0) {
                    func_088C6BCC(D_09A4F060, rec->unk4, rec->unk8, 0, 0xC0, i + 1, rec->unk10, rec->unkC);
                } else if (D_089CC438->unk1C % rec->unk0 == 0) {
                    func_08883B54(D_08A62D8C, rec->unk4, rec->unk8, 0, 0xC0, i + 1, rec->unk10, rec->unkC, 0, 0, 0);
                }
                if (rec->unk0 != 0 && rec->unk8 != 0x50) {
                    func_08884748(D_08A62D8C, rec->unk4, 0, 0xC0, i + 1, rec->unk10, rec->unkC, 0, 0);
                }
            }
            i++;
            rec++;
        } while (i < arg0->vfunc_AC());
    }
}

}
