/* unit_09D4F9A8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4F9A8_em75.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;
typedef unsigned char u8;

extern char D_089BF4C4;
extern Unk09C18FD0 *D_09C18FD0;
extern void func_09B66CF8(Unk09C18FD0 *, char *);
extern void *func_09B67110(void *, s16);
extern void func_09B67160(s32);

char *func_09D4F9A8_em75(char *o, s16 flag) {
    if (o != 0) {
        *(char **)o = &D_089BF4C4;
        if (*(char **)(o + 0x84) != 0) {
            func_09B66CF8(D_09C18FD0, *(char **)(o + 0x84));
        }
        switch (*(u8 *)(o + 0xD)) {
        case 2:
        case 3:
            if (*(char **)(o + 0x104) != 0) {
                func_09B66CF8(D_09C18FD0, *(char **)(o + 0x104));
            }
            break;
        }
        func_09B67110(o, 0);
        if (flag > 0) {
            func_09B67160((s32)o);
        }
    }
    return o;
}
