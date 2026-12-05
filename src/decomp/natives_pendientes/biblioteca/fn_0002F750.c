// @difftest args=s0:f32 ret=f32 finitos=1 globales=D_00754FE0:u32,D_00754FD8:fr1_3,D_00754FDC:fr1_3,D_00754FD4:fr1_3,D_00754FD0:fr1_3,D_00754FCC:fr1_3,D_00754FC8:fr1_3,D_00754FC4:fr1_3,D_00754FC0:fr1_3,D_00754FBC:fr1_3,D_00754FB8:fr1_3,D_00754FB0:fr0_2,D_00754B4C:fr0_3,D_004D43C2:idx2,D_005A3AF9:idx2,D_004D6540:ptr,D_004A1F5C:idx3,D_004D68E0:ptr,D_004D68E4:u32,D_004D6EF0:u8 calls=fn_00021B50:edi|fn_0034C680:s0,s1,s2,s3,s4,s5:pop|fn_0003DBF0:esi,edi|fn_001C76B0:|fn_001C1310:edx,edi:f32|fn_001C1610:s0,s1,fs2,fs3,fs4,s5:pop:lee5.16|fn_001C7980:edi,ecx,s0,s1:lee0.16:lee1.16:lee2.8|fn_001C8280:eax,s0,s1,s2:lee0.32:lee1.8:lee3.64|fn_001C6D80:eax|fn_001C72F0:|fn_001D9640:s0 zonas=16 cases=1500 min=150 x87
/* 0x0002F750 — dibuja la pantalla de carga/créditos de texto (a_s0 = escala opcional, D_00754B4C): rellena con
 * valores por defecto (según las banderas de D_00754FE0) las posiciones/escalas de las cuatro líneas de texto
 * (D_00754FB0..FDC), fija la escala si a_s0 > 0, lanza fn_00021B50 si procede, configura la capa con
 * fn_0034C680/fn_0003DBF0/fn_001C76B0, escribe las cuatro cadenas 0x386ABC/AC/AD8/AEC centradas con
 * fn_001C1310 (anchura) y fn_001C1610 (dibujo) y compone el marco con dos fn_001C7980 y seis fn_001C8280
 * (vértices en el marco de pila 0x10..0x2C, colores en 0x60..0x9C), vacía la cola de quads
 * (fn_001C6D80 si D_004A1F5C != 0, fn_001C72F0), libera el objeto D_004D68E0 con fn_001D9640 y avanza
 * D_00754B4C en D_003A8298 mientras D_003A59B8 sea mayor. Devuelve el float residual (D_00754B4C).
 * Convención: cdecl, un float en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define FR(o) F32(fr, o)

typedef uint32_t (*f34C680_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

static void texto(uint32_t fr, uint32_t str, uint32_t srcoff)
{
    uint32_t font = U32(0x004D6540u, 0);
    float S1 = F32(0x00754FDCu, 0), tw = FR(0x4C), slot1, w, slot2;
    slot1 = F32(srcoff, 0) * S1;
    w = fn_001C1310(str, font);
    slot2 = (F32(0x00397270u, 0) - ((w * tw) * F32(0x003B1A44u, 0))) * F32(0x00754FD8u, 0);
    fn_001C1610(font, str, slot2, slot1, tw, fr + 0x30);
}

static void copia16(uint32_t dst, uint32_t src)
{
    U32(dst, 0) = U32(src, 0);
    U32(dst, 4) = U32(src, 4);
    U32(dst, 8) = U32(src, 8);
    U32(dst, 12) = U32(src, 12);
}

float fn_0002F750(float a_s0)
{
    uint32_t sp = xb_pila_sp, fr = xb_local(0xB0), flags, i;
    float K1 = F32(0x003B1A4Cu, 0), c397, K6 = F32(0x003B1A48u, 0), x, tw, S1, Sx, b0, t, u, q, A1, B1, Z, x0, x1;
    FR(0x50) = K1; FR(0x54) = K1; FR(0x58) = K1; FR(0x5C) = K1;
    FR(8) = 0.0f; FR(0xC) = 0.0f;
    flags = U32(0x00754FE0u, 0);
    if (!(flags & 1)) {
        flags |= 1;
        F32(0x00754FD8u, 0) = K1;
        x = F32(0x003A6D80u, 0);
        U32(0x00754FE0u, 0) = flags;
        F32(0x00754FDCu, 0) = x;
    }
    c397 = F32(0x00397270u, 0);
    if (!(flags & 2)) {
        x = F32(0x003A4DBCu, 0); flags |= 2; U32(0x00754FE0u, 0) = flags;
        F32(0x00754FD0u, 0) = c397; F32(0x00754FD4u, 0) = x;
    }
    if (!(flags & 4)) {
        x = F32(0x003B07C0u, 0); flags |= 4; U32(0x00754FE0u, 0) = flags;
        F32(0x00754FC8u, 0) = c397; F32(0x00754FCCu, 0) = x;
    }
    if (!(flags & 8)) {
        x = F32(0x003B2128u, 0); flags |= 8; U32(0x00754FE0u, 0) = flags;
        F32(0x00754FC0u, 0) = c397; F32(0x00754FC4u, 0) = x;
    }
    if (!(flags & 0x10)) {
        flags |= 0x10;
        F32(0x00754FB8u, 0) = c397;
        x = F32(0x003B23E4u, 0);
        U32(0x00754FE0u, 0) = flags;
        F32(0x00754FBCu, 0) = x;
    }
    if (!(flags & 0x20)) {
        x = F32(0x00399080u, 0); flags |= 0x20; U32(0x00754FE0u, 0) = flags;
        F32(0x00754FB0u, 0) = x;
    }
    if (a_s0 > 0.0f) {
        F32(0x00754B4Cu, 0) = a_s0;
    }
    if (U8(0x004D43C2u, 0) != 0 && U8(0x005A3AF9u, 0) == 0) {
        fn_00021B50(0x004AE5CCu);
    }
    ((f34C680_t)fn_0034C680)(0, 0, 0xF3, 0, 0x3F800000u, 0);
    U8(0x004D6EF0u, 0) = 1;
    fn_0003DBF0(0x004D6530u, 0);
    fn_001C76B0();
    /* cuatro líneas de texto */
    FR(0x30) = F32(0x003B23E0u, 0) * K1;
    FR(0x34) = F32(0x003B1AACu, 0) * K1;
    FR(0x38) = F32(0x003A59B8u, 0) * K1;
    FR(0x3C) = K1 * K1;
    S1 = F32(0x00754FDCu, 0);
    tw = S1 * F32(0x003B1C44u, 0);
    FR(0x4C) = tw;
    texto(fr, 0x00386ABCu, 0x00754FD4u);
    texto(fr, 0x00386ACCu, 0x00754FCCu);
    texto(fr, 0x00386AD8u, 0x00754FC4u);
    texto(fr, 0x00386AECu, 0x00754FBCu);
    /* P1: primer rectángulo con color 2 */
    FR(0x30) = F32(0x003B23DCu, 0) * K1;
    FR(0x34) = F32(0x003B23D8u, 0) * K1;
    FR(0x38) = F32(0x003B23D4u, 0) * K1;
    FR(0x3C) = K1 * K1;
    b0 = F32(0x00754FB0u, 0); Sx = F32(0x00754FD8u, 0); S1 = F32(0x00754FDCu, 0);
    FR(0x10) = Sx * b0;
    FR(0x14) = S1 * F32(0x003B20C4u, 0);
    FR(0x18) = (b0 + F32(0x003A4DBCu, 0)) * Sx;
    FR(0x1C) = S1 * F32(0x003B23D0u, 0);
    fn_001C7980(fr + 0x10, fr + 0x30, fr + 8, 1);
    /* P2: contorno negro */
    FR(0x30) = 0.0f; FR(0x34) = 0.0f; FR(0x38) = 0.0f; FR(0x3C) = K1;
    t = K1 / Sx;
    u = K1 / S1;
    FR(0x10) = (t + b0) * Sx;
    FR(0x14) = (u + F32(0x003B20C4u, 0)) * S1;
    FR(0x18) = ((b0 + F32(0x003A4DBCu, 0)) - t) * Sx;
    FR(0x1C) = (F32(0x003B23D0u, 0) - u) * S1;
    fn_001C7980(fr + 0x10, fr + 0x30, fr + 8, 1);
    /* P3: cuatro vértices con colores [V,col,V,col] */
    FR(0x30) = F32(0x003B23E0u, 0) * K1;
    FR(0x34) = F32(0x003B1AACu, 0) * K1;
    FR(0x38) = F32(0x003A59B8u, 0) * K1;
    FR(0x3C) = K1 * K1;
    FR(0x58) = F32(0x003A6D84u, 0);
    FR(0x5C) = K1;
    FR(0x50) = 0.0f; FR(0x54) = 0.0f;
    FR(0x50) = 0.0f * K1; FR(0x54) = 0.0f * K1; FR(0x58) = FR(0x58) * K1; FR(0x5C) = K1 * K1;
    copia16(fr + 0x70, fr + 0x30);
    copia16(fr + 0x90, fr + 0x30);
    copia16(fr + 0x60, fr + 0x50);
    copia16(fr + 0x80, fr + 0x50);
    {
        float t1 = K1 / Sx, t1b, t4;
        t1b = t1 * F32(0x003B1A50u, 0);
        t4 = t1 * K6;
        q = (K6 / S1) + F32(0x003B20C4u, 0);
        A1 = t4 + b0;
        B1 = (((F32(0x003A4DBCu, 0) - t1b) * F32(0x00754B4Cu, 0)) + t4) + b0;
        FR(0x10) = A1 * Sx;
        FR(0x18) = A1 * Sx;
        FR(0x14) = q * S1;
        FR(0x1C) = S1 * F32(0x003B23CCu, 0);
        FR(0x20) = B1 * Sx;
        FR(0x24) = q * S1;
        FR(0x28) = B1 * Sx;
        FR(0x2C) = S1 * F32(0x003B23CCu, 0);
        FR(8) = 0.0f; FR(0xC) = 0.0f;
        fn_001C8280(fr + 0x10, fr + 8, 4, fr + 0x60);
        /* P4: colores [col,V,col,V] */
        copia16(fr + 0x60, fr + 0x30);
        copia16(fr + 0x80, fr + 0x30);
        copia16(fr + 0x70, fr + 0x50);
        copia16(fr + 0x90, fr + 0x50);
        Z = F32(0x003B23D0u, 0) - (K6 / S1);
        FR(0x14) = S1 * F32(0x003B23CCu, 0);
        FR(0x24) = S1 * F32(0x003B23CCu, 0);
        FR(0x10) = A1 * Sx;
        FR(0x18) = A1 * Sx;
        FR(0x1C) = Z * S1;
        FR(0x20) = B1 * Sx;
        FR(0x28) = B1 * Sx;
        FR(0x2C) = Z * S1;
        FR(8) = 0.0f; FR(0xC) = 0.0f;
        fn_001C8280(fr + 0x10, fr + 8, 4, fr + 0x60);
    }
    /* P5..P8 */
    copia16(fr + 0x60, fr + 0x50);
    copia16(fr + 0x70, fr + 0x50);
    copia16(fr + 0x80, fr + 0x30);
    copia16(fr + 0x90, fr + 0x30);
    for (i = 0; i < 2; i++) {
        float cc = F32(i == 0 ? 0x003C8890u : 0x003C8894u, 0), q0 = Sx * 0.0f, ya = (cc + K6) * S1;
        FR(0x10) = q0;
        FR(0x14) = S1 * cc;
        FR(0x18) = q0;
        FR(0x1C) = ya;
        FR(0x20) = Sx * F32(0x00397270u, 0);
        FR(0x24) = S1 * cc;
        FR(0x28) = Sx * F32(0x00397270u, 0);
        FR(0x2C) = ya;
        FR(8) = 0.0f; FR(0xC) = 0.0f;
        fn_001C8280(fr + 0x10, fr + 8, 4, fr + 0x60);
    }
    copia16(fr + 0x60, fr + 0x30);
    copia16(fr + 0x70, fr + 0x30);
    copia16(fr + 0x80, fr + 0x50);
    copia16(fr + 0x90, fr + 0x50);
    for (i = 0; i < 2; i++) {
        float cc = F32(i == 0 ? 0x003C8890u : 0x003C8894u, 0), ya = (cc + K6) * S1;
        FR(0x10) = Sx * F32(0x00397270u, 0);
        FR(0x14) = S1 * cc;
        FR(0x18) = Sx * F32(0x00397270u, 0);
        FR(0x1C) = ya;
        FR(0x20) = Sx * F32(0x003B22C0u, 0);
        FR(0x24) = S1 * cc;
        FR(0x28) = Sx * F32(0x003B22C0u, 0);
        FR(0x2C) = ya;
        FR(8) = 0.0f; FR(0xC) = 0.0f;
        fn_001C8280(fr + 0x10, fr + 8, 4, fr + 0x60);
    }
    if (U32(0x004A1F5Cu, 0) != 0) {
        fn_001C6D80(U32(0x004A1F5Cu, 0));
    }
    fn_001C72F0();
    fn_001D9640(U32(U32(0x004D68E0u, 0), 0x58));
    x0 = F32(0x00754B4Cu, 0);
    x1 = F32(0x003A59B8u, 0);
    U32(0x004D68E0u, 0) = 0;
    U32(0x004D68E4u, 0) = 0;
    if (x1 > x0) {
        x0 = x0 + F32(0x003A8298u, 0);
        F32(0x00754B4Cu, 0) = x0;
    }
    xb_local_fin(sp);
    return x0;
}

