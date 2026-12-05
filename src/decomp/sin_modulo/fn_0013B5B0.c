// @difftest args=s0:ptr ret=void globales=D_0073A54C:idx6,D_0073A558:vobj,D_0073A570:s32 cases=3000 min=200 zonas=16
/* 0x0013B5B0 — actualiza el "wear"/daño visual de las ruedas de todos los coches activos: primero
 * (bucle 1) llama al método 1 del gestor de ruedas de cada coche (D_0073A558[i]->0x1924) con el
 * propio coche como argumento, y guarda su sub-objeto de resultado (+8) en un array local; luego
 * (bucle 2), para cada sub-objeto no nulo, si el gestor de ruedas tiene la marca +0xC6, calcula un
 * factor de mezcla entre dos valores del equipo del coche (D_0064B73C[team*0x30]: +0x13D4 por dos
 * constantes, frente a +0xBC por otra) usado como progreso de una animación (guardado en
 * param+0x1E0 + idx*4, idx = D_0064B73C[...]+0x13F4 → +0x27D0), ajusta ese progreso por el desgaste
 * del coche (+0x13F4→+0x11EE/+0x11D4) y, si hay más de un jugador (D_0073A570), escala la
 * intensidad (+0x24 del bloque +0x70) según si el sub-objeto es del jugador local (+0x5E); llama al
 * método 1 del sub-objeto con (coche, intensidad, valor base, progreso final). Convención: único
 * argumento en la pila (ret 4), puntero base del array de progresos. El array local del bucle
 * (aiStack_18) tiene sitio para 6 elementos (frame de 0x24 bytes), así que el índice/contador nunca
 * pasa de 6. */
/* NOMBRE: (sin nombre) — actualiza el "wear"/daño visual de las ruedas de todos los coches activos: primero * (bucle 1) llama al método 1 del gestor de ruedas de cada coche (D_0073A558[i]->0x1924) con el * propio coche como argumento, y guarda su sub-objeto de resu */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m1_t)(uint32_t self, uint32_t a1);
typedef void (*m2_t)(uint32_t self, uint32_t ptr, uint32_t a10, uint32_t a14, uint32_t a0c);   /* los métodos van con los floats como bits (VFP los pasaría por s0..s2) */
static uint32_t fbits_(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }

void fn_0013B5B0(uint32_t param)
{
    XB_COV(518);
    XB_SIN_ENT("fn_0013B5B0"); /* SINENT */
    int32_t cnt = S32(0x0073A54C, 0);
    uint32_t arr[8];
    int32_t i;

    for (i = 0; i < cnt; i++) {
        uint32_t obj = U32(0x0073A558, i * 4);
        uint32_t wm = U32(obj, 0x1924);
        if (wm) {
            XFNV(m1_t, U32(U32(wm, 0), 4))(wm, obj);
            arr[i] = U32(wm, 8);
            cnt = S32(0x0073A54C, 0);
        } else {
            arr[i] = 0;
        }
    }

    for (i = 0; i < cnt; i++) {
        uint32_t self = arr[i];
        if (self == 0) continue;

        {
            uint32_t obj = U32(0x0073A558, i * 4);
            uint32_t wm = U32(obj, 0x1924);
            uint32_t p70 = U32(wm, 0x70);
            float c_a = F32(0x003B1A4C, 0);
            float f5 = F32(p70, 0x24) * F32(0x003EC49C, 0);
            float s0c = c_a;
            float s10 = f5;
            float s14 = 0.0f;

            if (U8(wm, 0xC6) != 0) {
                float f1, f2, f3, f0;
                int32_t team;
                uint32_t tw, carinfo;

                f1 = F32(wm, 0x158);
                team = (int32_t)S8(obj, 0x19BC);
                tw = U32(0x0064B73C + (uint32_t)team * 0x30, 0);

                f2 = F32(tw, 0x13D4) * F32(0x003EC4A0, 0);
                f3 = F32(tw, 0x13D4) * F32(0x003EC4A4, 0);

                s14 = f1;
                f1 = F32(tw, 0xBC) * F32(0x00389D0C, 0);

                if (f2 > f1) {
                    f1 = f2;
                } else if (f1 > f3) {
                    f1 = f3;
                }
                f3 = f3 - f2;
                {
                    float diffabs = x87_fabs(f3);
                    if (!(F32(0x003845A8, 0) >= diffabs)) {
                        uint32_t idx = U32(U32(tw, 0x13F4), 0x27D0);
                        f1 = f1 - f2;
                        f1 = f1 / f3;
                        F32(param, 0x1E0 + idx * 4) = f1;
                        f0 = F32(0x003EC4A8, 0) - c_a;
                        f0 = f0 * f1;
                        f0 = f0 + c_a;
                        s0c = f0;
                    } else {
                        f0 = c_a;
                    }
                }

                carinfo = U32(tw, 0x13F4);
                if (U8(carinfo, 0x11EE) != 0) {
                    float f1b = F32(carinfo, 0x11D4) / F32(0x003F76C0, 0);
                    float f4 = c_a - f1b;
                    float f1c = F32(0x003B1A44, 0);
                    f4 = f4 * f1c;
                    f4 = f4 + f1c;
                    f4 = f4 * f0;
                    s0c = f4;
                }

                if (S32(0x0073A570, 0) > 1) {
                    float f0b = (U8(self, 0x5E) == 1) ? F32(0x003EC490, 0) : F32(0x003EC494, 0);
                    f0b = f0b * f5;
                    s10 = f0b;
                }
            }

            XFNV(m2_t, U32(U32(self, 0), 4))(self, obj, fbits_(s10), fbits_(s14), fbits_(s0c));
            cnt = S32(0x0073A54C, 0);
        }
    }
}
