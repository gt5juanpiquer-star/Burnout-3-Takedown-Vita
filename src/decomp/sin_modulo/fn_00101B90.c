// @difftest args=ecx:ptr,eax:ptr ret=void campos=a0+0x6F0:=a0,a0+0x6F4:=a0,a0+0x1A24:idx2,a0+0x210:idx2,a1+0x2B:idx4,a1+0x2C:idx8,a1+0x33:idx4,a1+0x49:idx4,a1+0x5F:idx4,a0+0x4D9D:idxm4 globales=D_006264CC:k00750000,D_0062664C:k00750010,D_006267CC:k00750020,D_0062694C:k00750030,D_00750000:k4,D_00750010:k4,D_00750020:idx8,D_00750030:k4,D_0075000C:k00751000,D_0075001C:k00751010,D_0075002C:k00751020,D_0075003C:k00751030,D_00753428:k0,D_00753438:k0,D_00753448:k0,D_00753458:k0,D_00649E70:kF,D_00753424:k00751010,D_00753434:k00751000,D_00753444:idx2,D_00753454:k00751030,D_006264D4:idx4,D_00626654:idx4,D_006267D4:idx4,D_00626954:idx4 enlazar=fn_001018F0,fn_00103A60,fn_00101B00 calls=fn_00101520:esi|fn_0010EFE0:eax,ebx,s0,fs1,s2:pop|fn_001033D0:eax,ecx,s0,esi|fn_000FF670:esi|fn_001B89F0:ecx,edi:ret1|fn_00114D10:ecx,s0,s1,s2,s3,s4,s5:pop|fn_001001D0:edi,esi,s0,s1,s2:esc4.16 mascara=fn_001033D0.1:0xFF,fn_001033D0.3:0,fn_000FF670.0:0 zonas=16 cases=1500 min=200
/* 0x00101B90 — aplica el paquete de repetición r al vehículo o (si la repetición está activa en
 * +0x6F0/+0x1A24, r trae nodos (+0x2C & 4) y o está en juego): guarda la marca de tiempo (+0x26),
 * reinicia (fn_00101520), reproduce sus +0x2B nodos (fn_001018F0) y, para cada nodo válido cuyo
 * vehículo va enganchado (+0x2424) a otro de la cola, invalida los dos si alguno no lo era. Por último
 * avisa al vehículo +0x4D9D (fn_0010EFE0). Convención: o en ECX, r en EAX. */
/* NOMBRE: (sin nombre) — aplica el paquete de repetición r al vehículo o (si la repetición está activa en * +0x6F0/+0x1A24, r trae nodos (+0x2C & 4) y o está en juego): guarda la marca de tiempo (+0x26), * reinicia (fn_00101520), reproduce sus +0x2B nodos (fn_00101 */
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

void fn_00101B90(uint32_t o, uint32_t r)
{
    XB_COV(324);
    XB_SIN_ENT("fn_00101B90"); /* SINENT */
    int32_t i, j, m;
    uint32_t a, p;
    uint8_t c;
    if (!U8(U32(o, 0x6F0), 0x1A24) || !(U8(r, 0x2C) & 4) || !U8(U32(o, 0x6F4), 0x210)) return;
    U32(o, 0x5DC) = U16(r, 0x26);
    fn_00101520(o);
    U32(o, 0x4D70) = 0;
    U8(o, 0x4D78) = 0;
    for (i = 0; i < (int32_t)U8(r, 0x2B); i++) fn_001018F0(i, o, r);
    for (i = 0; i < S32(o, 0x4D70); i++) {
        a = U32(vehiculo(U8(o, 0x3C20 + i * 0xC0)), 0x2424);
        if (!a) continue;
        m = S32(o, 0x4D70);
        j = 0;
        if (m > 0) {
            for (; a != vehiculo(U8(o, 0x3C20 + j * 0xC0)); ) {
                j++;
                if (j >= S32(o, 0x4D70)) break;
            }
        }
        if (j < m && (!U8(o, 0x3C21 + i * 0xC0) || !U8(o, 0x3C21 + j * 0xC0))) {
            U8(o, 0x3C21 + i * 0xC0) = 0;
            U8(o, 0x3C21 + j * 0xC0) = 0;
        }
    }
    c = U8(o, 0x4D9D);
    if (c == 0xFF) return;
    if (!(U32(0x00649E70u + (c >> 5) * 4, 0) & (1u << (c & 31)))) return;
    p = U32(0x006264CCu + c * 0x180, 0);
    if (!p || U8(p, 0) != 4) return;
    fn_0010EFE0(0, U32(p, 0xC), 0x0064B098u, 0.0f, 1);
}
