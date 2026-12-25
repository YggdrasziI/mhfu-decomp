/* unit_088B41EC: 0x088B41EC-0x088B41F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef int s32;
typedef unsigned short u16;

extern void func_088B7078(char *, s32, u16);

void func_088B41EC(char *arg0) {
    func_088B7078(arg0, 0xffff, 0x8003);
}
