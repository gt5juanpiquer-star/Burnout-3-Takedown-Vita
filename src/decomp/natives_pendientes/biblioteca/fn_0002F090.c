// @difftest args=s0:ptr ret=u32 globales=D_003E7F5C:ptr,D_003E7F58:ptr,D_003E7F64:ptr,D_003E7F68:ptr,D_003E7F70:ptr,D_003E7F74:ptr,D_003C8888:u32,D_003C888C:u32 calls=fn_001C7510:|fn_0034F7E0:s0,s1,s2,s3:pop|fn_0002EDC0:s0:f32:pop|fn_0002DEF0:esi,s0:pop:ptr|fn_001C1840:edi|fn_0002F480:edi,s0:pop zonas=16 cases=2000 min=100
/* 0x0002F090 — inicializa el objeto de pantalla EBP=a_s0 (menú/carrera): estado de render por
 * defecto (fn_001C7510, fn_0034F7E0), marca D_004A20E8, coloca el objeto (fn_0002EDC0), pone a 0 y
 * a constantes sus campos (+0x1C..+0x78, +0x260.., +0x300..), carga tres recursos de textura por
 * nombre con fn_0002DEF0 en +0x10/+0x14/+0x18 (relocalizando una vez cada catálogo: suma su base a
 * +0x1C y a las 128 entradas de +0x20, marca +0x18) con fn_001C1840, repite los vectores +0x68..+0x78
 * y llama a fn_0002F480(objeto, 0). Convención: stdcall (ret 4); devuelve el de fn_0002F480. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void reloc(uint32_t c)
{
    if (U32(c, 0x18) == 0) {
        U32(c, 0x1C) += c;
        for (int i = 0; i < 0x80; i++) U32(c, 0x20 + i * 4) += c;
        U32(c, 0x18) = 1;
    }
}

uint32_t fn_0002F090(uint32_t a_s0)
{
    uint32_t p = a_s0, esi, ecx, edx, eax;
    float x1, x2;
    fn_001C7510();
    fn_0034F7E0(0x00388094u, 0x003EB120u, 0x00460B24u, 0);
    U8(0x004A20E8, 0) = 1;
    fn_0002EDC0(p);
    U32(p, 0x38) = 0;
    U32(p, 0x3C) = 0;
    U32(p, 0x40) = 0;
    U32(p, 0x44) = 0;
    U32(p, 0x1C) = 0;
    U32(p, 0x20) = 0;
    U32(p, 0x28) = 0;
    U32(p, 0x2C) = 0;
    U32(p, 0x3B0) = 0;
    U32(p, 0x3B4) = 0;
    U8(p, 0xC) = 0;
    U8(p, 0xF) = 0;
    esi = U32(0x003E7F5C, 0);
    U32(p, 0x30) = 0;
    edx = U32(0x003E7F70, 0);
    U32(p, 0x34) = 0;
    F32(0x004D73A0, 0) = F32(0x003B1C90, 0);
    ecx = U32(0x003E7F58, 0);
    F32(0x004D73B0, 0) = F32(0x003B1C94, 0);
    F32(0x004D73A4, 0) = F32(0x003B1C88, 0);
    F32(0x004D73B4, 0) = F32(0x003B1C8C, 0);
    x1 = F32(0x003B1A4C, 0);
    F32(0x004D73B8, 0) = x1;
    F32(0x004D73BC, 0) = x1;
    F32(0x004D73A8, 0) = x1;
    F32(0x004D73AC, 0) = x1;
    U8(0x004D73C5, 0) = 0;
    for (int i = 0; i < 6; i++) U32(0x004D7050 + i * 4, 0) = 0xFFFFFFFFu;
    eax = U32(0x003E7F64, 0);
    F32(p, 0x68) = F32(0x003B1A74, 0);
    F32(p, 0x6C) = F32(0x003A7D24, 0);
    F32(p, 0x70) = F32(0x003B1BA8, 0);
    F32(p, 0x74) = F32(0x003A7D10, 0);
    F32(p, 0x78) = F32(0x003B1BA4, 0);
    U32(p, 0x260) = 0;
    U32(p, 0x264) = 0;
    F32(p, 0x268) = x1;
    U32(p, 0x300) = 0;
    U32(p, 0x304) = 0;
    F32(p, 0x308) = x1;
    U32(p, 0x10) = ecx;
    ecx = U32(0x003C8888, 0);
    U8(p, 0x49) = 0;
    U32(p, 0x14) = edx;
    U32(p, 0x18) = eax;
    eax = fn_0002DEF0(esi, ecx);
    ecx = U32(p, 0x10);
    U32(ecx, 4) = eax;
    reloc(ecx);
    fn_001C1840(U32(p, 0x10));
    edx = U32(0x003C888C, 0);
    esi = U32(0x003E7F74, 0);
    eax = fn_0002DEF0(esi, edx);
    ecx = U32(p, 0x14);
    U32(ecx, 4) = eax;
    reloc(ecx);
    fn_001C1840(U32(p, 0x14));
    esi = U32(0x003E7F68, 0);
    eax = fn_0002DEF0(esi, 0x003AB27Cu);
    ecx = U32(p, 0x18);
    U32(ecx, 4) = eax;
    reloc(ecx);
    fn_001C1840(U32(p, 0x18));
    F32(p, 0x68) = F32(0x003B1A74, 0);
    F32(p, 0x6C) = F32(0x003A7D24, 0);
    F32(p, 0x70) = F32(0x003B1BA8, 0);
    F32(p, 0x74) = F32(0x003A7D10, 0);
    F32(p, 0x78) = F32(0x003B1BA4, 0);
    eax = fn_0002F480(p, 0);
    x2 = F32(0x003B1A80, 0);
    F32(p, 0x37C) = x2;
    F32(p, 0xFC) = x2;
    F32(p, 0x19C) = x2;
    U32(p, 0x80) = 1;
    return eax;
}

