/* unit_088EF348: 0x088EF348-0x088EF380 (ULES01213)
 *
 * Bounds (hypothesis): four forwarders that pass the address of D_09A4F0D4 to
 * func_088AD378 / func_088AD46C, then an empty function; the code around is
 * unrelated. Other parameters, if any, are passed through unchanged.
 */

#include <stdio.h>
#include "jpeg-6b/jpeglib.h"
#include "jpeg-6b/jmemsys.h"
#include "unk_types_boot.h"

typedef int s32;

extern Unk088AD1EC_0 D_09A4F0D4;
extern void *func_088AD378(Unk088AD1EC_0 *, s32);
extern void func_088AD46C(Unk088AD1EC_0 *, void *);

void *jpeg_get_small(j_common_ptr cinfo, size_t sizeofobject) { return func_088AD378(&D_09A4F0D4, sizeofobject); }
void jpeg_free_small(j_common_ptr cinfo, void *object, size_t sizeofobject) { func_088AD46C(&D_09A4F0D4, object); }
void *jpeg_get_large(j_common_ptr cinfo, size_t sizeofobject) { return func_088AD378(&D_09A4F0D4, sizeofobject); }
void jpeg_free_large(j_common_ptr cinfo, void *object, size_t sizeofobject) { func_088AD46C(&D_09A4F0D4, object); }
void func_088EF378(j_decompress_ptr cinfo) {}
