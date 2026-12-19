/* unit_09D213D0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D213D0_em54.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CC438;
extern s32 D_09C18FD0;
extern void func_09B65568(s32 arg0, void *ent, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_09D213D0_em54(void *ent, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 k = *(u8 *)(D_089CC438 + 0x6AF10);

    if (k == 0xB || k == 0x15) {
        switch ((u8)arg2) {
        case 0:
        case 2:
            arg3 = (u8)(arg3 + 3);
            break;
        case 1:
            arg3 = (u8)(arg3 + 1);
            break;
        }
    }
    func_09B65568(D_09C18FD0, ent, (s16)arg1, arg2, arg3, arg4, arg5);
}
