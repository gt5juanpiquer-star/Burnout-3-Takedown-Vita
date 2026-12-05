/* 0x00123020 — elevado automáticamente de 217 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00123020_elev(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_123020: ;
    /* 123020: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123021: mov ebp, esp */
    ebp = esp;
    /* 123023: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 123026: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123027: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 12302A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12302B: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 12302E: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12302F: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123030: mov ecx, 7 */
    ecx = 0x7u;
    /* 123035: mov esi, ebx */
    esi = ebx;
    /* 123037: mov edi, eax */
    edi = eax;
    /* 123039: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 12303B: mov ecx, ebx */
    ecx = ebx;
    /* 12303D: lea edx, [eax + 0x1c] */
    edx = (eax + 0x1Cu);
    /* 123040: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 123042: mov esi, 0x28 */
    esi = 0x28u;
L_123047: ;
    /* 123047: lea eax, [ecx + edx] */
    eax = (ecx + edx);
    /* 12304A: mov bx, word ptr [eax] */
    SET_LO16(ebx, U16((eax), 0));
    /* 12304D: mov edi, edx */
    edi = edx;
    /* 12304F: mov word ptr [edi], bx */
    U16((edi), 0) = (uint16_t)(LO16(ebx));
    /* 123052: mov al, byte ptr [eax + 2] */
    SET_LO8(eax, U8((eax + 0x2u), 0));
    /* 123055: add edx, 3 */
    edx = lf_add(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 123058: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123059: mov byte ptr [edi + 2], al */
    U8((edi + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 12305C: jne 0x123047 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_123047; }
    /* 12305E: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 123061: add edx, 0xa0 */
    edx = lf_add(&fl, edx, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 123067: mov eax, 0x28 */
    eax = 0x28u;
    /* 12306C: lea esp, [esp] */
    esp = (esp);
L_123070: ;
    /* 123070: lea esi, [edx + ecx] */
    esi = (edx + ecx);
    /* 123073: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 123075: mov edi, edx */
    edi = edx;
    /* 123077: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 123079: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 12307C: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 12307F: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* 123082: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 123085: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 123088: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12308B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12308C: mov dword ptr [edi + 0xc], esi */
    U32((edi + 0xCu), 0) = (uint32_t)(esi);
    /* 12308F: jne 0x123070 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_123070; }
    /* 123091: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 123094: lea edx, [edi + 0x320] */
    edx = (edi + 0x320u);
    /* 12309A: mov esi, 0x16 */
    esi = 0x16u;
    /* 12309F: nop  */
L_1230A0: ;
    /* 1230A0: movaps xmm0, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm0, (edx + ecx));
    /* 1230A4: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 1230A7: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1230AA: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1230AB: jne 0x1230a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1230A0; }
    /* 1230AD: lea edx, [edi + 0x480] */
    edx = (edi + 0x480u);
    /* 1230B3: mov eax, 0x3c */
    eax = 0x3Cu;
    /* 1230B8: jmp 0x1230c0 */
    goto L_1230C0;
L_1230C0: ;
    /* 1230C0: mov si, word ptr [edx + ecx] */
    SET_LO16(esi, U16((edx + ecx), 0));
    /* 1230C4: mov word ptr [edx], si */
    U16((edx), 0) = (uint16_t)(LO16(esi));
    /* 1230C7: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1230CA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1230CB: jne 0x1230c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1230C0; }
    /* 1230CD: lea edx, [edi + 0x4f8] */
    edx = (edi + 0x4F8u);
    /* 1230D3: mov esi, 0x16 */
    esi = 0x16u;
L_1230D8: ;
    /* 1230D8: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* 1230DB: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 1230DD: mov edi, edx */
    edi = edx;
    /* 1230DF: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1230E1: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 1230E4: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1230E7: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1230EA: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1230ED: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1230EE: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 1230F1: jne 0x1230d8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1230D8; }
    /* 1230F3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1230F6: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1230F7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1230F8: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1230F9: mov esp, ebp */
    esp = ebp;
    /* 1230FB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1230FC: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_00123020_nat(uint32_t dst, uint32_t src);
uint32_t fn_00123020(uint32_t dst, uint32_t src) { if (xk_elev_cal(0x00123020U)) return (uint32_t)fn_00123020_elev((uint32_t)dst, (uint32_t)src); return fn_00123020_nat(dst, src); }
