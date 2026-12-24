/* unit_09D1E678: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E678_em58.
 */
#include "unk_objects.h"

/* func_09D1E678_em58: module em58 (ULES01213)
 * Dispatches on the byte at 0x299 through jump table jtbl_09D2AD68_em58
 * (19 words).
 */
typedef int s32;
typedef unsigned char u8;

void func_09D1D078_em58(UnkObj_A *p);
void func_09D1D410_em58(UnkObj_A *p, s32 arg1);
void func_09D1D798_em58(UnkObj_A *p);
void func_09D1D868_em58(UnkObj_A *p);
void func_09D1D920_em58(char *p);
void func_09D1D9D8_em58(char *p);
void func_09D1DA80_em58(char *p);
void func_09D1DB28_em58(UnkObj_A *p, s32 arg1);
void func_09D1DCE0_em58(UnkObj_A *p);
void func_09D1DD90_em58(UnkObj_A *p);
void func_09D1DF70_em58(char *p);
void func_09D1E028_em58(char *p);
void func_09D1E0E0_em58(char *p);
void func_09D1E280_em58(UnkObj_A *p);
void func_09D1E3B8_em58(UnkObj_A *p);
void func_09D1E4C0_em58(UnkObj_A *p, s32 arg1);

void func_09D1E678_em58(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D1D078_em58((UnkObj_A *)p);
        break;
    case 1:
        func_09D1D410_em58((UnkObj_A *)p, 0);
        break;
    case 2:
        func_09D1D798_em58((UnkObj_A *)p);
        break;
    case 3:
        func_09D1D868_em58((UnkObj_A *)p);
        break;
    case 4:
        func_09D1D920_em58(p);
        break;
    case 5:
        func_09D1D9D8_em58(p);
        break;
    case 6:
        func_09D1DA80_em58(p);
        break;
    case 7:
        func_09D1DB28_em58((UnkObj_A *)p, 0);
        break;
    case 8:
        func_09D1DCE0_em58((UnkObj_A *)p);
        break;
    case 9:
        func_09D1DD90_em58((UnkObj_A *)p);
        break;
    case 10:
        func_09D1DF70_em58(p);
        break;
    case 11:
        func_09D1E028_em58(p);
        break;
    case 12:
        func_09D1E0E0_em58(p);
        break;
    case 13:
        func_09D1E280_em58((UnkObj_A *)p);
        break;
    case 14:
        func_09D1E3B8_em58((UnkObj_A *)p);
        break;
    case 15:
        func_09D1D410_em58((UnkObj_A *)p, 1);
        break;
    case 16:
        func_09D1DB28_em58((UnkObj_A *)p, 1);
        break;
    case 17:
        func_09D1E4C0_em58((UnkObj_A *)p, 1);
        break;
    case 18:
        func_09D1E4C0_em58((UnkObj_A *)p, 2);
        break;
    }
}
