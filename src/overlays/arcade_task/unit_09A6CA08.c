/* unit_09A6CA08: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CA08_arcade_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CBBEC;
extern char *D_08A631A8;
extern void func_08890E08(char *, s8);
extern void func_08825DA8(char *);
extern void func_0882DCA0(char *, s32, s32, s32, s32, s32);

void func_09A6CA08_arcade_task(char *arg0) {
    char *g;

    g = D_089CBBEC;
    g[0x534] = 0xB;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8(g);
    func_0882DCA0(D_089CBBEC, 0x28, 0xC8, 0x190, 0x40, 0xFF);
}
