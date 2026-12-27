/* unit_089B9234: module boot (ULES01213), data 0x089B9234-0x089B92B8
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
#include "unk_records.h"

/* C++ virtual tables: two header words (never read here; the first is zero
 * or a raw address), then one slot per virtual function. The
 * matched constructors store the table address as the object's first word
 * (func_0884AF84, func_08864440, func_088C351C...). */
extern char malloc[];
extern char free[];
extern char func_08908E1C[];
extern char func_08908E24[];
extern char func_0890C248[];
extern char func_0890C26C[];
void *D_089B9234[1] = {
    malloc,
};

void *D_089B9238[2] = {
    malloc, func_08908E1C,
};

void *D_089B9240[1] = {
    free,
};

void *D_089B9244[2] = {
    free, func_08908E24,
};

char D_089B924C[16] = "std::exception";

void *D_089B925C[1] = {
    func_0890C26C,
};

void *D_089B9260[1] = {
    func_0890C248,
};

char D_089B9264[24] = "!std::bad_exception!!";

char D_089B927C[40] = "!std::exception!!std::bad_exception!!";

char D_089B92A4[20] = "std::bad_exception";
