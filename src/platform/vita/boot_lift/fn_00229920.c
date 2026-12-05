/* 0x00229920 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00229920(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6106);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_229920: ;
    /* 229920: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229921: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229922: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 229926: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 229929: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 22992C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22992D: movzx esi, word ptr [eax] */
    esi = U16((eax), 0);
    /* 229930: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 229932: mov bx, word ptr [ebp + 4] */
    SET_LO16(ebx, U16((ebp + 0x4u), 0));
    /* 229936: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229937: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 22993A: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22993C: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 22993E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 229940: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 229944: jne 0x22994e */
    if (CC_NE(fl)) goto L_22994E;
    /* 229946: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 22994A: mov byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(LO8(edx));
    /* 22994C: jmp 0x229962 */
    goto L_229962;
L_22994E: ;
    /* 22994E: mov dl, byte ptr [esp + 0x18] */
    SET_LO8(edx, P_U8((esp + 0x18u), 0));
    /* 229952: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 229956: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 229958: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 22995A: or cl, dl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(edx), 0xFFu, 0x80u));
    /* 22995C: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 229960: mov byte ptr [esi], cl */
    U8((esi), 0) = (uint8_t)(LO8(ecx));
L_229962: ;
    /* 229962: mov cl, byte ptr [esp + 0x1c] */
    SET_LO8(ecx, P_U8((esp + 0x1Cu), 0));
    /* 229966: add byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(lf_add(&fl, U8((edi), 0), LO8(ecx), 0xFFu, 0x80u));
    /* 229968: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 22996A: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 22996D: jbe 0x22999a */
    if (CC_BE(fl)) goto L_22999A;
    /* 22996F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229970: inc word ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U16((eax), 0) = (uint16_t)(lf_inc(&fl, U16((eax), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 229973: cmp word ptr [eax], bx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 229976: jb 0x229980 */
    if (CC_B(fl)) goto L_229980;
    /* 229978: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* 22997D: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
L_229980: ;
    /* 229980: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 229984: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229986: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 229988: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22998A: add cl, 8 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u));
    /* 22998D: sar dx, cl */
    SET_LO16(edx, lf_sar(&fl, LO16(edx), LO8(ecx), 0xFFFFu, 0x8000u));
    /* 229990: mov byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(LO8(edx));
    /* 229992: add byte ptr [edi], 0xf8 */
    U8((edi), 0) = (uint8_t)(lf_add(&fl, U8((edi), 0), 0xF8u, 0xFFu, 0x80u));
    /* 229995: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229996: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229997: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229998: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 229999: ret  */
    goto Lret;
L_22999A: ;
    /* 22999A: jne 0x2299ac */
    if (CC_NE(fl)) goto L_2299AC;
    /* 22999C: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
    /* 22999F: inc word ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U16((eax), 0) = (uint16_t)(lf_inc(&fl, U16((eax), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 2299A2: cmp word ptr [eax], bx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 2299A5: jb 0x2299ac */
    if (CC_B(fl)) goto L_2299AC;
    /* 2299A7: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
L_2299AC: ;
    /* 2299AC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2299AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2299AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2299AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2299B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
