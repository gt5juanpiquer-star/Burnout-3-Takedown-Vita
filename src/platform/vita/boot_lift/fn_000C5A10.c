/* 0x000C5A10 — elevado automáticamente de 939 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1B00(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000C5A10(uint32_t ecx)
{
    XB_COV(2590);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_C5A10: ;
    /* C5A10: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C5A13: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5A14: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5A15: mov ebp, ecx */
    ebp = ecx;
    /* C5A17: movsx eax, word ptr [ebp + 8] */
    eax = SX16(U16((ebp + 0x8u), 0));
    /* C5A1B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5A1C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5A1D: lea edi, [eax + 2] */
    edi = (eax + 0x2u);
    /* C5A20: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* C5A24: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* C5A27: mov al, byte ptr [ebp + 0x68] */
    SET_LO8(eax, U8((ebp + 0x68u), 0));
    /* C5A2A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5A2C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* C5A2E: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* C5A32: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C5A36: mov byte ptr [ebp + 0xa], bl */
    U8((ebp + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* C5A39: je 0xc5ace */
    if (CC_E(fl)) goto L_C5ACE;
    /* C5A3F: mov eax, dword ptr [ebp + 0x54] */
    eax = U32((ebp + 0x54u), 0);
    /* C5A42: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5A44: je 0xc5a52 */
    if (CC_E(fl)) goto L_C5A52;
    /* C5A46: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C5A4B: mov ecx, edi */
    ecx = edi;
    /* C5A4D: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_C5A52: ;
    /* C5A52: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* C5A55: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5A57: je 0xc5a65 */
    if (CC_E(fl)) goto L_C5A65;
    /* C5A59: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C5A5E: mov ecx, edi */
    ecx = edi;
    /* C5A60: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_C5A65: ;
    /* C5A65: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* C5A68: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5A6A: je 0xc5a78 */
    if (CC_E(fl)) goto L_C5A78;
    /* C5A6C: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C5A71: mov ecx, edi */
    ecx = edi;
    /* C5A73: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_C5A78: ;
    /* C5A78: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* C5A7B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5A7D: je 0xc5a8e */
    if (CC_E(fl)) goto L_C5A8E;
    /* C5A7F: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C5A84: mov ecx, edi */
    ecx = edi;
    /* C5A86: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C5A8B: mov dword ptr [ebp + 0x48], ebx */
    U32((ebp + 0x48u), 0) = (uint32_t)(ebx);
L_C5A8E: ;
    /* C5A8E: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* C5A91: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5A93: je 0xc5aa4 */
    if (CC_E(fl)) goto L_C5AA4;
    /* C5A95: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C5A9A: mov ecx, edi */
    ecx = edi;
    /* C5A9C: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C5AA1: mov dword ptr [ebp + 0x50], ebx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ebx);
L_C5AA4: ;
    /* C5AA4: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* C5AA7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5AA9: je 0xc5ab7 */
    if (CC_E(fl)) goto L_C5AB7;
    /* C5AAB: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C5AB0: mov ecx, esi */
    ecx = esi;
    /* C5AB2: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_C5AB7: ;
    /* C5AB7: mov dword ptr [ebp + 0x54], ebx */
    U32((ebp + 0x54u), 0) = (uint32_t)(ebx);
    /* C5ABA: mov dword ptr [ebp + 0x58], ebx */
    U32((ebp + 0x58u), 0) = (uint32_t)(ebx);
    /* C5ABD: mov dword ptr [ebp + 0x5c], ebx */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(ebx);
    /* C5AC0: mov dword ptr [ebp + 0x48], ebx */
    U32((ebp + 0x48u), 0) = (uint32_t)(ebx);
    /* C5AC3: mov dword ptr [ebp + 0x50], ebx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ebx);
    /* C5AC6: mov dword ptr [ebp + 0x18], ebx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ebx);
    /* C5AC9: jmp 0xc5d27 */
    goto L_C5D27;
L_C5ACE: ;
    /* C5ACE: add ebp, 0xc */
    ebp = lf_add(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C5AD1: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* C5AD5: mov dword ptr [esp + 0x20], 3 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x3u);
    /* C5ADD: lea ecx, [ecx] */
    ecx = (ecx);
L_C5AE0: ;
    /* C5AE0: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* C5AE3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5AE5: je 0xc5af8 */
    if (CC_E(fl)) goto L_C5AF8;
    /* C5AE7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C5AEB: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C5AF0: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C5AF5: mov dword ptr [ebp], ebx */
    U32((ebp), 0) = (uint32_t)(ebx);
L_C5AF8: ;
    /* C5AF8: lea esi, [ebp + 4] */
    esi = (ebp + 0x4u);
    /* C5AFB: mov edi, 2 */
    edi = 0x2u;
L_C5B00: ;
    /* C5B00: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* C5B02: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5B04: je 0xc5b58 */
    if (CC_E(fl)) goto L_C5B58;
    /* C5B06: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C5B0A: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* C5B10: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C5B13: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* C5B16: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* C5B1A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5B1C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5B1E: je 0xc5b2a */
    if (CC_E(fl)) goto L_C5B2A;
    /* C5B20: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* C5B23: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
    /* C5B26: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
L_C5B2A: ;
    /* C5B2A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C5B2D: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5B2F: je 0xc5b3e */
    if (CC_E(fl)) goto L_C5B3E;
    /* C5B31: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* C5B33: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* C5B35: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* C5B39: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C5B3C: jmp 0xc5b43 */
    goto L_C5B43;
L_C5B3E: ;
    /* C5B3E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5B40: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_C5B43: ;
    /* C5B43: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* C5B45: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C5B48: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5B4A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C5B4C: je 0xc5b51 */
    if (CC_E(fl)) goto L_C5B51;
    /* C5B4E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C5B51: ;
    /* C5B51: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* C5B53: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* C5B56: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_C5B58: ;
    /* C5B58: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C5B5B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C5B5C: jne 0xc5b00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C5B00; }
    /* C5B5E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* C5B61: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5B63: je 0xc5bb1 */
    if (CC_E(fl)) goto L_C5BB1;
    /* C5B65: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* C5B69: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* C5B6F: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* C5B72: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C5B73: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C5B76: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* C5B7A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5B7C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5B7E: je 0xc5b86 */
    if (CC_E(fl)) goto L_C5B86;
    /* C5B80: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* C5B83: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_C5B86: ;
    /* C5B86: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C5B89: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5B8B: je 0xc5b96 */
    if (CC_E(fl)) goto L_C5B96;
    /* C5B8D: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* C5B8F: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* C5B91: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C5B94: jmp 0xc5b9b */
    goto L_C5B9B;
L_C5B96: ;
    /* C5B96: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5B98: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_C5B9B: ;
    /* C5B9B: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* C5B9D: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C5BA0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5BA2: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C5BA4: je 0xc5ba9 */
    if (CC_E(fl)) goto L_C5BA9;
    /* C5BA6: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C5BA9: ;
    /* C5BA9: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* C5BAB: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* C5BAE: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
L_C5BB1: ;
    /* C5BB1: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* C5BB4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5BB6: je 0xc5c03 */
    if (CC_E(fl)) goto L_C5C03;
    /* C5BB8: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* C5BBC: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* C5BC2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C5BC5: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* C5BC8: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* C5BCC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5BCE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5BD0: je 0xc5bd8 */
    if (CC_E(fl)) goto L_C5BD8;
    /* C5BD2: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* C5BD5: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_C5BD8: ;
    /* C5BD8: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C5BDB: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5BDD: je 0xc5be8 */
    if (CC_E(fl)) goto L_C5BE8;
    /* C5BDF: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* C5BE1: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* C5BE3: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C5BE6: jmp 0xc5bed */
    goto L_C5BED;
L_C5BE8: ;
    /* C5BE8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5BEA: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_C5BED: ;
    /* C5BED: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* C5BEF: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C5BF2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5BF4: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C5BF6: je 0xc5bfb */
    if (CC_E(fl)) goto L_C5BFB;
    /* C5BF8: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C5BFB: ;
    /* C5BFB: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* C5BFD: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* C5C00: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
L_C5C03: ;
    /* C5C03: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* C5C07: add ebp, 0x14 */
    ebp = lf_add(&fl, ebp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C5C0A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C5C0B: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* C5C0F: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* C5C13: jne 0xc5ae0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C5AE0; }
    /* C5C19: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C5C1D: mov eax, dword ptr [eax + 0x48] */
    eax = U32((eax + 0x48u), 0);
    /* C5C20: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5C22: je 0xc5c73 */
    if (CC_E(fl)) goto L_C5C73;
    /* C5C24: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C5C28: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* C5C2E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C5C31: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* C5C34: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* C5C38: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5C3A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5C3C: je 0xc5c44 */
    if (CC_E(fl)) goto L_C5C44;
    /* C5C3E: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* C5C41: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_C5C44: ;
    /* C5C44: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C5C47: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5C49: je 0xc5c54 */
    if (CC_E(fl)) goto L_C5C54;
    /* C5C4B: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* C5C4D: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* C5C4F: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C5C52: jmp 0xc5c59 */
    goto L_C5C59;
L_C5C54: ;
    /* C5C54: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5C56: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_C5C59: ;
    /* C5C59: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* C5C5B: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C5C5E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5C60: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C5C62: je 0xc5c67 */
    if (CC_E(fl)) goto L_C5C67;
    /* C5C64: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C5C67: ;
    /* C5C67: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* C5C69: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* C5C6C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C5C70: mov dword ptr [eax + 0x48], ebx */
    U32((eax + 0x48u), 0) = (uint32_t)(ebx);
L_C5C73: ;
    /* C5C73: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* C5C77: mov eax, dword ptr [ecx + 0x4c] */
    eax = U32((ecx + 0x4Cu), 0);
    /* C5C7A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5C7C: je 0xc5ccd */
    if (CC_E(fl)) goto L_C5CCD;
    /* C5C7E: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* C5C82: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C5C88: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C5C8B: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* C5C8E: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* C5C92: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5C94: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5C96: je 0xc5c9e */
    if (CC_E(fl)) goto L_C5C9E;
    /* C5C98: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* C5C9B: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_C5C9E: ;
    /* C5C9E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C5CA1: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5CA3: je 0xc5cae */
    if (CC_E(fl)) goto L_C5CAE;
    /* C5CA5: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* C5CA7: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* C5CA9: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C5CAC: jmp 0xc5cb3 */
    goto L_C5CB3;
L_C5CAE: ;
    /* C5CAE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5CB0: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_C5CB3: ;
    /* C5CB3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* C5CB5: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C5CB8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5CBA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C5CBC: je 0xc5cc1 */
    if (CC_E(fl)) goto L_C5CC1;
    /* C5CBE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C5CC1: ;
    /* C5CC1: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* C5CC3: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* C5CC6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C5CCA: mov dword ptr [eax + 0x4c], ebx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ebx);
L_C5CCD: ;
    /* C5CCD: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* C5CD1: mov eax, dword ptr [ecx + 0x50] */
    eax = U32((ecx + 0x50u), 0);
    /* C5CD4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5CD6: je 0xc5d27 */
    if (CC_E(fl)) goto L_C5D27;
    /* C5CD8: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* C5CDC: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C5CE2: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C5CE5: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* C5CE8: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* C5CEC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5CEE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5CF0: je 0xc5cf8 */
    if (CC_E(fl)) goto L_C5CF8;
    /* C5CF2: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* C5CF5: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_C5CF8: ;
    /* C5CF8: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C5CFB: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5CFD: je 0xc5d08 */
    if (CC_E(fl)) goto L_C5D08;
    /* C5CFF: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* C5D01: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* C5D03: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C5D06: jmp 0xc5d0d */
    goto L_C5D0D;
L_C5D08: ;
    /* C5D08: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5D0A: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_C5D0D: ;
    /* C5D0D: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* C5D0F: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C5D12: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5D14: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C5D16: je 0xc5d1b */
    if (CC_E(fl)) goto L_C5D1B;
    /* C5D18: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C5D1B: ;
    /* C5D1B: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* C5D1D: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* C5D20: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C5D24: mov dword ptr [eax + 0x50], ebx */
    U32((eax + 0x50u), 0) = (uint32_t)(ebx);
L_C5D27: ;
    /* C5D27: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* C5D2B: mov esi, dword ptr [ecx + 0x60] */
    esi = U32((ecx + 0x60u), 0);
    /* C5D2E: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* C5D31: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5D33: je 0xc5d43 */
    if (CC_E(fl)) goto L_C5D43;
L_C5D35: ;
    /* C5D35: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* C5D38: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* C5D3D: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* C5D3F: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5D41: jne 0xc5d35 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C5D35; }
L_C5D43: ;
    /* C5D43: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* C5D46: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5D48: je 0xc5d6e */
    if (CC_E(fl)) goto L_C5D6E;
    /* C5D4A: cmp dword ptr [edx], ebx */
    (void)lf_sub(&fl, U32((edx), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5D4C: mov eax, edx */
    eax = edx;
    /* C5D4E: je 0xc5d56 */
    if (CC_E(fl)) goto L_C5D56;
L_C5D50: ;
    /* C5D50: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* C5D52: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5D54: jne 0xc5d50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C5D50; }
L_C5D56: ;
    /* C5D56: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* C5D59: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C5D5C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5D5E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C5D60: je 0xc5d65 */
    if (CC_E(fl)) goto L_C5D65;
    /* C5D62: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C5D65: ;
    /* C5D65: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* C5D68: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* C5D6B: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
L_C5D6E: ;
    /* C5D6E: mov ecx, dword ptr [esi - 8] */
    ecx = U32((esi + 0xFFFFFFF8u), 0);
    /* C5D71: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* C5D74: mov esi, dword ptr [esi + 0x48] */
    esi = U32((esi + 0x48u), 0);
    /* C5D77: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* C5D7A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5D7C: je 0xc5d84 */
    if (CC_E(fl)) goto L_C5D84;
    /* C5D7E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C5D81: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C5D84: ;
    /* C5D84: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C5D87: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5D89: je 0xc5d94 */
    if (CC_E(fl)) goto L_C5D94;
    /* C5D8B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C5D8D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* C5D8F: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C5D92: jmp 0xc5d99 */
    goto L_C5D99;
L_C5D94: ;
    /* C5D94: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C5D96: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_C5D99: ;
    /* C5D99: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* C5D9B: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C5D9E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5DA0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C5DA2: je 0xc5da7 */
    if (CC_E(fl)) goto L_C5DA7;
    /* C5DA4: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C5DA7: ;
    /* C5DA7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* C5DA9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C5DAA: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* C5DAD: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* C5DB1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C5DB2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C5DB3: mov dword ptr [eax + 0x60], ebx */
    U32((eax + 0x60u), 0) = (uint32_t)(ebx);
    /* C5DB6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C5DB7: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C5DBA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
