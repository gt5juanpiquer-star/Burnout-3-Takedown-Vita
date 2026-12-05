/* 0x000BAC20 — elevado automáticamente de 372 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000BAC20(uint32_t ecx)
{
    XB_COV(2506);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_BAC20: ;
    /* BAC20: mov eax, ecx */
    eax = ecx;
    /* BAC22: mov byte ptr [eax + 0xa], 0 */
    U8((eax + 0xAu), 0) = (uint8_t)(0x0u);
    /* BAC26: jmp 0xbac30 */
    goto L_BAC30;
L_BAC30: ;
    /* BAC30: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BAC33: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BAC34: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BAC35: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BAC36: mov esi, eax */
    esi = eax;
    /* BAC38: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BAC3C: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* BAC3F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* BAC43: lea eax, [ecx + 5] */
    eax = (ecx + 0x5u);
    /* BAC46: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* BAC4A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BAC4C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAC4E: mov byte ptr [esi + 0x67], al */
    U8((esi + 0x67u), 0) = (uint8_t)(LO8(eax));
    /* BAC51: mov byte ptr [esi + 0x66], al */
    U8((esi + 0x66u), 0) = (uint8_t)(LO8(eax));
    /* BAC54: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* BAC57: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAC59: lea edx, [ecx + 2] */
    edx = (ecx + 0x2u);
    /* BAC5C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BAC5D: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* BAC61: lea ebp, [ecx + 4] */
    ebp = (ecx + 0x4u);
    /* BAC64: lea edi, [ecx + 3] */
    edi = (ecx + 0x3u);
    /* BAC67: mov byte ptr [esi + 0x65], bl */
    U8((esi + 0x65u), 0) = (uint8_t)(LO8(ebx));
    /* BAC6A: je 0xbac79 */
    if (CC_E(fl)) goto L_BAC79;
    /* BAC6C: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* BAC71: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BAC76: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
L_BAC79: ;
    /* BAC79: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* BAC7C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAC7E: je 0xbac8f */
    if (CC_E(fl)) goto L_BAC8F;
    /* BAC80: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* BAC85: mov ecx, edi */
    ecx = edi;
    /* BAC87: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BAC8C: mov dword ptr [esi + 0x4c], ebx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ebx);
L_BAC8F: ;
    /* BAC8F: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* BAC92: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAC94: je 0xbaca5 */
    if (CC_E(fl)) goto L_BACA5;
    /* BAC96: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* BAC9B: mov ecx, ebp */
    ecx = ebp;
    /* BAC9D: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BACA2: mov dword ptr [esi + 0x58], ebx */
    U32((esi + 0x58u), 0) = (uint32_t)(ebx);
L_BACA5: ;
    /* BACA5: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* BACA8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BACAA: je 0xbacbd */
    if (CC_E(fl)) goto L_BACBD;
    /* BACAC: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* BACB0: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* BACB5: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BACBA: mov dword ptr [esi + 0x50], ebx */
    U32((esi + 0x50u), 0) = (uint32_t)(ebx);
L_BACBD: ;
    /* BACBD: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* BACC0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BACC2: je 0xbacd3 */
    if (CC_E(fl)) goto L_BACD3;
    /* BACC4: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* BACC9: mov ecx, ebp */
    ecx = ebp;
    /* BACCB: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BACD0: mov dword ptr [esi + 0x54], ebx */
    U32((esi + 0x54u), 0) = (uint32_t)(ebx);
L_BACD3: ;
    /* BACD3: add esi, 0x38 */
    esi = lf_add(&fl, esi, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* BACD6: mov edi, 5 */
    edi = 0x5u;
    /* BACDB: jmp 0xbace0 */
    goto L_BACE0;
L_BACE0: ;
    /* BACE0: mov eax, dword ptr [esi - 0x14] */
    eax = U32((esi + 0xFFFFFFECu), 0);
    /* BACE3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BACE5: je 0xbad32 */
    if (CC_E(fl)) goto L_BAD32;
    /* BACE7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* BACEB: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BACF1: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BACF4: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BACF7: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* BACFB: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BACFD: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BACFF: je 0xbad07 */
    if (CC_E(fl)) goto L_BAD07;
    /* BAD01: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* BAD04: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_BAD07: ;
    /* BAD07: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BAD0A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAD0C: je 0xbad17 */
    if (CC_E(fl)) goto L_BAD17;
    /* BAD0E: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* BAD10: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* BAD12: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BAD15: jmp 0xbad1c */
    goto L_BAD1C;
L_BAD17: ;
    /* BAD17: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BAD19: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BAD1C: ;
    /* BAD1C: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BAD1E: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BAD21: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAD23: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BAD25: je 0xbad2a */
    if (CC_E(fl)) goto L_BAD2A;
    /* BAD27: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BAD2A: ;
    /* BAD2A: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BAD2C: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BAD2F: mov dword ptr [esi - 0x14], ebx */
    U32((esi + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
L_BAD32: ;
    /* BAD32: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* BAD34: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAD36: je 0xbad82 */
    if (CC_E(fl)) goto L_BAD82;
    /* BAD38: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BAD3C: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BAD42: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BAD45: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BAD48: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* BAD4C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BAD4E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAD50: je 0xbad58 */
    if (CC_E(fl)) goto L_BAD58;
    /* BAD52: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* BAD55: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_BAD58: ;
    /* BAD58: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BAD5B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAD5D: je 0xbad68 */
    if (CC_E(fl)) goto L_BAD68;
    /* BAD5F: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* BAD61: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* BAD63: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BAD66: jmp 0xbad6d */
    goto L_BAD6D;
L_BAD68: ;
    /* BAD68: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BAD6A: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BAD6D: ;
    /* BAD6D: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BAD6F: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BAD72: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAD74: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BAD76: je 0xbad7b */
    if (CC_E(fl)) goto L_BAD7B;
    /* BAD78: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BAD7B: ;
    /* BAD7B: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BAD7D: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BAD80: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_BAD82: ;
    /* BAD82: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BAD85: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BAD86: jne 0xbace0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BACE0; }
    /* BAD8C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BAD8D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BAD8E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BAD8F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BAD90: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BAD93: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
