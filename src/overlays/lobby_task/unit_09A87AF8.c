/* unit_09A87AF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87AF8_lobby_task.
 */
#include "unk_village.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[0x58];
    u16 unk58;
    u8 unk5A;
    char pad5B[5];
    s16 unk60;
    s16 unk62;
    char pad64[2];
    s8 unk66;
    s8 unk67;
    char pad68;
    s8 unk69;
    char pad6A;
    s8 unk6B;
    char *unk6C;
    s32 unk70;
    char pad74[0xC];
    u16 unk80[13][80];
    char pad8A0[0xD];
    s8 unk8AD[13];
    char pad8BA[0x10];
    s16 unk8CA;
} Menu;

extern Unk09CFB798 *D_09CFB798;

extern s8 func_09A87680_lobby_task(Menu *);
extern u8 func_09A8E150_lobby_task(Menu *);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C1AC10(Unk09CFB798 *);

s8 func_09A87AF8_lobby_task(Menu *arg0, s8 arg1) {
    s8 rank = func_09A87680_lobby_task(arg0);
    s8 max = func_09A8E150_lobby_task(arg0) == 1 ? 9 : 11;

    if (arg1 <= rank) {
        return 0;
    }
    if (arg1 == max) {
        if (arg0->unk69 == 2) {
            if ((u8)func_09C19580(D_09CFB798, 0x24) == 1) {
                return 1;
            }
        } else if (arg0->unk69 == 3) {
            if ((u8)func_09C19580(D_09CFB798, 0x2B) == 1) {
                return 1;
            }
        } else if (arg0->unk69 == 0) {
            if ((u8)func_09C1AC10(D_09CFB798) == 1) {
                return 1;
            }
        }
        if (arg0->unk8CA != 0) {
            return 0;
        }
    } else if (func_09A8E150_lobby_task(arg0) == 0 && arg1 == max + 1) {
        return 0;
    }
    return 1;
}
