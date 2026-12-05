/* 0x00200A90 — elevado automáticamente de 715 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001F5A30(void);
extern void fn_001F6410(void);
extern void fn_001F8910(void);
extern void fn_001F8DD0(void);
extern void fn_001F8EA0(void);
extern void fn_001FA400(void);
extern void fn_001FDA80(void);
extern void fn_001FE530(void);
extern void fn_001FE7E0(void);
extern void fn_001FF140(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00200A90(uint32_t eax, uint32_t a_s0)
{
    XB_COV(5297);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_200A90: ;
    /* 200A90: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 200A93: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A94: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A95: mov ebx, eax */
    ebx = eax;
    /* 200A97: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 200A9A: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 200A9C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200A9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A9E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A9F: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 200AA3: je 0x200b72 */
    if (CC_E(fl)) goto L_200B72;
    /* 200AA9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200AAA: je 0x200ad1 */
    if (CC_E(fl)) goto L_200AD1;
    /* 200AAC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200AAD: jne 0x200c8b */
    if (CC_NE(fl)) goto L_200C8B;
    /* 200AB3: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 200AB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200AB8: push 0x36ecb8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36ECB8u;
    /* 200ABD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200ABE: call 0x1f8ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8EA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 200AC3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 200AC6: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 200ACA: mov ebp, eax */
    ebp = eax;
    /* 200ACC: jmp 0x200c58 */
    goto L_200C58;
L_200AD1: ;
    /* 200AD1: cmp dword ptr [ebx + 8], ebp */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 200AD4: je 0x200c8b */
    if (CC_E(fl)) goto L_200C8B;
    /* 200ADA: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 200ADE: mov eax, ecx */
    eax = ecx;
    /* 200AE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200AE1: mov edx, ecx */
    edx = ecx;
    /* 200AE3: push 0x36ec58 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EC58u;
    /* 200AE8: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 200AEC: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 200AF0: mov dword ptr [esp + 0x30], ebp */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebp);
    /* 200AF4: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(P_U32(esp, 0));
    /* 200AF9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 200AFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200AFD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200AFE: call 0x1f8dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 200B03: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 200B06: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200B08: je 0x200c8b */
    if (CC_E(fl)) goto L_200C8B;
    /* 200B0E: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 200B12: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 200B16: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200B18: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 200B1C: je 0x200c4b */
    if (CC_E(fl)) goto L_200C4B;
L_200B22: ;
    /* 200B22: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 200B26: mov ebp, dword ptr [edx + 8] */
    ebp = U32((edx + 0x8u), 0);
    /* 200B29: mov esi, dword ptr [ebp + 0x54] */
    esi = U32((ebp + 0x54u), 0);
    /* 200B2C: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 200B2F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 200B31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200B33: jbe 0x200b5a */
    if (CC_BE(fl)) goto L_200B5A;
L_200B35: ;
    /* 200B35: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 200B38: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 200B3B: mov edx, dword ptr [ecx + edi*4] */
    edx = U32((ecx + edi * 4), 0);
    /* 200B3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200B3F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200B40: call 0x1fa400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 200B45: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 200B48: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200B4A: jne 0x200b56 */
    if (CC_NE(fl)) goto L_200B56;
    /* 200B4C: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 200B4F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200B50: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200B52: jb 0x200b35 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_200B35; }
    /* 200B54: jmp 0x200b5a */
    goto L_200B5A;
L_200B56: ;
    /* 200B56: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
L_200B5A: ;
    /* 200B5A: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 200B5E: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 200B61: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 200B65: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200B67: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 200B6B: jne 0x200b22 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_200B22; }
    /* 200B6D: jmp 0x200c47 */
    goto L_200C47;
L_200B72: ;
    /* 200B72: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 200B76: mov edx, eax */
    edx = eax;
    /* 200B78: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200B79: mov ecx, eax */
    ecx = eax;
    /* 200B7B: push 0x36ec58 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EC58u;
    /* 200B80: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 200B84: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 200B88: mov dword ptr [esp + 0x30], ebp */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebp);
    /* 200B8C: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(P_U32(esp, 0));
    /* 200B91: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 200B94: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200B95: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200B96: call 0x1f8dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 200B9B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 200B9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200BA0: je 0x200c8b */
    if (CC_E(fl)) goto L_200C8B;
    /* 200BA6: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 200BA8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200BA9: call 0x1f5a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F5A30)(P_U32(esp, 0));
    /* 200BAE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 200BB1: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 200BB3: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 200BB7: jne 0x200bd0 */
    if (CC_NE(fl)) goto L_200BD0;
    /* 200BB9: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 200BBD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200BBE: call 0x1fe530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE530)(P_U32(esp, 0));
    /* 200BC3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 200BC6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 200BC7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 200BC8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 200BC9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200BCB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 200BCC: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 200BCF: ret  */
    goto Lret;
L_200BD0: ;
    /* 200BD0: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 200BD4: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 200BD8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200BDA: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 200BDE: je 0x200c4b */
    if (CC_E(fl)) goto L_200C4B;
    /* 200BE0: jmp 0x200be6 */
    goto L_200BE6;
L_200BE2: ;
    /* 200BE2: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_200BE6: ;
    /* 200BE6: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 200BE8: jne 0x200c4b */
    if (CC_NE(fl)) goto L_200C4B;
    /* 200BEA: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 200BEE: mov ebp, dword ptr [edx + 8] */
    ebp = U32((edx + 0x8u), 0);
    /* 200BF1: mov esi, dword ptr [ebp + 0x54] */
    esi = U32((ebp + 0x54u), 0);
    /* 200BF4: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 200BF7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 200BF9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200BFB: jbe 0x200c34 */
    if (CC_BE(fl)) goto L_200C34;
    /* 200BFD: lea ecx, [ecx] */
    ecx = (ecx);
L_200C00: ;
    /* 200C00: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 200C03: mov ecx, dword ptr [eax + edi*4] */
    ecx = U32((eax + edi * 4), 0);
    /* 200C06: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200C07: call dword ptr [0x759780] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759780u, 0))(P_U32(esp, 0));
    /* 200C0D: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 200C11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200C12: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 200C15: mov ecx, dword ptr [eax + edi*4] */
    ecx = U32((eax + edi * 4), 0);
    /* 200C18: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200C19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200C1A: call 0x1fe7e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FE7E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 200C1F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 200C22: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200C24: je 0x200c30 */
    if (CC_E(fl)) goto L_200C30;
    /* 200C26: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 200C29: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200C2A: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200C2C: jb 0x200c00 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_200C00; }
    /* 200C2E: jmp 0x200c34 */
    goto L_200C34;
L_200C30: ;
    /* 200C30: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
L_200C34: ;
    /* 200C34: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 200C38: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 200C3B: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 200C3F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200C41: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 200C45: jne 0x200be2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_200BE2; }
L_200C47: ;
    /* 200C47: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_200C4B: ;
    /* 200C4B: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 200C4F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200C50: call 0x1fe530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE530)(P_U32(esp, 0));
    /* 200C55: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_200C58: ;
    /* 200C58: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 200C5A: je 0x200c8b */
    if (CC_E(fl)) goto L_200C8B;
    /* 200C5C: movzx eax, word ptr [ebp + 0x44] */
    eax = U16((ebp + 0x44u), 0);
    /* 200C60: push 0x1080f */
    esp -= 4;
    P_U32(esp, 0) = 0x1080Fu;
    /* 200C65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200C66: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 200C6B: mov esi, eax */
    esi = eax;
    /* 200C6D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 200C70: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 200C72: je 0x200c8b */
    if (CC_E(fl)) goto L_200C8B;
    /* 200C74: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200C75: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200C76: call 0x1f8910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F8910)(P_U32(esp, 0), P_U32(esp, 4));
    /* 200C7B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 200C7E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200C80: jne 0x200c95 */
    if (CC_NE(fl)) goto L_200C95;
    /* 200C82: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_200C83: ;
    /* 200C83: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 200C88: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_200C8B: ;
    /* 200C8B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 200C8C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 200C8D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 200C8E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200C90: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 200C91: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 200C94: ret  */
    goto Lret;
L_200C95: ;
    /* 200C95: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 200C99: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 200C9F: mov dword ptr [esi + 4], 1 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x1u);
    /* 200CA6: mov dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x0u);
    /* 200CAD: lea ecx, [edi + 0x28] */
    ecx = (edi + 0x28u);
    /* 200CB0: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 200CB3: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 200CB5: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 200CB8: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 200CBB: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 200CBE: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 200CC1: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 200CC4: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 200CC7: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* 200CCA: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 200CCD: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 200CD0: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* 200CD3: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 200CD6: mov edx, dword ptr [ebx + 0x1c] */
    edx = U32((ebx + 0x1Cu), 0);
    /* 200CD9: mov dword ptr [esi + 0x44], edx */
    U32((esi + 0x44u), 0) = (uint32_t)(edx);
    /* 200CDC: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 200CDF: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 200CE2: mov ecx, dword ptr [ebx + 0x28] */
    ecx = U32((ebx + 0x28u), 0);
    /* 200CE5: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* 200CE8: mov ecx, dword ptr [ebx + 0x2c] */
    ecx = U32((ebx + 0x2Cu), 0);
    /* 200CEB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200CED: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200CEF: je 0x200cf9 */
    if (CC_E(fl)) goto L_200CF9;
    /* 200CF1: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 200CF4: mov dword ptr [esi + 0x50], edx */
    U32((esi + 0x50u), 0) = (uint32_t)(edx);
    /* 200CF7: jmp 0x200cfc */
    goto L_200CFC;
L_200CF9: ;
    /* 200CF9: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
L_200CFC: ;
    /* 200CFC: mov dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(eax);
    /* 200CFF: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 200D02: mov dword ptr [esi + 0x48], ecx */
    U32((esi + 0x48u), 0) = (uint32_t)(ecx);
    /* 200D05: mov edx, dword ptr [ebx + 0x18] */
    edx = U32((ebx + 0x18u), 0);
    /* 200D08: mov dword ptr [esi + 0x4c], edx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 200D0B: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 200D0E: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* 200D11: mov ecx, dword ptr [edi + 0x58] */
    ecx = U32((edi + 0x58u), 0);
    /* 200D14: mov edx, dword ptr [edi + 0x50] */
    edx = U32((edi + 0x50u), 0);
    /* 200D17: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200D18: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200D19: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200D1A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200D1B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200D1C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200D1D: call 0x1f6410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F6410)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 200D22: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 200D25: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200D27: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200D28: je 0x200c83 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_200C83; }
    /* 200D2E: mov ebx, dword ptr [edi + 0x18] */
    ebx = U32((edi + 0x18u), 0);
    /* 200D31: lea ecx, [edi + 0x18] */
    ecx = (edi + 0x18u);
    /* 200D34: lea edx, [eax + 0x2c] */
    edx = (eax + 0x2Cu);
    /* 200D37: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 200D39: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 200D3C: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 200D3E: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* 200D41: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 200D43: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 200D46: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 200D4B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 200D4E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 200D4F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 200D50: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 200D51: mov eax, 1 */
    eax = 0x1u;
    /* 200D56: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 200D57: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 200D5A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
