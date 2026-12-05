/* 0x0005EC00 — elevado automáticamente de 383 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00062FE0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0005EC00(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1685);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_5EC00: ;
    /* 5EC00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EC01: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EC02: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 5EC06: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EC07: mov esi, eax */
    esi = eax;
    /* 5EC09: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 5EC0C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC0F: je 0x5ed82 */
    if (CC_E(fl)) goto L_5ED82;
    /* 5EC15: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC18: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EC19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EC1A: jne 0x5ec6b */
    if (CC_NE(fl)) goto L_5EC6B;
    /* 5EC1C: cmp dword ptr [ebp + 0xc], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC20: jne 0x5ec6b */
    if (CC_NE(fl)) goto L_5EC6B;
    /* 5EC22: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 5EC25: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC27: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC29: jle 0x5ed80 */
    if (CC_LE(fl)) goto L_5ED80;
    /* 5EC2F: lea esi, [ebp + 0x80] */
    esi = (ebp + 0x80u);
    /* 5EC35: lea ebx, [ebp + 0xc0] */
    ebx = (ebp + 0xC0u);
    /* 5EC3B: jmp 0x5ec40 */
    goto L_5EC40;
L_5EC40: ;
    /* 5EC40: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 5EC42: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 5EC45: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 5EC47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EC48: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EC49: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EC4A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EC4B: push 0x4643d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4643D8u;
    /* 5EC50: call 0x62fe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00062FE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 5EC55: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 5EC58: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5EC59: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC5C: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC5F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC61: jl 0x5ec40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5EC40; }
    /* 5EC63: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5EC64: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5EC65: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5EC66: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5EC67: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 5EC68: ret 4 */
    goto Lret;
L_5EC6B: ;
    /* 5EC6B: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC6E: jne 0x5ed03 */
    if (CC_NE(fl)) goto L_5ED03;
    /* 5EC74: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 5EC79: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC7B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5EC7D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5EC81: mov byte ptr [esp + 0x18], 0 */
    P_U8((esp + 0x18u), 0) = (uint8_t)(0x0u);
    /* 5EC86: jle 0x5ed80 */
    if (CC_LE(fl)) goto L_5ED80;
    /* 5EC8C: lea edi, [ebp + 0x88] */
    edi = (ebp + 0x88u);
    /* 5EC92: lea ebx, [ebp + 0xc4] */
    ebx = (ebp + 0xC4u);
    /* 5EC98: jmp 0x5eca0 */
    goto L_5ECA0;
L_5ECA0: ;
    /* 5ECA0: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 5ECA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5ECA9: je 0x5ecc7 */
    if (CC_E(fl)) goto L_5ECC7;
    /* 5ECAB: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 5ECAF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5ECB1: je 0x5ecbe */
    if (CC_E(fl)) goto L_5ECBE;
    /* 5ECB3: mov eax, dword ptr [ebx - 4] */
    eax = U32((ebx + 0xFFFFFFFCu), 0);
    /* 5ECB6: mov ecx, dword ptr [edi - 4] */
    ecx = U32((edi + 0xFFFFFFFCu), 0);
    /* 5ECB9: mov edx, dword ptr [edi - 8] */
    edx = U32((edi + 0xFFFFFFF8u), 0);
    /* 5ECBC: jmp 0x5ecde */
    goto L_5ECDE;
L_5ECBE: ;
    /* 5ECBE: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 5ECC0: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 5ECC3: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 5ECC5: jmp 0x5ecde */
    goto L_5ECDE;
L_5ECC7: ;
    /* 5ECC7: mov eax, dword ptr [ebp + 0xc0] */
    eax = U32((ebp + 0xC0u), 0);
    /* 5ECCD: mov ecx, dword ptr [ebp + 0x84] */
    ecx = U32((ebp + 0x84u), 0);
    /* 5ECD3: mov edx, dword ptr [ebp + 0x80] */
    edx = U32((ebp + 0x80u), 0);
    /* 5ECD9: mov byte ptr [esp + 0x18], 1 */
    P_U8((esp + 0x18u), 0) = (uint8_t)(0x1u);
L_5ECDE: ;
    /* 5ECDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ECDF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ECE0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ECE1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ECE2: push 0x4643d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4643D8u;
    /* 5ECE7: call 0x62fe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00062FE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 5ECEC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 5ECF0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5ECF1: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5ECF4: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5ECF7: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5ECF9: jl 0x5eca0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5ECA0; }
    /* 5ECFB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5ECFC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5ECFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5ECFE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5ECFF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 5ED00: ret 4 */
    goto Lret;
L_5ED03: ;
    /* 5ED03: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 5ED09: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED0B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED0D: jle 0x5ed3c */
    if (CC_LE(fl)) goto L_5ED3C;
    /* 5ED0F: lea ebx, [esi + 0x10] */
    ebx = (esi + 0x10u);
    /* 5ED12: lea ebp, [esi + 0x78] */
    ebp = (esi + 0x78u);
L_5ED15: ;
    /* 5ED15: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 5ED18: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 5ED1B: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 5ED1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ED1E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ED1F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ED20: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ED21: push 0x4643d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4643D8u;
    /* 5ED26: call 0x62fe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00062FE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 5ED2B: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 5ED31: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5ED32: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED35: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED38: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED3A: jl 0x5ed15 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5ED15; }
L_5ED3C: ;
    /* 5ED3C: mov eax, dword ptr [esi + 0xac] */
    eax = U32((esi + 0xACu), 0);
    /* 5ED42: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED44: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED46: jle 0x5ed80 */
    if (CC_LE(fl)) goto L_5ED80;
    /* 5ED48: lea edi, [esi + 0x20] */
    edi = (esi + 0x20u);
    /* 5ED4B: lea ebp, [esi + 0x80] */
    ebp = (esi + 0x80u);
L_5ED51: ;
    /* 5ED51: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 5ED54: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 5ED57: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 5ED59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ED5A: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 5ED60: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ED61: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ED62: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5ED65: push 0x4643d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4643D8u;
    /* 5ED6A: call 0x62fe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00062FE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 5ED6F: mov eax, dword ptr [esi + 0xac] */
    eax = U32((esi + 0xACu), 0);
    /* 5ED75: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5ED76: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED79: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED7C: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED7E: jl 0x5ed51 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5ED51; }
L_5ED80: ;
    /* 5ED80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5ED81: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_5ED82: ;
    /* 5ED82: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5ED83: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5ED84: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 5ED85: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
