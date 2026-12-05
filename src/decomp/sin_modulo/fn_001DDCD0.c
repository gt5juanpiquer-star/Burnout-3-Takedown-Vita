// @difftest args=s0:u32,s1:ptr ret=u32 finitos=1 campos=a1+4:ptr,a1+0x14:idx3,a1+0x70:fr1_3,a1+0x74:fr1_3,a1+0x78:fr1_3,a1+0x7C:fr1_3,a1+0x80:fr1_3,a1+0x84:fr4_9 calls=fn_001DD640:s0:ptr|fn_001E0B00:s0,s1:esc0.64|fn_0034D7B0:s0,s1:pop:lee1.64|fn_001DDBB0:eax|fn_001D7510:s0,s1,s2 mascara=fn_0034D7B0.1:0,fn_001E0B00.0:0 zonas=16 cases=3000 min=300
/* 0x001DDCD0 — manejador del evento de cámara/proyección (entrada 1 de la tabla de 0x1DE550): guarda
 * el objeto a_s1 en D_00759640, obtiene la matriz de vista (fn_001DD640 → fn_001E0B00), la invierte
 * de signo en las columnas de posición, fija la última columna (0,0,0,1) y la envía a fn_0034D7B0(0, m);
 * rellena en D_003C0E50.. los coeficientes de proyección (escala x/y desde +0x70..+0x7C, ±, y la relación
 * de planos +0x80/+0x84 según +0x14 == 2) y los envía con fn_0034D7B0(1, 0x3C0E50); llama a
 * fn_001DDBB0(obj) y a fn_001D7510(0, 0x15 y 0x1C, 0). Convención: cdecl (a_s0 sin usar, a_s1 = objeto);
 * devuelve 1. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DDCD0(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp = xb_pila_sp, Mx = xb_local(0x40);
    uint32_t esi = a_s1, t;
    float x0, x1, x2, x3;
    (void)a_s0;
    U32(0x00759640, 0) = esi;
    t = fn_001DD640(U32(esi, 4));
    fn_001E0B00(Mx, t);
    P_F32(Mx, 0) = 0.0f - P_F32(Mx, 0);
    P_F32(Mx, 0x10) = 0.0f - P_F32(Mx, 0x10);
    x1 = 0.0f - P_F32(Mx, 0x20);
    P_F32(Mx, 0x0C) = 0.0f;
    P_F32(Mx, 0x1C) = 0.0f;
    P_F32(Mx, 0x2C) = 0.0f;
    x0 = 0.0f - P_F32(Mx, 0x30);
    P_F32(Mx, 0x30) = x0;
    P_F32(Mx, 0x20) = x1;
    P_F32(Mx, 0x3C) = F32(0x003B1A4C, 0);
    fn_0034D7B0(0, Mx);
    F32(0x003C0E50, 0) = F32(esi, 0x70);
    F32(0x003C0E64, 0) = F32(esi, 0x74);
    F32(0x003C0E70, 0) = F32(esi, 0x78) * F32(esi, 0x70);
    F32(0x003C0E74, 0) = F32(esi, 0x7C) * F32(esi, 0x74);
    x0 = F32(esi, 0x78) * F32(esi, 0x70);
    F32(0x003C0E80, 0) = 0.0f - x0;
    x0 = F32(esi, 0x7C) * F32(esi, 0x74);
    F32(0x003C0E84, 0) = 0.0f - x0;
    x1 = 0.0f;
    if (U32(esi, 0x14) == 2) {
        x3 = F32(esi, 0x84) - F32(esi, 0x80);
        x2 = F32(0x003B1A4C, 0);
        x0 = x2 / x3;
        F32(0x003C0E7C, 0) = x1;
        F32(0x003C0E8C, 0) = x2;
    } else {
        x2 = F32(esi, 0x84) - F32(esi, 0x80);
        x0 = F32(esi, 0x84) / x2;
        x2 = F32(0x003B1A4C, 0);
        F32(0x003C0E7C, 0) = x2;
        F32(0x003C0E8C, 0) = x1;
    }
    F32(0x003C0E78, 0) = x0;
    x2 = F32(esi, 0x80) * x0;
    x1 = x1 - x2;
    F32(0x003C0E88, 0) = x1;
    fn_0034D7B0(1, 0x003C0E50u);
    fn_001DDBB0(esi);
    fn_001D7510(0, 0x15, 0);
    fn_001D7510(0, 0x1C, 0);
    xb_local_fin(sp);
    return 1;
}

