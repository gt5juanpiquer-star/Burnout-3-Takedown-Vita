/* 0x0008CC10 — elevado automáticamente de 1154 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_0008D620(void);
extern void fn_0008D780(void);
extern void fn_0008D880(void);
extern void fn_0008D920(void);
extern void fn_0009AF40(void);
extern void fn_0009B0B0(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0008CC10(uint32_t eax, uint32_t esi)
{
    XB_COV(2162);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_8CC10: ;
    /* 8CC10: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CC13: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CC14: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 8CC17: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 8CC1C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CC1D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CC1F: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8CC24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CC25: jne 0x8cc37 */
    if (CC_NE(fl)) goto L_8CC37;
    /* 8CC27: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 8CC2C: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 8CC31: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_8CC37: ;
    /* 8CC37: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8CC3A: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 8CC40: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8CC47: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8CC4F: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 8CC59: mov edi, 0x2cb */
    edi = 0x2CBu;
    /* 8CC5E: mov word ptr [esi + 0xc8], bx */
    U16((esi + 0xC8u), 0) = (uint16_t)(LO16(ebx));
    /* 8CC65: mov word ptr [esi + 0xca], 5 */
    U16((esi + 0xCAu), 0) = (uint16_t)(0x5u);
    /* 8CC6E: mov dword ptr [esi + 0x518], edi */
    U32((esi + 0x518u), 0) = (uint32_t)(edi);
    /* 8CC74: call 0x8d920 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_v)fn_0008D920)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 8CC79: mov dword ptr [esi + 0x1ec], edx */
    U32((esi + 0x1ECu), 0) = (uint32_t)(edx);
    /* 8CC7F: mov edx, 1 */
    edx = 0x1u;
    /* 8CC84: mov dword ptr [esi + 0x1e8], eax */
    U32((esi + 0x1E8u), 0) = (uint32_t)(eax);
    /* 8CC8A: mov dword ptr [esi + 0x6b0], edx */
    U32((esi + 0x6B0u), 0) = (uint32_t)(edx);
    /* 8CC90: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_8CC92: ;
    /* 8CC92: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 8CC95: je 0x8cca6 */
    if (CC_E(fl)) goto L_8CCA6;
    /* 8CC97: mov cl, byte ptr [eax + 0x44d428] */
    SET_LO8(ecx, U8((eax + 0x44D428u), 0));
    /* 8CC9D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8CC9F: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 8CCA2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8CCA4: jne 0x8ccea */
    if (CC_NE(fl)) goto L_8CCEA;
L_8CCA6: ;
    /* 8CCA6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CCA8: mov ebp, dword ptr [eax*8 + 0x39dc30] */
    ebp = U32((eax * 8 + 0x39DC30u), 0);
    /* 8CCAF: mov ecx, dword ptr [esi + 0x6b0] */
    ecx = U32((esi + 0x6B0u), 0);
    /* 8CCB5: mov dword ptr [esi + ecx*8 + 0x1e8], ebp */
    U32((esi + ecx * 8 + 0x1E8u), 0) = (uint32_t)(ebp);
    /* 8CCBC: mov ebp, dword ptr [eax*8 + 0x39dc34] */
    ebp = U32((eax * 8 + 0x39DC34u), 0);
    /* 8CCC3: mov dword ptr [esi + ecx*8 + 0x1ec], ebp */
    U32((esi + ecx * 8 + 0x1ECu), 0) = (uint32_t)(ebp);
    /* 8CCCA: lea ecx, [eax + 0x5ad] */
    ecx = (eax + 0x5ADu);
    /* 8CCD0: jge 0x8ccd7 */
    if (CC_GE(fl)) goto L_8CCD7;
    /* 8CCD2: mov ecx, 0x47b */
    ecx = 0x47Bu;
L_8CCD7: ;
    /* 8CCD7: mov ebp, dword ptr [esi + 0x6b0] */
    ebp = U32((esi + 0x6B0u), 0);
    /* 8CCDD: mov dword ptr [esi + ebp*4 + 0x518], ecx */
    U32((esi + ebp * 4 + 0x518u), 0) = (uint32_t)(ecx);
    /* 8CCE4: inc dword ptr [esi + 0x6b0] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x6B0u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x6B0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_8CCEA: ;
    /* 8CCEA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CCEB: cmp eax, 0x64 */
    (void)lf_sub(&fl, eax, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CCEE: jl 0x8cc92 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8CC92; }
    /* 8CCF0: mov eax, dword ptr [esi + 0x6bc] */
    eax = U32((esi + 0x6BCu), 0);
    /* 8CCF6: cmp eax, dword ptr [esi + 0x6b0] */
    (void)lf_sub(&fl, eax, U32((esi + 0x6B0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8CCFC: jl 0x8cd04 */
    if (CC_L(fl)) goto L_8CD04;
    /* 8CCFE: mov dword ptr [esi + 0x6bc], ebx */
    U32((esi + 0x6BCu), 0) = (uint32_t)(ebx);
L_8CD04: ;
    /* 8CD04: mov dword ptr [esi + 0xcc], 3 */
    U32((esi + 0xCCu), 0) = (uint32_t)(0x3u);
    /* 8CD0E: mov dword ptr [esi + 0xdc], edi */
    U32((esi + 0xDCu), 0) = (uint32_t)(edi);
    /* 8CD14: mov dword ptr [esi + 0xec], edx */
    U32((esi + 0xECu), 0) = (uint32_t)(edx);
    /* 8CD1A: mov ebp, dword ptr [0x4d33c4] */
    ebp = U32(0x004D33C4u, 0);
    /* 8CD20: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
L_8CD24: ;
    /* 8CD24: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CD26: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 8CD28: jle 0x8ce21 */
    if (CC_LE(fl)) goto L_8CE21;
    /* 8CD2E: mov edi, edi */
    edi = edi;
L_8CD30: ;
    /* 8CD30: mov ecx, dword ptr [ebx*8 + 0x4d37c8] */
    ecx = U32((ebx * 8 + 0x4D37C8u), 0);
    /* 8CD37: mov edx, dword ptr [ebx*8 + 0x4d37cc] */
    edx = U32((ebx * 8 + 0x4D37CCu), 0);
    /* 8CD3E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_8CD40: ;
    /* 8CD40: mov edi, dword ptr [eax*8 + 0x4d37c8] */
    edi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 8CD47: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CD49: jne 0x8cd56 */
    if (CC_NE(fl)) goto L_8CD56;
    /* 8CD4B: mov edi, dword ptr [eax*8 + 0x4d37cc] */
    edi = U32((eax * 8 + 0x4D37CCu), 0);
    /* 8CD52: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CD54: je 0x8cd5d */
    if (CC_E(fl)) goto L_8CD5D;
L_8CD56: ;
    /* 8CD56: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CD57: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 8CD59: jl 0x8cd40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8CD40; }
    /* 8CD5B: jmp 0x8cdca */
    goto L_8CDCA;
L_8CD5D: ;
    /* 8CD5D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8CD5F: jl 0x8cdca */
    if (CC_L(fl)) goto L_8CDCA;
    /* 8CD61: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_8CD63: ;
    /* 8CD63: mov edi, dword ptr [eax*8 + 0x39ef80] */
    edi = U32((eax * 8 + 0x39EF80u), 0);
    /* 8CD6A: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CD6C: jne 0x8cd79 */
    if (CC_NE(fl)) goto L_8CD79;
    /* 8CD6E: mov edi, dword ptr [eax*8 + 0x39ef84] */
    edi = U32((eax * 8 + 0x39EF84u), 0);
    /* 8CD75: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CD77: je 0x8cd81 */
    if (CC_E(fl)) goto L_8CD81;
L_8CD79: ;
    /* 8CD79: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CD7A: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CD7D: jl 0x8cd63 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8CD63; }
    /* 8CD7F: jmp 0x8cd8f */
    goto L_8CD8F;
L_8CD81: ;
    /* 8CD81: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 8CD84: je 0x8cd8f */
    if (CC_E(fl)) goto L_8CD8F;
    /* 8CD86: cmp byte ptr [eax + 0x44d48c], 0 */
    (void)lf_sub(&fl, U8((eax + 0x44D48Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 8CD8D: je 0x8cdca */
    if (CC_E(fl)) goto L_8CDCA;
L_8CD8F: ;
    /* 8CD8F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CD90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CD91: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 8CD95: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 8CD9A: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 8CD9E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CDA1: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 8CDA3: je 0x8cdbf */
    if (CC_E(fl)) goto L_8CDBF;
    /* 8CDA5: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 8CDA7: je 0x8cdb8 */
    if (CC_E(fl)) goto L_8CDB8;
    /* 8CDA9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CDAB: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 8CDAD: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 8CDB0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CDB1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CDB4: mov eax, ecx */
    eax = ecx;
    /* 8CDB6: jmp 0x8cdc4 */
    goto L_8CDC4;
L_8CDB8: ;
    /* 8CDB8: mov eax, 1 */
    eax = 0x1u;
    /* 8CDBD: jmp 0x8cdc4 */
    goto L_8CDC4;
L_8CDBF: ;
    /* 8CDBF: mov eax, 2 */
    eax = 0x2u;
L_8CDC4: ;
    /* 8CDC4: cmp eax, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8CDC8: je 0x8cdd5 */
    if (CC_E(fl)) goto L_8CDD5;
L_8CDCA: ;
    /* 8CDCA: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CDCB: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 8CDCD: jl 0x8cd30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8CD30; }
    /* 8CDD3: jmp 0x8ce21 */
    goto L_8CE21;
L_8CDD5: ;
    /* 8CDD5: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 8CDD9: mov edx, dword ptr [esi + 0xec] */
    edx = U32((esi + 0xECu), 0);
    /* 8CDDF: mov dword ptr [esi + edx*4 + 0xcc], eax */
    U32((esi + edx * 4 + 0xCCu), 0) = (uint32_t)(eax);
    /* 8CDE6: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CDE9: je 0x8ce03 */
    if (CC_E(fl)) goto L_8CE03;
    /* 8CDEB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CDEC: je 0x8cdfc */
    if (CC_E(fl)) goto L_8CDFC;
    /* 8CDEE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CDEF: je 0x8cdf5 */
    if (CC_E(fl)) goto L_8CDF5;
    /* 8CDF1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8CDF3: jmp 0x8ce08 */
    goto L_8CE08;
L_8CDF5: ;
    /* 8CDF5: mov eax, 0x2ce */
    eax = 0x2CEu;
    /* 8CDFA: jmp 0x8ce08 */
    goto L_8CE08;
L_8CDFC: ;
    /* 8CDFC: mov eax, 0x2cd */
    eax = 0x2CDu;
    /* 8CE01: jmp 0x8ce08 */
    goto L_8CE08;
L_8CE03: ;
    /* 8CE03: mov eax, 0x2cc */
    eax = 0x2CCu;
L_8CE08: ;
    /* 8CE08: mov ecx, dword ptr [esi + 0xec] */
    ecx = U32((esi + 0xECu), 0);
    /* 8CE0E: mov dword ptr [esi + ecx*4 + 0xdc], eax */
    U32((esi + ecx * 4 + 0xDCu), 0) = (uint32_t)(eax);
    /* 8CE15: inc dword ptr [esi + 0xec] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0xECu), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0xECu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 8CE1B: mov ebp, dword ptr [0x4d33c4] */
    ebp = U32(0x004D33C4u, 0);
L_8CE21: ;
    /* 8CE21: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 8CE25: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CE26: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CE29: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 8CE2D: jl 0x8cd24 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8CD24; }
    /* 8CE33: mov edx, dword ptr [esi + 0x6b4] */
    edx = U32((esi + 0x6B4u), 0);
    /* 8CE39: cmp edx, dword ptr [esi + 0xec] */
    (void)lf_sub(&fl, edx, U32((esi + 0xECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8CE3F: jl 0x8ce4b */
    if (CC_L(fl)) goto L_8CE4B;
    /* 8CE41: mov dword ptr [esi + 0x6b4], 0 */
    U32((esi + 0x6B4u), 0) = (uint32_t)(0x0u);
L_8CE4B: ;
    /* 8CE4B: mov eax, dword ptr [esi + 0x6b4] */
    eax = U32((esi + 0x6B4u), 0);
    /* 8CE51: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8CE53: mov dword ptr [esi + 0x190], 0x2cb */
    U32((esi + 0x190u), 0) = (uint32_t)(0x2CBu);
    /* 8CE5D: jne 0x8ce7f */
    if (CC_NE(fl)) goto L_8CE7F;
    /* 8CE5F: call 0x9af40 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_v)fn_0009AF40)();
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    /* 8CE64: mov dword ptr [esi + 0xf0], eax */
    U32((esi + 0xF0u), 0) = (uint32_t)(eax);
    /* 8CE6A: mov dword ptr [esi + 0xf4], edx */
    U32((esi + 0xF4u), 0) = (uint32_t)(edx);
    /* 8CE70: mov dword ptr [esi + 0x1e0], 1 */
    U32((esi + 0x1E0u), 0) = (uint32_t)(0x1u);
    /* 8CE7A: jmp 0x8cfe1 */
    goto L_8CFE1;
L_8CE7F: ;
    /* 8CE7F: mov eax, dword ptr [esi + eax*4 + 0xcc] */
    eax = U32((esi + eax * 4 + 0xCCu), 0);
    /* 8CE86: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CE87: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 8CE8B: call 0x9b0b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0009B0B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    esp += 4;
    /* 8CE90: mov dword ptr [esi + 0xf0], eax */
    U32((esi + 0xF0u), 0) = (uint32_t)(eax);
    /* 8CE96: mov dword ptr [esi + 0xf4], edx */
    U32((esi + 0xF4u), 0) = (uint32_t)(edx);
    /* 8CE9C: mov dword ptr [esi + 0x1e0], 1 */
    U32((esi + 0x1E0u), 0) = (uint32_t)(0x1u);
    /* 8CEA6: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 8CEAB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8CEAD: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 8CEB5: jle 0x8cfe1 */
    if (CC_LE(fl)) goto L_8CFE1;
    /* 8CEBB: jmp 0x8cec0 */
    goto L_8CEC0;
L_8CEC0: ;
    /* 8CEC0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 8CEC4: mov ebp, dword ptr [eax*8 + 0x4d37c8] */
    ebp = U32((eax * 8 + 0x4D37C8u), 0);
    /* 8CECB: mov ebx, dword ptr [eax*8 + 0x4d37cc] */
    ebx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 8CED2: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 8CED8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8CEDA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CEDC: jle 0x8cfca */
    if (CC_LE(fl)) goto L_8CFCA;
L_8CEE2: ;
    /* 8CEE2: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 8CEE9: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 8CEEB: jne 0x8cef8 */
    if (CC_NE(fl)) goto L_8CEF8;
    /* 8CEED: mov edx, dword ptr [eax*8 + 0x4d37cc] */
    edx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 8CEF4: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CEF6: je 0x8cf02 */
    if (CC_E(fl)) goto L_8CF02;
L_8CEF8: ;
    /* 8CEF8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CEF9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CEFB: jl 0x8cee2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8CEE2; }
    /* 8CEFD: jmp 0x8cfca */
    goto L_8CFCA;
L_8CF02: ;
    /* 8CF02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8CF04: jl 0x8cfca */
    if (CC_L(fl)) goto L_8CFCA;
    /* 8CF0A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8CF0C: lea esp, [esp] */
    esp = (esp);
L_8CF10: ;
    /* 8CF10: mov ecx, dword ptr [eax*8 + 0x39ef80] */
    ecx = U32((eax * 8 + 0x39EF80u), 0);
    /* 8CF17: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 8CF19: jne 0x8cf26 */
    if (CC_NE(fl)) goto L_8CF26;
    /* 8CF1B: mov edx, dword ptr [eax*8 + 0x39ef84] */
    edx = U32((eax * 8 + 0x39EF84u), 0);
    /* 8CF22: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CF24: je 0x8cf2e */
    if (CC_E(fl)) goto L_8CF2E;
L_8CF26: ;
    /* 8CF26: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CF27: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CF2A: jl 0x8cf10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8CF10; }
    /* 8CF2C: jmp 0x8cf41 */
    goto L_8CF41;
L_8CF2E: ;
    /* 8CF2E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 8CF31: je 0x8cf41 */
    if (CC_E(fl)) goto L_8CF41;
    /* 8CF33: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 8CF39: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8CF3B: je 0x8cfca */
    if (CC_E(fl)) goto L_8CFCA;
L_8CF41: ;
    /* 8CF41: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CF42: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CF43: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 8CF47: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 8CF4C: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 8CF50: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CF53: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 8CF55: je 0x8cf71 */
    if (CC_E(fl)) goto L_8CF71;
    /* 8CF57: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 8CF59: je 0x8cf6a */
    if (CC_E(fl)) goto L_8CF6A;
    /* 8CF5B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CF5D: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 8CF5F: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 8CF62: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CF63: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CF66: mov eax, ecx */
    eax = ecx;
    /* 8CF68: jmp 0x8cf76 */
    goto L_8CF76;
L_8CF6A: ;
    /* 8CF6A: mov eax, 1 */
    eax = 0x1u;
    /* 8CF6F: jmp 0x8cf76 */
    goto L_8CF76;
L_8CF71: ;
    /* 8CF71: mov eax, 2 */
    eax = 0x2u;
L_8CF76: ;
    /* 8CF76: cmp eax, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8CF7A: jne 0x8cfca */
    if (CC_NE(fl)) goto L_8CFCA;
    /* 8CF7C: mov edx, dword ptr [esi + 0x1e0] */
    edx = U32((esi + 0x1E0u), 0);
    /* 8CF82: mov dword ptr [esi + edx*8 + 0xf0], ebp */
    U32((esi + edx * 8 + 0xF0u), 0) = (uint32_t)(ebp);
    /* 8CF89: mov dword ptr [esi + edx*8 + 0xf4], ebx */
    U32((esi + edx * 8 + 0xF4u), 0) = (uint32_t)(ebx);
    /* 8CF90: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_8CF92: ;
    /* 8CF92: mov ecx, dword ptr [eax*8 + 0x39ef80] */
    ecx = U32((eax * 8 + 0x39EF80u), 0);
    /* 8CF99: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 8CF9B: jne 0x8cfac */
    if (CC_NE(fl)) goto L_8CFAC;
    /* 8CF9D: mov edx, dword ptr [eax*8 + 0x39ef84] */
    edx = U32((eax * 8 + 0x39EF84u), 0);
    /* 8CFA4: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CFA6: je 0x8d02e */
    if (CC_E(fl)) goto L_8D02E;
L_8CFAC: ;
    /* 8CFAC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CFAD: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CFB0: jl 0x8cf92 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8CF92; }
L_8CFB2: ;
    /* 8CFB2: mov eax, 0x4e9 */
    eax = 0x4E9u;
L_8CFB7: ;
    /* 8CFB7: mov ecx, dword ptr [esi + 0x1e0] */
    ecx = U32((esi + 0x1E0u), 0);
    /* 8CFBD: mov dword ptr [esi + ecx*4 + 0x190], eax */
    U32((esi + ecx * 4 + 0x190u), 0) = (uint32_t)(eax);
    /* 8CFC4: inc dword ptr [esi + 0x1e0] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1E0u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x1E0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_8CFCA: ;
    /* 8CFCA: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 8CFCE: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 8CFD4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CFD5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CFD7: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 8CFDB: jl 0x8cec0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8CEC0; }
L_8CFE1: ;
    /* 8CFE1: mov edx, dword ptr [esi + 0x6b8] */
    edx = U32((esi + 0x6B8u), 0);
    /* 8CFE7: cmp edx, dword ptr [esi + 0x1e0] */
    (void)lf_sub(&fl, edx, U32((esi + 0x1E0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8CFED: jl 0x8cff9 */
    if (CC_L(fl)) goto L_8CFF9;
    /* 8CFEF: mov dword ptr [esi + 0x6b8], 0 */
    U32((esi + 0x6B8u), 0) = (uint32_t)(0x0u);
L_8CFF9: ;
    /* 8CFF9: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8CFFE: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8D001: mov edx, dword ptr [ecx + 0x604] */
    edx = U32((ecx + 0x604u), 0);
    /* 8D007: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D008: mov eax, 0xe */
    eax = 0xEu;
    /* 8D00D: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 8D012: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8D017: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 8D01A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D01B: mov edi, esi */
    edi = esi;
    /* 8D01D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8D01F: je 0x8d051 */
    if (CC_E(fl)) goto L_8D051;
    /* 8D021: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D022: je 0x8d04a */
    if (CC_E(fl)) goto L_8D04A;
    /* 8D024: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D025: je 0x8d043 */
    if (CC_E(fl)) goto L_8D043;
    /* 8D027: call 0x8d620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008D620)(edi, P_U32(esp, 0));
    esp += 4;
    /* 8D02C: jmp 0x8d056 */
    goto L_8D056;
L_8D02E: ;
    /* 8D02E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 8D031: jle 0x8cfb2 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_8CFB2; }
    /* 8D037: mov eax, dword ptr [eax*4 + 0x39f130] */
    eax = U32((eax * 4 + 0x39F130u), 0);
    /* 8D03E: jmp 0x8cfb7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_8CFB7; }
L_8D043: ;
    /* 8D043: call 0x8d880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008D880)(edi, P_U32(esp, 0));
    esp += 4;
    /* 8D048: jmp 0x8d056 */
    goto L_8D056;
L_8D04A: ;
    /* 8D04A: call 0x8d780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008D780)(edi, P_U32(esp, 0));
    esp += 4;
    /* 8D04F: jmp 0x8d056 */
    goto L_8D056;
L_8D051: ;
    /* 8D051: call 0x8d780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008D780)(edi, P_U32(esp, 0));
    esp += 4;
L_8D056: ;
    /* 8D056: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8D058: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 8D05D: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 8D062: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8D064: push 0x111 */
    esp -= 4;
    P_U32(esp, 0) = 0x111u;
    /* 8D069: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 8D06E: mov edx, 3 */
    edx = 0x3u;
    /* 8D073: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8D078: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 8D07D: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 8D082: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8D083: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8D084: mov dword ptr [esi + 0x6c4], 0 */
    U32((esi + 0x6C4u), 0) = (uint32_t)(0x0u);
    /* 8D08E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8D090: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8D091: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D094: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
