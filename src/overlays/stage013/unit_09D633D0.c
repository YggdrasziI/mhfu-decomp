/* unit_09D633D0: module stage013 (ULES01213)
 * Bounds (hypothesis): one function, func_09D633D0_stage013.
 */
typedef unsigned short u16;
typedef int s32;

extern char D_09D63AE0_stage013[];

extern void func_09AF30A0(char *, s32);
extern void func_088CB004(char *);

void func_09D633D0_stage013(char *arg0) {
    switch (*(u16 *)(arg0 + 0x1C0) % 20) {
    case 0:
    case 2:
    case 4:
        func_09AF30A0(D_09D63AE0_stage013, 1);
        break;
    }
    func_088CB004(arg0);
}
