/* 0x0024AD9A — elevado automáticamente de 360 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __openfile [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024C723(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024AD9A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6537);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_24AD9A: ;
    /* 24AD9A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AD9B: mov ebp, esp */
    ebp = esp;
    /* 24AD9D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AD9E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AD9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24ADA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24ADA1: mov esi, dword ptr [0x41d96c] */
    esi = U32(0x0041D96Cu, 0);
    /* 24ADA7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24ADA8: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 24ADAB: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 24ADAD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24ADAF: cmp al, 0x61 */
    (void)lf_sub(&fl, LO8(eax), 0x61u, 0xFFu, 0x80u);
    /* 24ADB1: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 24ADB4: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 24ADB7: je 0x24add3 */
    if (CC_E(fl)) goto L_24ADD3;
    /* 24ADB9: cmp al, 0x72 */
    (void)lf_sub(&fl, LO8(eax), 0x72u, 0xFFu, 0x80u);
    /* 24ADBB: je 0x24adcc */
    if (CC_E(fl)) goto L_24ADCC;
    /* 24ADBD: cmp al, 0x77 */
    (void)lf_sub(&fl, LO8(eax), 0x77u, 0xFFu, 0x80u);
    /* 24ADBF: jne 0x24aedf */
    if (CC_NE(fl)) goto L_24AEDF;
    /* 24ADC5: mov ecx, 0x301 */
    ecx = 0x301u;
    /* 24ADCA: jmp 0x24add8 */
    goto L_24ADD8;
L_24ADCC: ;
    /* 24ADCC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24ADCE: or esi, 1 */
    esi = lf_logic(&fl, esi | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24ADD1: jmp 0x24addb */
    goto L_24ADDB;
L_24ADD3: ;
    /* 24ADD3: mov ecx, 0x109 */
    ecx = 0x109u;
L_24ADD8: ;
    /* 24ADD8: or esi, 2 */
    esi = lf_logic(&fl, esi | 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_24ADDB: ;
    /* 24ADDB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24ADDD: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24ADDE: jmp 0x24aeba */
    goto L_24AEBA;
L_24ADE3: ;
    /* 24ADE3: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24ADE5: je 0x24aec5 */
    if (CC_E(fl)) goto L_24AEC5;
    /* 24ADEB: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 24ADEE: cmp eax, 0x54 */
    (void)lf_sub(&fl, eax, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 24ADF1: jg 0x24ae64 */
    if (CC_G(fl)) goto L_24AE64;
    /* 24ADF3: je 0x24ae57 */
    if (CC_E(fl)) goto L_24AE57;
    /* 24ADF5: sub eax, 0x2b */
    eax = lf_sub(&fl, eax, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 24ADF8: je 0x24ae41 */
    if (CC_E(fl)) goto L_24AE41;
    /* 24ADFA: sub eax, 0x19 */
    eax = lf_sub(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 24ADFD: je 0x24ae37 */
    if (CC_E(fl)) goto L_24AE37;
    /* 24ADFF: sub eax, 0xe */
    eax = lf_sub(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE02: je 0x24ae23 */
    if (CC_E(fl)) goto L_24AE23;
    /* 24AE04: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24AE05: jne 0x24ae9c */
    if (CC_NE(fl)) goto L_24AE9C;
    /* 24AE0B: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE0E: jne 0x24ae9c */
    if (CC_NE(fl)) goto L_24AE9C;
    /* 24AE14: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 24AE1B: or ecx, 0x20 */
    ecx = lf_logic(&fl, ecx | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE1E: jmp 0x24aeba */
    goto L_24AEBA;
L_24AE23: ;
    /* 24AE23: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE26: jne 0x24ae9c */
    if (CC_NE(fl)) goto L_24AE9C;
    /* 24AE28: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 24AE2F: or ecx, 0x10 */
    ecx = lf_logic(&fl, ecx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE32: jmp 0x24aeba */
    goto L_24AEBA;
L_24AE37: ;
    /* 24AE37: test cl, 0x40 */
    (void)lf_logic(&fl, LO8(ecx) & 0x40u, 0xFFu, 0x80u);
    /* 24AE3A: jne 0x24ae9c */
    if (CC_NE(fl)) goto L_24AE9C;
    /* 24AE3C: or ecx, 0x40 */
    ecx = lf_logic(&fl, ecx | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE3F: jmp 0x24aeba */
    goto L_24AEBA;
L_24AE41: ;
    /* 24AE41: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 24AE44: jne 0x24ae9c */
    if (CC_NE(fl)) goto L_24AE9C;
    /* 24AE46: and ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE49: and esi, 0xfffffffc */
    esi = lf_logic(&fl, esi & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE4C: or ecx, 2 */
    ecx = lf_logic(&fl, ecx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE4F: or esi, 0x80 */
    esi = lf_logic(&fl, esi | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE55: jmp 0x24aeba */
    goto L_24AEBA;
L_24AE57: ;
    /* 24AE57: mov eax, 0x1000 */
    eax = 0x1000u;
    /* 24AE5C: test eax, ecx */
    (void)lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE5E: jne 0x24ae9c */
    if (CC_NE(fl)) goto L_24AE9C;
    /* 24AE60: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE62: jmp 0x24aeba */
    goto L_24AEBA;
L_24AE64: ;
    /* 24AE64: sub eax, 0x62 */
    eax = lf_sub(&fl, eax, 0x62u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE67: je 0x24aeaf */
    if (CC_E(fl)) goto L_24AEAF;
    /* 24AE69: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24AE6A: je 0x24ae97 */
    if (CC_E(fl)) goto L_24AE97;
    /* 24AE6C: sub eax, 0xb */
    eax = lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE6F: je 0x24ae83 */
    if (CC_E(fl)) goto L_24AE83;
    /* 24AE71: sub eax, 6 */
    eax = lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE74: jne 0x24ae9c */
    if (CC_NE(fl)) goto L_24AE9C;
    /* 24AE76: test ch, 0xc0 */
    (void)lf_logic(&fl, HI8(ecx) & 0xC0u, 0xFFu, 0x80u);
    /* 24AE79: jne 0x24ae9c */
    if (CC_NE(fl)) goto L_24AE9C;
    /* 24AE7B: or ecx, 0x4000 */
    ecx = lf_logic(&fl, ecx | 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE81: jmp 0x24aeba */
    goto L_24AEBA;
L_24AE83: ;
    /* 24AE83: cmp dword ptr [ebp - 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE86: jne 0x24ae9c */
    if (CC_NE(fl)) goto L_24AE9C;
    /* 24AE88: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 24AE8F: and esi, 0xffffbfff */
    esi = lf_logic(&fl, esi & 0xFFFFBFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE95: jmp 0x24aeba */
    goto L_24AEBA;
L_24AE97: ;
    /* 24AE97: cmp dword ptr [ebp - 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE9A: je 0x24aea0 */
    if (CC_E(fl)) goto L_24AEA0;
L_24AE9C: ;
    /* 24AE9C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24AE9E: jmp 0x24aeba */
    goto L_24AEBA;
L_24AEA0: ;
    /* 24AEA0: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 24AEA7: or esi, 0x4000 */
    esi = lf_logic(&fl, esi | 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AEAD: jmp 0x24aeba */
    goto L_24AEBA;
L_24AEAF: ;
    /* 24AEAF: test ch, 0xc0 */
    (void)lf_logic(&fl, HI8(ecx) & 0xC0u, 0xFFu, 0x80u);
    /* 24AEB2: jne 0x24ae9c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24AE9C; }
    /* 24AEB4: or ecx, 0x8000 */
    ecx = lf_logic(&fl, ecx | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
L_24AEBA: ;
    /* 24AEBA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24AEBB: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 24AEBD: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 24AEBF: jne 0x24ade3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24ADE3; }
L_24AEC5: ;
    /* 24AEC5: push 0x1a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A4u;
    /* 24AECA: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AECD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AECE: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AED1: call 0x24c723 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0024C723)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 24AED6: mov ecx, eax */
    ecx = eax;
    /* 24AED8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AEDB: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24AEDD: jge 0x24aee3 */
    if (CC_GE(fl)) goto L_24AEE3;
L_24AEDF: ;
    /* 24AEDF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24AEE1: jmp 0x24aefd */
    goto L_24AEFD;
L_24AEE3: ;
    /* 24AEE3: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 24AEE6: inc dword ptr [0x41d668] */
    { uint32_t lf_c = fl.cf;
      U32(0x0041D668u, 0) = (uint32_t)(lf_inc(&fl, U32(0x0041D668u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24AEEC: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 24AEEF: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 24AEF2: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 24AEF4: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 24AEF7: mov dword ptr [eax + 0x1c], ebx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 24AEFA: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
L_24AEFD: ;
    /* 24AEFD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24AEFE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24AEFF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24AF00: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24AF01: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
