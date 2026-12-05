/* protos_ajuste.h — GENERADO por tools/decomp/gen_protos_ajuste.py: adapta las llamadas directas de las nativas a la firma real
 * de las funciones aún elevadas (registros en orden fijo del elevador). No editar a mano; regenerar al promover funciones. */
#ifndef DECOMP_PROTOS_AJUSTE_H
#define DECOMP_PROTOS_AJUSTE_H
static inline uint32_t xb_f2u_(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }
/* llamador (edi,ebx) -> real (ebx,edi); nativas: 00066690 0006C630 */
#ifdef XB_PRUEBA
#define AJ_fn_00021AC0(p0, p1) fn_00021AC0(p0, p1)
#else
#define AJ_fn_00021AC0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_00021AC0)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (esi,ecx) -> real (ecx,esi); nativas: 001686C0 00169300 */
#ifdef XB_PRUEBA
#define AJ_fn_00036430(p0, p1) fn_00036430(p0, p1)
#else
#define AJ_fn_00036430(p0, p1) ((uint8_t)((uint32_t (*)(uint32_t, uint32_t))fn_00036430)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (s0,eax) -> real (eax,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5); nativas: 000694B0 */
#ifdef XB_PRUEBA
#define AJ_fn_00069540(p0, p1) fn_00069540(p0, p1)
#else
#define AJ_fn_00069540(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00069540)((uint32_t)(p1), (uint32_t)(p0), 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (esi,eax) -> real (eax,esi); nativas: 000694B0 */
#ifdef XB_PRUEBA
#define AJ_fn_000695F0(p0, p1) fn_000695F0(p0, p1)
#else
#define AJ_fn_000695F0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_000695F0)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (ecx,eax) -> real (eax,ecx); nativas: 000694B0 */
#ifdef XB_PRUEBA
#define AJ_fn_00069640(p0, p1) fn_00069640(p0, p1)
#else
#define AJ_fn_00069640(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_00069640)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (ecx,eax) -> real (eax,ecx,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5); nativas: 0006A9C0 */
#ifdef XB_PRUEBA
#define AJ_fn_0006B080(p0, p1) fn_0006B080(p0, p1)
#else
#define AJ_fn_0006B080(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0006B080)((uint32_t)(p1), (uint32_t)(p0), 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (ecx,eax) -> real (eax,ecx,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5); nativas: 0006A9C0 */
#ifdef XB_PRUEBA
#define AJ_fn_0006B190(p0, p1) fn_0006B190(p0, p1)
#else
#define AJ_fn_0006B190(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0006B190)((uint32_t)(p1), (uint32_t)(p0), 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (ecx,eax) -> real (eax,ecx); nativas: 0006A9C0 */
#ifdef XB_PRUEBA
#define AJ_fn_0006B310(p0, p1) fn_0006B310(p0, p1)
#else
#define AJ_fn_0006B310(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0006B310)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (eax,ecx) -> real (ecx,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5,a_s6…) [no llegan: eax]; nativas: 0006D6E0 */
#ifdef XB_PRUEBA
#define AJ_fn_0006DCD0(p0, p1) fn_0006DCD0(p0, p1)
#else
#define AJ_fn_0006DCD0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0006DCD0)((uint32_t)(p1), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (ecx,eax) -> real (eax,ecx,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5); nativas: 0006E6D0 */
#ifdef XB_PRUEBA
#define AJ_fn_0006E2D0(p0, p1) fn_0006E2D0(p0, p1)
#else
#define AJ_fn_0006E2D0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0006E2D0)((uint32_t)(p1), (uint32_t)(p0), 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (s0,eax) -> real (eax,a_s0); nativas: 0006E6D0 */
#ifdef XB_PRUEBA
#define AJ_fn_0006E3C0(p0, p1) fn_0006E3C0(p0, p1)
#else
#define AJ_fn_0006E3C0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0006E3C0)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (ecx,eax) -> real (eax,ecx); nativas: 0006E6D0 */
#ifdef XB_PRUEBA
#define AJ_fn_0006E550(p0, p1) fn_0006E550(p0, p1)
#else
#define AJ_fn_0006E550(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0006E550)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (ecx,eax) -> real (eax,ecx); nativas: 0006E6D0 */
#ifdef XB_PRUEBA
#define AJ_fn_0006E620(p0, p1) fn_0006E620(p0, p1)
#else
#define AJ_fn_0006E620(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0006E620)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (s0,eax) -> real (eax,a_s0); nativas: 0006F010 */
#ifdef XB_PRUEBA
#define AJ_fn_0006EE70(p0, p1) fn_0006EE70(p0, p1)
#else
#define AJ_fn_0006EE70(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0006EE70)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (esi,eax) -> real (eax,esi,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5); nativas: 0006F010 */
#ifdef XB_PRUEBA
#define AJ_fn_0006EED0(p0, p1) fn_0006EED0(p0, p1)
#else
#define AJ_fn_0006EED0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0006EED0)((uint32_t)(p1), (uint32_t)(p0), 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (ecx,eax) -> real (eax,ecx,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5); nativas: 0006FB10 */
#ifdef XB_PRUEBA
#define AJ_fn_0006F560(p0, p1) fn_0006F560(p0, p1)
#else
#define AJ_fn_0006F560(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0006F560)((uint32_t)(p1), (uint32_t)(p0), 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (ecx,eax) -> real (eax,ecx); nativas: 0006FB10 */
#ifdef XB_PRUEBA
#define AJ_fn_0006F710(p0, p1) fn_0006F710(p0, p1)
#else
#define AJ_fn_0006F710(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0006F710)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (ecx,eax) -> real (eax,ecx); nativas: 0006FB10 */
#ifdef XB_PRUEBA
#define AJ_fn_0006F7A0(p0, p1) fn_0006F7A0(p0, p1)
#else
#define AJ_fn_0006F7A0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0006F7A0)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (esi,eax) -> real (eax,esi); nativas: 0006FB10 */
#ifdef XB_PRUEBA
#define AJ_fn_0006F830(p0, p1) fn_0006F830(p0, p1)
#else
#define AJ_fn_0006F830(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0006F830)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (esi,eax) -> real (eax,esi); nativas: 0006FB10 */
#ifdef XB_PRUEBA
#define AJ_fn_0006F8A0(p0, p1) fn_0006F8A0(p0, p1)
#else
#define AJ_fn_0006F8A0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0006F8A0)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (esi,eax) -> real (eax,esi); nativas: 0006FB10 */
#ifdef XB_PRUEBA
#define AJ_fn_0006F910(p0, p1) fn_0006F910(p0, p1)
#else
#define AJ_fn_0006F910(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0006F910)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (ecx,eax) -> real (eax,ecx,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5); nativas: 0006FB10 */
#ifdef XB_PRUEBA
#define AJ_fn_0006F9B0(p0, p1) fn_0006F9B0(p0, p1)
#else
#define AJ_fn_0006F9B0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0006F9B0)((uint32_t)(p1), (uint32_t)(p0), 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (ecx,eax,s0,s1,s2) -> real (eax,ecx,a_s0,a_s1,a_s2); nativas: 0006B580 */
#ifdef XB_PRUEBA
#define AJ_fn_00073EE0(p0, p1, p2, p3, p4) fn_00073EE0(p0, p1, p2, p3, p4)
#else
#define AJ_fn_00073EE0(p0, p1, p2, p3, p4) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00073EE0)((uint32_t)(p1), (uint32_t)(p0), (uint32_t)(p2), (uint32_t)(p3), (uint32_t)(p4)))
#endif
/* llamador (ecx,eax) -> real (eax,ecx,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5…); nativas: 00068820 */
#ifdef XB_PRUEBA
#define AJ_fn_0007DEC0(p0, p1) fn_0007DEC0(p0, p1)
#else
#define AJ_fn_0007DEC0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0007DEC0)((uint32_t)(p1), (uint32_t)(p0), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (esi,ecx) -> real (ecx,esi,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5…); nativas: 00068B80 */
#ifdef XB_PRUEBA
#define AJ_fn_0007E9B0(p0, p1) fn_0007E9B0(p0, p1)
#else
#define AJ_fn_0007E9B0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0007E9B0)((uint32_t)(p1), (uint32_t)(p0), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (ecx,eax) -> real (eax,ecx,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5…); nativas: 00068F00 */
#ifdef XB_PRUEBA
#define AJ_fn_0007FFB0(p0, p1) fn_0007FFB0(p0, p1)
#else
#define AJ_fn_0007FFB0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0007FFB0)((uint32_t)(p1), (uint32_t)(p0), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (s0,eax) -> real (eax,a_s0); nativas: 0006C380 */
#ifdef XB_PRUEBA
#define AJ_fn_0008A0B0(p0, p1) fn_0008A0B0(p0, p1)
#else
#define AJ_fn_0008A0B0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_0008A0B0)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (s0,s1,ebx) -> real (ebx,a_s0) [no llegan: s1]; nativas: 0006CE80 */
#ifdef XB_PRUEBA
#define AJ_fn_000912B0(p0, p1, p2) fn_000912B0(p0, p1, p2)
#else
#define AJ_fn_000912B0(p0, p1, p2) (((uint32_t (*)(uint32_t, uint32_t))fn_000912B0)((uint32_t)(p2), (uint32_t)(p0)))
#endif
/* llamador (ecx,eax) -> real (eax,ecx); nativas: 000680B0 */
#ifdef XB_PRUEBA
#define AJ_fn_000C3710(p0, p1) fn_000C3710(p0, p1)
#else
#define AJ_fn_000C3710(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_000C3710)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (ecx,eax,s0) -> real (eax,ecx,a_s0); nativas: 00068F00 */
#ifdef XB_PRUEBA
#define AJ_fn_000CE1C0(p0, p1, p2) fn_000CE1C0(p0, p1, p2)
#else
#define AJ_fn_000CE1C0(p0, p1, p2) (((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_000CE1C0)((uint32_t)(p1), (uint32_t)(p0), (uint32_t)(p2)))
#endif
/* llamador (ebx,ecx,s0,s1,s2,s3) -> real (ecx,ebx,a_s0,a_s1,a_s2,a_s3); nativas: 00068B80 */
#ifdef XB_PRUEBA
#define AJ_fn_000D0C80(p0, p1, p2, p3, p4, p5) fn_000D0C80(p0, p1, p2, p3, p4, p5)
#else
#define AJ_fn_000D0C80(p0, p1, p2, p3, p4, p5) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000D0C80)((uint32_t)(p1), (uint32_t)(p0), (uint32_t)(p2), (uint32_t)(p3), (uint32_t)(p4), (uint32_t)(p5)))
#endif
/* llamador (eax,s0,s1,s2,s3,s4,s5) -> real (a_s0,a_s1,a_s2,a_s3,a_s4,a_s5,eax); nativas: 001024A0 */
#ifdef XB_PRUEBA
#define AJ_fn_00103D50(p0, p1, p2, p3, p4, p5, p6) fn_00103D50(p0, p1, p2, p3, p4, p5, p6)
#else
#define AJ_fn_00103D50(p0, p1, p2, p3, p4, p5, p6) (((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00103D50)((uint32_t)(p1), (uint32_t)(p2), (uint32_t)(p3), (uint32_t)(p4), (uint32_t)(p5), (uint32_t)(p6), (uint32_t)(p0)))
#endif
/* llamador (eax,ecx) -> real (eax) [no llegan: ecx]; nativas: 0006C630 */
#ifdef XB_PRUEBA
#define AJ_fn_00104B70(p0, p1) fn_00104B70(p0, p1)
#else
#define AJ_fn_00104B70(p0, p1) (((uint32_t (*)(uint32_t))fn_00104B70)((uint32_t)(p0)))
#endif
/* llamador (eax,fs0,fs1,s2) -> real (a_s0,a_s1,a_s2,eax); nativas: 0012C2B0 */
#ifdef XB_PRUEBA
#define AJ_fn_0012A610(p0, p1, p2, p3) fn_0012A610(p0, p1, p2, p3)
#else
#define AJ_fn_0012A610(p0, p1, p2, p3) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0012A610)(xb_f2u_((float)(p1)), xb_f2u_((float)(p2)), (uint32_t)(p3), (uint32_t)(p0)))
#endif
/* llamador (eax,xmm0,s0) -> real (a_s0,xmm0,eax); nativas: 00183D80 00183F70 */
#ifdef XB_PRUEBA
#define AJ_fn_0014E130(p0, p1, p2) fn_0014E130(p0, p1, p2)
#else
#define AJ_fn_0014E130(p0, p1, p2) (((void (*)(uint32_t, float, uint32_t))fn_0014E130)((uint32_t)(p2), (float)(p1), (uint32_t)(p0)))
#endif
/* llamador (ecx,eax) -> real (eax,ecx); nativas: 00169190 */
#ifdef XB_PRUEBA
#define AJ_fn_001690A0(p0, p1) fn_001690A0(p0, p1)
#else
#define AJ_fn_001690A0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_001690A0)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (eax,ecx,s0,s1,s2,fs3) -> real (eax,ecx,a_s0,a_s1,a_s2,a_s3); nativas: 001A5970 */
#ifdef XB_PRUEBA
#define AJ_fn_00187F80(p0, p1, p2, p3, p4, p5) fn_00187F80(p0, p1, p2, p3, p4, p5)
#else
#define AJ_fn_00187F80(p0, p1, p2, p3, p4, p5) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00187F80)((uint32_t)(p0), (uint32_t)(p1), (uint32_t)(p2), (uint32_t)(p3), (uint32_t)(p4), xb_f2u_((float)(p5))))
#endif
/* llamador (ecx,eax) -> real (eax,ecx); nativas: 00022E30 */
#ifdef XB_PRUEBA
#define AJ_fn_001B48C0(p0, p1) fn_001B48C0(p0, p1)
#else
#define AJ_fn_001B48C0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t))fn_001B48C0)((uint32_t)(p1), (uint32_t)(p0)))
#endif
/* llamador (ecx,eax,s0,s1) -> real (eax,ecx,a_s0,a_s1); nativas: 0006CB40 */
#ifdef XB_PRUEBA
#define AJ_fn_001BE600(p0, p1, p2, p3) fn_001BE600(p0, p1, p2, p3)
#else
#define AJ_fn_001BE600(p0, p1, p2, p3) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_001BE600)((uint32_t)(p1), (uint32_t)(p0), (uint32_t)(p2), (uint32_t)(p3)))
#endif
/* llamador (s0) -> real (edx,a_s0) [edx sin dato (0)]; nativas: 001E8ED0 001E8FD0 001F0C10 001F0CC0 */
#ifdef XB_PRUEBA
#define AJ_fn_001E8A00(p0) fn_001E8A00(p0)
#else
#define AJ_fn_001E8A00(p0) (((uint32_t (*)(uint32_t, uint32_t))fn_001E8A00)(0u, (uint32_t)(p0)))
#endif
/* llamador (eax,s0) -> real (eax,ebx,a_s0) [ebx sin dato (0)]; nativas: 001FADE0 */
#ifdef XB_PRUEBA
#define AJ_fn_001FACD0(p0, p1) fn_001FACD0(p0, p1)
#else
#define AJ_fn_001FACD0(p0, p1) (((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001FACD0)((uint32_t)(p0), 0u, (uint32_t)(p1)))
#endif
/* llamador (s0) -> real (eax,a_s0) [eax sin dato (0)]; nativas: 0020A400 */
#ifdef XB_PRUEBA
#define AJ_fn_002000F0(p0) fn_002000F0(p0)
#else
#define AJ_fn_002000F0(p0) (((uint32_t (*)(uint32_t, uint32_t))fn_002000F0)(0u, (uint32_t)(p0)))
#endif
/* llamador (s0,s1,s2,s3) -> real (ecx,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5,a_s6…) [ecx sin dato (0)]; nativas: 00210DA0 */
#ifdef XB_PRUEBA
#define AJ_fn_00213D20(p0, p1, p2, p3) fn_00213D20(p0, p1, p2, p3)
#else
#define AJ_fn_00213D20(p0, p1, p2, p3) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00213D20)(0u, (uint32_t)(p0), (uint32_t)(p1), (uint32_t)(p2), (uint32_t)(p3), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u))
#endif
/* llamador (edx,s0,s1,s2) -> real () [no llegan: edx,s0,s1,s2]; nativas: 00215950 */
#ifdef XB_PRUEBA
#define AJ_fn_00221640(p0, p1, p2, p3) fn_00221640(p0, p1, p2, p3)
#else
#define AJ_fn_00221640(p0, p1, p2, p3) (((uint32_t (*)(void))fn_00221640)())
#endif
/* llamador (s0) -> real () [no llegan: s0]; nativas: 0024B99C */
#ifdef XB_PRUEBA
#define AJ_fn_00248842(p0) fn_00248842(p0)
#else
#define AJ_fn_00248842(p0) (((uint32_t (*)(void))fn_00248842)())
#endif
/* llamador (ecx,s0,s1,s2,s3,s4,s5,s6,s7) -> real (eax,ecx,a_s0,a_s1,a_s2,a_s3,a_s4,a_s5…) [eax sin dato (0)]; nativas: 0003D710 */
#ifdef XB_PRUEBA
#define AJ_fn_00360E1F(p0, p1, p2, p3, p4, p5, p6, p7, p8) fn_00360E1F(p0, p1, p2, p3, p4, p5, p6, p7, p8)
#else
#define AJ_fn_00360E1F(p0, p1, p2, p3, p4, p5, p6, p7, p8) (((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00360E1F)(0u, (uint32_t)(p0), (uint32_t)(p1), (uint32_t)(p2), (uint32_t)(p3), (uint32_t)(p4), (uint32_t)(p5), (uint32_t)(p6), (uint32_t)(p7), (uint32_t)(p8)))
#endif
/* ya coincide con la firma real (identidad) */
#define AJ_fn_00198330(p0, p1, p2) fn_00198330(p0, p1, p2)
#endif
