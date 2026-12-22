/* unit_0880E154: 0x0880E154-0x0880E19C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct G { struct G *next; } G;

extern void func_0880AA40(void *, void *);

void func_0880E154(void *ptr, G *g) {
    if (g->next)
        func_0880E154(ptr, g->next);
    func_0880AA40(ptr, g);
}
