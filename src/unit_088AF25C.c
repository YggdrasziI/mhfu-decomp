/* unit_088AF25C: 0x088AF25C-0x088AF32C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AF1D4 and unit_088AF32C.
 *
 * Request 3 for the 8-byte key arg1, then returns through arg0 the 20
 * bytes at +4 of the reply when func_088B012C returns 0, zeroes otherwise
 * (as func_088AE718).
 */

typedef signed char s8;
typedef int s32;

typedef struct {
    s8 b[0x14];
} Id;

extern char *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088AFE90(char *, unsigned short);
extern void func_088AFFD0(char *);
extern s32 func_088B012C(char *);
extern void func_088B01BC(unsigned char, char *);

void func_088AF25C(Id *arg0, char *arg1) {
    char *h;
    Id id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 3);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = *(Id *) (h + 4);
    }
    *arg0 = id;
}
