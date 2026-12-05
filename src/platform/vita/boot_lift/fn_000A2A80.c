/* 0x000A2A80 — elevado automáticamente de 388 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116A0(void);
extern void fn_001B3000(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A2A80(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(2306);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A2A80: ;
    /* A2A80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2A81: mov ebp, esp */
    ebp = esp;
    /* A2A83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A2A86: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A2A89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2A8A: mov esi, eax */
    esi = eax;
    /* A2A8C: mov eax, dword ptr [edi + 0x1390] */
    eax = U32((edi + 0x1390u), 0);
    /* A2A92: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A2A94: jl 0xa2bfd */
    if (CC_L(fl)) goto L_A2BFD;
    /* A2A9A: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A2A9C: cmp esi, 6 */
    (void)lf_sub(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2A9F: jge 0xa2bfd */
    if (CC_GE(fl)) goto L_A2BFD;
    /* A2AA5: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A2AA8: jne 0xa2ac5 */
    if (CC_NE(fl)) goto L_A2AC5;
    /* A2AAA: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* A2AAD: lea eax, [edi + eax*8] */
    eax = (edi + eax * 8);
    /* A2AB0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2AB2: mov dword ptr [eax + 0x17c], ecx */
    U32((eax + 0x17Cu), 0) = (uint32_t)(ecx);
    /* A2AB8: mov dword ptr [eax + 0x180], ecx */
    U32((eax + 0x180u), 0) = (uint32_t)(ecx);
    /* A2ABE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2ABF: mov esp, ebp */
    esp = ebp;
    /* A2AC1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2AC2: ret 4 */
    goto Lret;
L_A2AC5: ;
    /* A2AC5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2AC7: mov eax, dword ptr [edi + esi*4 + 0x135c] */
    eax = U32((edi + esi * 4 + 0x135Cu), 0);
    /* A2ACE: jne 0xa2ae1 */
    if (CC_NE(fl)) goto L_A2AE1;
    /* A2AD0: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A2AD2: mov edx, 0x3ac7f8 */
    edx = 0x3AC7F8u;
    /* A2AD7: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A2ADC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2ADF: jmp 0xa2afe */
    goto L_A2AFE;
L_A2AE1: ;
    /* A2AE1: jge 0xa2af2 */
    if (CC_GE(fl)) goto L_A2AF2;
    /* A2AE3: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* A2AEA: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2AEC: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* A2AEF: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_A2AF2: ;
    /* A2AF2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A2AF4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A2AF6: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* A2AFB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_A2AFE: ;
    /* A2AFE: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* A2B01: lea eax, [edi + eax*8] */
    eax = (edi + eax * 8);
    /* A2B04: mov dword ptr [eax + 0x17c], 0x1c3b10 */
    U32((eax + 0x17Cu), 0) = (uint32_t)(0x1C3B10u);
    /* A2B0E: mov dword ptr [eax + 0x180], 0x1c4b10 */
    U32((eax + 0x180u), 0) = (uint32_t)(0x1C4B10u);
    /* A2B18: movzx ecx, word ptr [edi + 4] */
    ecx = U16((edi + 0x4u), 0);
    /* A2B1C: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2B1E: jne 0xa2b71 */
    if (CC_NE(fl)) goto L_A2B71;
    /* A2B20: cmp byte ptr [edi + 0x13ac], 1 */
    (void)lf_sub(&fl, U8((edi + 0x13ACu), 0), 0x1u, 0xFFu, 0x80u);
    /* A2B27: jne 0xa2b71 */
    if (CC_NE(fl)) goto L_A2B71;
    /* A2B29: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* A2B2B: je 0xa2b4f */
    if (CC_E(fl)) goto L_A2B4F;
    /* A2B2D: lea edx, [esi + esi*4] */
    edx = (esi + esi * 4);
    /* A2B30: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2B33: push 0x405890 */
    esp -= 4;
    P_U32(esp, 0) = 0x405890u;
    /* A2B38: lea ecx, [edx + edi + 0x570] */
    ecx = (edx + edi + 0x570u);
    /* A2B3F: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A2B43: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* A2B48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2B49: mov esp, ebp */
    esp = ebp;
    /* A2B4B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2B4C: ret 4 */
    goto Lret;
L_A2B4F: ;
    /* A2B4F: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* A2B52: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2B55: lea ecx, [eax + edi + 0x570] */
    ecx = (eax + edi + 0x570u);
    /* A2B5C: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* A2B61: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A2B65: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* A2B6A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2B6B: mov esp, ebp */
    esp = ebp;
    /* A2B6D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2B6E: ret 4 */
    goto Lret;
L_A2B71: ;
    /* A2B71: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* A2B74: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A2B76: je 0xa2bbc */
    if (CC_E(fl)) goto L_A2BBC;
    /* A2B78: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* A2B7A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* A2B7E: je 0xa2b9e */
    if (CC_E(fl)) goto L_A2B9E;
    /* A2B80: lea ecx, [esi + esi*4] */
    ecx = (esi + esi * 4);
    /* A2B83: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2B86: push 0x4058a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4058A0u;
    /* A2B8B: lea ecx, [ecx + edi + 0x570] */
    ecx = (ecx + edi + 0x570u);
    /* A2B92: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* A2B97: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2B98: mov esp, ebp */
    esp = ebp;
    /* A2B9A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2B9B: ret 4 */
    goto Lret;
L_A2B9E: ;
    /* A2B9E: lea edx, [esi + esi*4] */
    edx = (esi + esi * 4);
    /* A2BA1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2BA4: push 0x557c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C60u;
    /* A2BA9: lea ecx, [edx + edi + 0x570] */
    ecx = (edx + edi + 0x570u);
    /* A2BB0: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* A2BB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2BB6: mov esp, ebp */
    esp = ebp;
    /* A2BB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2BB9: ret 4 */
    goto Lret;
L_A2BBC: ;
    /* A2BBC: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* A2BBE: je 0xa2be2 */
    if (CC_E(fl)) goto L_A2BE2;
    /* A2BC0: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* A2BC3: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2BC6: lea ecx, [eax + edi + 0x570] */
    ecx = (eax + edi + 0x570u);
    /* A2BCD: push 0x405880 */
    esp -= 4;
    P_U32(esp, 0) = 0x405880u;
    /* A2BD2: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A2BD6: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* A2BDB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2BDC: mov esp, ebp */
    esp = ebp;
    /* A2BDE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2BDF: ret 4 */
    goto Lret;
L_A2BE2: ;
    /* A2BE2: lea ecx, [esi + esi*4] */
    ecx = (esi + esi * 4);
    /* A2BE5: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2BE8: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* A2BED: lea ecx, [ecx + edi + 0x570] */
    ecx = (ecx + edi + 0x570u);
    /* A2BF4: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A2BF8: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
L_A2BFD: ;
    /* A2BFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2BFE: mov esp, ebp */
    esp = ebp;
    /* A2C00: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2C01: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
