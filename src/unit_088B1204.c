/* unit_088B1204: 0x088B1204-0x088B12E8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B118C and unit_088B12E8.
 *
 * Request 5 with D_09A28884 and D_09A2889C, then returns through arg0 the
 * 20 bytes at +4 of the reply when func_088B012C returns 0, zeroes
 * otherwise (as func_088AF364).
 */

typedef signed char s8;
typedef int s32;

typedef struct {
    s8 b[0x14];
} Id;

extern char D_09A28884[];
extern char D_09A2889C[];

extern char *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088AFE90(char *, unsigned short);
extern void func_088AFFD0(char *);
extern s32 func_088B012C(char *);
extern void func_088B01BC(unsigned char, char *);
extern void func_088B0284(char *, char *);
extern void func_088B02C8(char *, char *);

void func_088B1204(Id *arg0) {
    char *h;
    Id id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(0, 0);
    func_088AFE90(h, 5);
    func_088B0284(h, D_09A28884);
    func_088B02C8(h, D_09A2889C);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = *(Id *) (h + 4);
    }
    *arg0 = id;
}
