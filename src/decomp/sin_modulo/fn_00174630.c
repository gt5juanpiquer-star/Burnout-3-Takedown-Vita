// @difftest args=eax:idx,s0:ptr,s1:idx ret=f32 zonas=16 globales=D_0073A524:ptr,D_0060EDE0:ptr,D_0060EDE8:ptr,D_0060EDF0:ptr,D_0060EDF8:ptr,D_0060EE00:ptr,D_0060EE08:ptr,D_0060EE10:ptr,D_0060EE18:ptr,D_0060EE20:ptr,D_0060EE28:ptr,D_0060EE30:ptr,D_0060EE38:ptr,D_0060EE40:ptr,D_0060EE48:ptr,D_0060EE50:ptr,D_0060EE58:ptr,D_0060EE60:ptr,D_0060EE68:ptr,D_0060EE70:ptr,D_0060EE78:ptr,D_0060EE80:ptr,D_0060EE88:ptr,D_0060EE90:ptr,D_0060EE98:ptr,D_0060EEA0:ptr,D_0060EEA8:ptr,D_0060EEB0:ptr,D_0060EEB8:ptr,D_0060EEC0:ptr,D_0060EEC8:ptr,D_0060EED0:ptr,D_0060EED8:ptr,D_0060EEE0:ptr,D_0060EEE8:ptr,D_0060EEF0:ptr,D_0060EEF8:ptr,D_0060EF00:ptr,D_0060EF08:ptr,D_0060EF10:ptr,D_0060EF18:ptr,D_0060EF20:ptr,D_0060EF28:ptr,D_0060EF30:ptr,D_0060EF38:ptr,D_0060EF40:ptr,D_0060EF48:ptr,D_0060EF50:ptr,D_0060EF58:ptr,D_0060EF60:ptr,D_0060EF68:ptr,D_0060EF70:ptr,D_0060EF78:ptr,D_0060EF80:ptr,D_0060EF88:ptr,D_0060EF90:ptr,D_0060EF98:ptr,D_0060EFA0:ptr,D_0060EFA8:ptr,D_0060EFB0:ptr,D_0060EFB8:ptr,D_0060EFC0:ptr,D_0060EFC8:ptr,D_0060EFD0:ptr,D_0060EFD8:ptr,D_0060EFE0:ptr,D_0060EFE8:ptr,D_0060EFF0:ptr,D_0060EFF8:ptr,D_0060F000:ptr,D_0060F008:ptr,D_0060F010:ptr,D_0060F018:ptr,D_0060F020:ptr,D_0060F028:ptr,D_0060F030:ptr,D_0060F038:ptr,D_0060F040:ptr,D_0060F048:ptr,D_0060F050:ptr,D_0060F058:ptr,D_0060F060:ptr,D_0060F068:ptr,D_0060F070:ptr,D_0060F078:ptr,D_0060F080:ptr,D_0060F088:ptr,D_0060F090:ptr,D_0060F098:ptr,D_0060F0A0:ptr,D_0060F0A8:ptr,D_0060F0B0:ptr,D_0060F0B8:ptr,D_0060F0C0:ptr,D_0060F0C8:ptr,D_0060F0D0:ptr,D_0060F0D8:ptr,D_0060F0E0:ptr,D_0060F0E8:ptr,D_0060F0F0:ptr,D_0060F0F8:ptr,D_0060F100:ptr,D_0060F108:ptr,D_0060F110:ptr,D_0060F118:ptr,D_0060F120:ptr,D_0060F128:ptr,D_0060F130:ptr,D_0060F138:ptr,D_0060F140:ptr,D_0060F148:ptr,D_0060F150:ptr,D_0060F158:ptr,D_0060F160:ptr,D_0060F168:ptr,D_0060F170:ptr,D_0060F178:ptr,D_0060F180:ptr,D_0060F188:ptr,D_0060F190:ptr,D_0060F198:ptr,D_0060F1A0:ptr,D_0060F1A8:ptr,D_0060F1B0:ptr,D_0060F1B8:ptr,D_0060F1C0:ptr,D_0060F1C8:ptr,D_0060F1D0:ptr,D_0060F1D8:ptr,D_0060F1E0:ptr,D_0060F1E8:ptr,D_0060F1F0:ptr,D_0060F1F8:ptr,D_0060F200:ptr,D_0060F208:ptr,D_0060F210:ptr,D_0060F218:ptr,D_0060F220:ptr,D_0060F228:ptr,D_0060F230:ptr,D_0060F238:ptr,D_0060F240:ptr,D_0060F248:ptr,D_0060F250:ptr,D_0060F258:ptr,D_0060F260:ptr,D_0060F268:ptr,D_0060F270:ptr,D_0060F278:ptr,D_0060F280:ptr,D_0060F288:ptr,D_0060F290:ptr,D_0060F298:ptr,D_0060F2A0:ptr,D_0060F2A8:ptr,D_0060F2B0:ptr,D_0060F2B8:ptr,D_0060F2C0:ptr,D_0060F2C8:ptr,D_0060F2D0:ptr,D_0060F2D8:ptr,D_0060F2E0:ptr,D_0060F2E8:ptr,D_0060F2F0:ptr,D_0060F2F8:ptr,D_0060F300:ptr,D_0060F308:ptr,D_0060F310:ptr,D_0060F318:ptr,D_0060F320:ptr,D_0060F328:ptr,D_0060F330:ptr,D_0060F338:ptr,D_0060F340:ptr,D_0060F348:ptr,D_0060F350:ptr,D_0060F358:ptr,D_0060F360:ptr,D_0060F368:ptr,D_0060F370:ptr,D_0060F378:ptr,D_0060F380:ptr,D_0060F388:ptr,D_0060F390:ptr,D_0060F398:ptr,D_0060F3A0:ptr,D_0060F3A8:ptr,D_0060F3B0:ptr,D_0060F3B8:ptr,D_0060F3C0:ptr,D_0060F3C8:ptr,D_0060F3D0:ptr,D_0060F3D8:ptr,D_0060F3E0:ptr,D_0060F3E8:ptr,D_0060F3F0:ptr,D_0060F3F8:ptr,D_0060F400:ptr,D_0060F408:ptr,D_0060F410:ptr,D_0060F418:ptr,D_0060F420:ptr,D_0060F428:ptr,D_0060F430:ptr,D_0060F438:ptr,D_0060F440:ptr,D_0060F448:ptr,D_0060F450:ptr,D_0060F458:ptr,D_0060F460:ptr,D_0060F468:ptr,D_0060F470:ptr,D_0060F478:ptr,D_0060F480:ptr,D_0060F488:ptr,D_0060F490:ptr,D_0060F498:ptr,D_0060F4A0:ptr,D_0060F4A8:ptr,D_0060F4B0:ptr,D_0060F4B8:ptr,D_0060F4C0:ptr,D_0060F4C8:ptr,D_0060F4D0:ptr,D_0060F4D8:ptr,D_0060F4E0:ptr,D_0060F4E8:ptr,D_0060F4F0:ptr,D_0060F4F8:ptr,D_0060F500:ptr,D_0060F508:ptr,D_0060F510:ptr,D_0060F518:ptr,D_0060F520:ptr,D_0060F528:ptr,D_0060F530:ptr,D_0060F538:ptr,D_0060F540:ptr,D_0060F548:ptr,D_0060F550:ptr,D_0060F558:ptr,D_0060F560:ptr,D_0060F568:ptr,D_0060F570:ptr,D_0060F578:ptr,D_0060F580:ptr,D_0060F588:ptr,D_0060F590:ptr,D_0060F598:ptr,D_0060F5A0:ptr,D_0060F5A8:ptr,D_0060F5B0:ptr,D_0060F5B8:ptr,D_0060F5C0:ptr,D_0060F5C8:ptr,D_0060F5D0:ptr,D_0060F5D8:ptr
/* 0x00174630 — distancia horizontal (sin Y) entre dos puntos de ruta. Con i = eax & 0xFFFF y j = s1 & 0xFFFF, p = s0:
 * o = [p+4]; pares u16 de [o] (paso 4) y nodos de [o+8] (paso 10). Arranca con los dos puntos del par j y sigue dos cadenas desde
 * el nodo i (hacia delante: tipo +4, siguiente +6; hacia atrás: tipo +5, siguiente +8), con los segmentos de la tabla 0x60EDE0
 * (paso 8), hasta un nodo de tipo 5 ([nodos + k·10 + 3] & 7) o el final (0xFF); en cada paso toma el punto (k + j − i) del
 * segmento. Devuelve |V[b] − V[a]| sin la componente Y, con V = [0x73A524] (paso 16). stdcall (ret 8).
 * El bucle interior del x86 usa un contador de 16 bits que empieza en 1: siempre da UNA vuelta (solo mira el nodo k).
 * Nativa (19-nov): la más pesada del perfil del Mac en carrera (1562 muestras de tiempo propio). Con datos aleatorios el banco no
 * sirve (el original falla siguiendo punteros); VERIFICADA con datos reales: selector comparador (caliente/fn_00174630_cal.c,
 * B3_CMPNAT / comparar_nat.on) en carrera en el Mac: >4096 llamadas, 0 diferencias bit a bit (con -ffp-contract=off). */
#include "decomp/decomp.h"

float fn_00174630(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3513);
    uint32_t i = eax & 0xFFFFu, j = a_s1 & 0xFFFFu, o = U32(a_s0, 4), d = j - i, k, seg, t2;
    uint32_t arr = U32(o, 0), tab = U32(o, 8);
    uint16_t s18 = U16(arr + (i + d) * 4u, 0), s14 = U16(arr + (i + d) * 4u, 2);
    uint8_t dl;
    k = U16(tab + i * 10u, 6); dl = U8(tab + i * 10u, 4);
    while (dl != 0xFFu) {      /* cadena hacia delante */
        seg = U32(0x0060EDE0u + (uint32_t)dl * 8u, 0);
        if ((U8(U32(seg, 8) + (k & 0xFFFFu) * 10u, 3) & 7u) == 5u) break;
        s18 = U16(U32(seg, 0) + (k + d) * 4u, 0);
        t2 = U32(seg, 8); dl = U8(t2 + k * 10u, 4); k = U16(t2 + k * 10u, 6);
    }
    o = U32(a_s0, 4); tab = U32(o, 8);
    k = U16(tab + i * 10u, 8); dl = U8(tab + i * 10u, 5);
    while (dl != 0xFFu) {      /* cadena hacia atrás */
        seg = U32(0x0060EDE0u + (uint32_t)dl * 8u, 0);
        if ((U8(U32(seg, 8) + (k & 0xFFFFu) * 10u, 3) & 7u) == 5u) break;
        s14 = U16(U32(seg, 0) + (k + d) * 4u, 2);
        t2 = U32(seg, 8); dl = U8(t2 + k * 10u, 5); k = U16(t2 + k * 10u, 8);
    }
    {   uint32_t v = U32(0x0073A524u, 0), va = v + (uint32_t)s14 * 16u, vb = v + (uint32_t)s18 * 16u;
        float dx = F32(vb, 0) - F32(va, 0), dz = F32(vb, 8) - F32(va, 8);
        return sse_sqrt((dx * dx + 0.0f) + dz * dz);      /* mismo orden que el x86: (x² + y²[=0]) + z², sqrtss */
    }
}
