#include "unk_types_boot.h"
/* unit_088B5FC8: 0x088B5FC8-0x088B608C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: structure copied member by member.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern char D_09A28B98;
extern Unk09A2851C D_09A2851C;

extern void memset(void *p, int v, int n);
extern void func_088AEF64(char *);
extern void *func_088AFE84(void);
extern void *func_088B0318(char *, s32);
extern s32 func_088B04EC(char *arg0);
extern s32 func_088B0514(char *arg0, char *arg1);
extern void func_088B6B14(s32);

void func_088B5FC8(void) {
    Unk09A29CD0 own;
    Unk09A29CD0 addr;
    s32 src = (s32) func_088AFE84();

    func_088AEF64((char *) &own);
    func_088B0318((char *) &addr, src);
    if (func_088B04EC((char *) &addr) != 0) {
        if (func_088B0514(&D_09A28B98, (char *) &own) == 0) {
            memset(&D_09A2851C.unk6E0, 0, 0xC8);
            D_09A2851C.unk6E0.unk0 = addr;
            func_088B6B14(0x10);
        }
    }
}

}