/* unit_09D279D0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D279D0_em15.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

s32 func_09D27C10_em15(char *self, u16 id);

s32 func_09D279D0_em15(char *self, u8 kind) {
    char *sub = self + 0x790;

    switch (kind) {
    case 0:
        return (u8)func_09D27C10_em15(self, *(u16 *)(self + 0x29A)) == 1;
    case 1:
        return *(u8 *)(sub + 0x53) != 0;
    }
    return 0;
}
