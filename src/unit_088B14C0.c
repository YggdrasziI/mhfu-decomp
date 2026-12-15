/* unit_088B14C0: 0x088B14C0-0x088B1584 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B13B8 and unit_088B1584.
 *
 * Request 7, then returns through arg0 the 20 bytes at +4 of the reply
 * when func_088B012C returns 0, zeroes otherwise (as func_088B1204).
 */

typedef signed char s8;
typedef int s32;

typedef struct {
    s8 b[0x14];
} Id;

extern s32 func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088AFE90(s32, unsigned short);
extern void func_088AFFD0(s32);
extern s32 func_088B012C(s32);
extern void func_088B01BC(unsigned char, char *);

void func_088B14C0(Id *arg0) {
    s32 h;
    Id id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(0, 0);
    func_088AFE90(h, 7);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = *(Id *) (h + 4);
    }
    *arg0 = id;
}
