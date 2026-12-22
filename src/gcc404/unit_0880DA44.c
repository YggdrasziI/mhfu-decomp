/* unit_0880DA44: 0x0880DA44-0x0880DA7C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct { char pad[0xA8]; unsigned long long rand_next; } R;
extern R *func_0880B368(void);

void func_0880DA44(unsigned int seed) {
    func_0880B368()->rand_next = seed;
}
