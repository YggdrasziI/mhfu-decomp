#include "unk_types_boot.h"
/* unit_088AEC3C: 0x088AEC3C-0x088AED80 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AEB80 and unit_088AED80.
 *
 * When D_09A1FDE0.unk4E8 is set, reads the current list of 18 8-byte entries
 * (func_088B0604, with its count) and, when it differs from the stored one
 * at D_09A1FE08 (func_088AED80), handles each stored entry that
 * func_088AEDA0 finds in none of the new entries (func_088AF7E0,
 * func_088AF978, func_088B7350; reading of the callees, hypothesis). Then
 * the new list and its count (D_09A1FDE0.unk24) replace the stored ones.
 */

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk09A1FDE0 D_09A1FDE0;

extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern s32 func_088B0604(char *, u32 *);
extern s32 func_088AED80(char *, char *);
extern s32 func_088B04B4(char *);
extern s32 func_088AEDA0(char *, char *);
extern s32 func_088AF7E0(char *);
extern s32 func_088AF978(char *);
extern void func_088B7350(char *);

void func_088AEC3C(void) {
    u32 count;
    char list[0x90];
    s32 found;
    s32 i;
    char *e;

    if (D_09A1FDE0.unk4E8 == 0) {
        return;
    }
    memset(list, 0, sizeof(list));
    count = 0;
    func_088B0604(list, &count);
    if (func_088AED80((char *)D_09A1FDE0.unk28, list) == 0) {
        return;
    }
    e = (char *)D_09A1FDE0.unk28;
    if (D_09A1FDE0.unk24 != 0) {
        i = 0;
        do {
            if (func_088B04B4(e)) {
                found = 0;
                if (!func_088AEDA0(e, list)) {
                    found = 1;
                }
                if (!found && !func_088AF7E0(e)) {
                    func_088AF978(e);
                    if (D_09A1FDE0.unk0 != 2) {
                        func_088B7350(e);
                    }
                }
            }
            i++;
            e += 8;
        } while (i < 0x12);
    }
    D_09A1FDE0.unk24 = count;
    if (count != 0) {
        memcpy((char *)D_09A1FDE0.unk28, list, sizeof(list));
    } else {
        memset((char *)D_09A1FDE0.unk28, 0, sizeof(list));
    }
}
