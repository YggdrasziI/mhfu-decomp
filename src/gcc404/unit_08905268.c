/* unit_08905268: 0x08905268-0x08905294 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct {
    int cls;
    unsigned int sign;
    int exp;
    unsigned int frac;
} SfParts;

extern unsigned int func_08905008(SfParts *p);

/* the four parts of a float handed to the packer */
unsigned int func_08905268(int cls, unsigned int sign, int exp, unsigned int frac) {
    SfParts in;

    in.cls = cls;
    in.sign = sign;
    in.exp = exp;
    in.frac = frac;
    return func_08905008(&in);
}
