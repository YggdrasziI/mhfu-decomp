/* unit_089066B0: 0x089066B0-0x089066E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct {
    int cls;
    unsigned int sign;
    int exp;
    unsigned long long frac;
} DfParts;

extern unsigned long long func_089052DC(DfParts *p);

/* the four parts of a double handed to the packer */
unsigned long long func_089066B0(int cls, unsigned int sign, int exp, unsigned long long frac) {
    DfParts in;

    in.cls = cls;
    in.sign = sign;
    in.exp = exp;
    in.frac = frac;
    return func_089052DC(&in);
}
