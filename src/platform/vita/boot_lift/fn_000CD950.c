/* 0x000CD950 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000CD950(uint32_t ecx)
{
    XB_COV(2650);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_CD950: ;
    /* CD950: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD951: movsx eax, word ptr [ecx + 8] */
    eax = SX16(U16((ecx + 0x8u), 0));
    /* CD955: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD956: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD957: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CD95A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD95B: mov byte ptr [ecx + 0xa], 0 */
    U8((ecx + 0xAu), 0) = (uint8_t)(0x0u);
    /* CD95F: mov edi, eax */
    edi = eax;
    /* CD961: lea esi, [ecx + 0xc] */
    esi = (ecx + 0xCu);
    /* CD964: mov dword ptr [esp + 0xc], 6 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x6u);
    /* CD96C: lea esp, [esp] */
    esp = (esp);
L_CD970: ;
    /* CD970: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* CD972: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* CD978: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CD97B: lea edx, [edi + ecx + 4] */
    edx = (edi + ecx + 0x4u);
    /* CD97F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD981: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CD983: je 0xcd98b */
    if (CC_E(fl)) goto L_CD98B;
    /* CD985: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* CD988: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_CD98B: ;
    /* CD98B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* CD98E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CD990: je 0xcd99f */
    if (CC_E(fl)) goto L_CD99F;
    /* CD992: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* CD994: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* CD996: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* CD99D: jmp 0xcd9a4 */
    goto L_CD9A4;
L_CD99F: ;
    /* CD99F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD9A1: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_CD9A4: ;
    /* CD9A4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* CD9A6: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* CD9A9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CD9AB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CD9AD: je 0xcd9b2 */
    if (CC_E(fl)) goto L_CD9B2;
    /* CD9AF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_CD9B2: ;
    /* CD9B2: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* CD9B4: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CD9B7: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* CD9BB: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* CD9C1: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CD9C4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CD9C5: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* CD9C9: jne 0xcd970 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CD970; }
    /* CD9CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CD9CC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CD9CD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CD9CE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* CD9CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
