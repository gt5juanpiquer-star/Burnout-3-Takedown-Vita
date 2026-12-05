// @difftest args=s0:ptr ret=void globales=D_00649E70:kF,D_006264CC:k750000,D_00750000:k4,D_0075000C:k751000,D_0062664C:k750010,D_00750010:k4,D_0075001C:k751400,D_006267CC:k750020,D_00750020:idx8,D_0075002C:k751800,D_0062694C:k750030,D_00750030:k4,D_0075003C:k0,D_00753424:k751400,D_00753428:k0,D_00753824:k0,D_00753828:k100,D_00753C24:k751000,D_00753C28:k200,D_00751204:k752000,D_00751604:k752040,D_00751A04:k752080,D_00752000:f4*48 campos=a0+0x4D70:idx4,a0+0x4D74:idx2,a0+0x4D78:idx2,a0+0x3C20:idx4,a0+0x3C21:idx2,a0+0x3CE0:idx4,a0+0x3CE1:idx2,a0+0x3DA0:idx4,a0+0x3DA1:idx2 enlazar=fn_000116E0 calls=fn_00100080:eax,esi|fn_000FF670:esi|fn_00040CF0:s0:pop mascara=fn_000FF670.0:0 zonas=16 cases=1500 min=300
/* 0x00101DB0 — aplica la cola de repetición de la cámara c a los vehículos: si hay entradas nuevas
 * (+0x4D78), a cada vehículo de la cola (id +0xB0; si va enganchado, solo si su pareja +0x2424 también
 * está en la cola) le fija la velocidad (fn_00100080 con +0x80), el giro +0x90 (→ +0xD0) y, si la
 * entrada no es válida (+0xB1), la matriz +0x00 (→ +0x204, copia en +0x70 e inversa con fn_00040CF0).
 * Mientras quedan pasos de interpolación (+0x4D74), a los válidos les aplica la matriz relativa +0x40
 * (fn_000116E0) más el desplazamiento +0xA0, la reortonormaliza (fn_000FF670) y la guarda igual; y
 * descuenta un paso. Convención: c en la pila (ret 4). */
/* NOMBRE: (sin nombre) — aplica la cola de repetición de la cámara c a los vehículos: si hay entradas nuevas * (+0x4D78), a cada vehículo de la cola (id +0xB0; si va enganchado, solo si su pareja +0x2424 también * está en la cola) le fija la velocidad (fn_00100080  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t vehiculo(uint32_t id)
{
    uint32_t p;
    if (!(U32(0x00649E70u + (id >> 5) * 4, 0) & (1u << (id & 31)))) return 0;
    p = U32(0x006264CCu + id * 0x180, 0);
    if (!p || U8(p, 0) != 4) return 0;
    return U32(p, 0xC);
}

static void copia64(uint32_t d, uint32_t s)
{
    uint32_t k;
    for (k = 0; k < 0x40; k += 4) U32(d, k) = U32(s, k);
}

static void fija_matriz(uint32_t v, uint32_t m)
{
    copia64(U32(v, 0x204), m);
    copia64(v + 0x70, U32(v, 0x204));
    fn_00040CF0(v + 0x70);
}

void fn_00101DB0(uint32_t c)
{
    XB_COV(325);
    XB_SIN_ENT("fn_00101DB0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x90), e, v, lnk, k;
    int32_t i, j;
    uint8_t tid;
    if (U8(c, 0x4D78)) {
        U8(c, 0x4D78) = 0;
        for (i = 0; i < S32(c, 0x4D70); i++) {
            e = c + 0x3B70 + i * 0xC0;
            v = vehiculo(U8(e, 0xB0));
            if (!v) continue;
            lnk = U32(v, 0x2424);
            if (lnk) {
                j = 0;
                if (S32(c, 0x4D70) > 0) {
                    tid = U8(lnk, 0x2429);
                    while (U8(c, 0x3C20 + j * 0xC0) != tid) {
                        j++;
                        if (j >= S32(c, 0x4D70)) break;
                    }
                }
                if (j >= S32(c, 0x4D70)) continue;
            }
            fn_00100080(v, e + 0x80);
            for (k = 0; k < 16; k += 4) U32(v, 0xD0 + k) = U32(e, 0x90 + k);
            if (!U8(e, 0xB1)) fija_matriz(v, e);
        }
    }
    if (S32(c, 0x4D74) <= 0) goto fin;
    for (i = 0; i < S32(c, 0x4D70); i++) {
        e = c + 0x3B70 + i * 0xC0;
        if (!U8(e, 0xB1)) continue;
        v = vehiculo(U8(e, 0xB0));
        if (!v) continue;
        for (k = 0; k < 16; k += 4) U32(l, 0x40 + k) = U32(U32(v, 0x204), 0x30 + k);
        fn_000116E0(U32(v, 0x204), l + 0x50, e + 0x40);
        for (k = 0; k < 0x30; k += 4) U32(l, k) = U32(l, 0x50 + k);
        for (k = 0; k < 16; k += 4) F32(l, 0x30 + k) = F32(l, 0x40 + k) + F32(e, 0xA0 + k);
        fn_000FF670(l);
        fija_matriz(v, l);
    }
    U32(c, 0x4D74) = U32(c, 0x4D74) - 1;
fin:
    xb_local_fin(sp);
}
