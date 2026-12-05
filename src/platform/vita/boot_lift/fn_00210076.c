/* 0x00210076 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00210076(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5610);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_210076: ;
    /* 210076: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210077: mov ebp, esp */
    ebp = esp;
    /* 210079: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 21007C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 21007E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 210081: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210082: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 210085: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210086: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 210088: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 21008B: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21008D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21008E: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 210091: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 210094: jb 0x210099 */
    if (CC_B(fl)) goto L_210099;
    /* 210096: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
L_210099: ;
    /* 210099: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21009B: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21009E: jbe 0x2100c2 */
    if (CC_BE(fl)) goto L_2100C2;
    /* 2100A0: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 2100A2: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
L_2100A4: ;
    /* 2100A4: movsx eax, byte ptr [edi + ecx] */
    eax = SX8(U8((edi + ecx), 0));
    /* 2100A8: mov dl, byte ptr [eax + 0x36f188] */
    SET_LO8(edx, U8((eax + 0x36F188u), 0));
    /* 2100AE: movsx eax, byte ptr [esi + ecx] */
    eax = SX8(U8((esi + ecx), 0));
    /* 2100B2: mov al, byte ptr [eax + 0x36f188] */
    SET_LO8(eax, U8((eax + 0x36F188u), 0));
    /* 2100B8: cmp dl, al */
    (void)lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u);
    /* 2100BA: jne 0x2100cc */
    if (CC_NE(fl)) goto L_2100CC;
    /* 2100BC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2100BD: cmp ecx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2100C0: jb 0x2100a4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2100A4; }
L_2100C2: ;
    /* 2100C2: mov eax, ebx */
    eax = ebx;
    /* 2100C4: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
L_2100C7: ;
    /* 2100C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2100C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2100C9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2100CA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2100CB: ret  */
    goto Lret;
L_2100CC: ;
    /* 2100CC: movzx ecx, al */
    ecx = LO8(eax);
    /* 2100CF: movzx eax, dl */
    eax = LO8(edx);
    /* 2100D2: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2100D4: jmp 0x2100c7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2100C7; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
