/* 0x000AE690 — elevado automáticamente de 1215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000AEB70(void);
extern void fn_000AF400(void);
extern void fn_000AF6F0(void);
extern void fn_000CC140(void);
extern void fn_000CC160(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000D61A0(void);
extern void fn_000ED540(void);
extern void fn_000F1270(void);
extern void fn_000F21B0(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_0021C1F0(void);
extern void fn_00243DF1(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000AE690(uint32_t ecx)
{
    XB_COV(2409);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3408), esp;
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
    /* (6-dic, issue #2) el elevador tomó «mov ebp, ecx» (ebp = objeto) por el marco de pila y le dio cientos de argumentos de pila
     * falsos: al copiarlos leía más allá del final de la pila del hilo y el juego caía (página EA Trax). En el x86 no recibe ninguno (ret). */
    esp = lf_base + 3408 - 3108;
    P_U32(esp, 0) = 0;
L_AE690: ;
    /* AE690: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE691: mov ebp, esp */
    ebp = esp;
    /* AE693: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* AE696: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* AE699: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE69A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE69B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE69C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE69D: mov ebp, ecx */
    ebp = ecx;
    /* AE69F: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AE6A6: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AE6AC: movsx edx, byte ptr [0x4af105] */
    edx = SX8(U8(0x004AF105u, 0));
    /* AE6B3: movsx eax, byte ptr [ebp + 0xc1c] */
    eax = SX8(U8((ebp + 0xC1Cu), 0));
    /* AE6BA: imul edx, edx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AE6C0: mov esi, 3 */
    esi = 0x3u;
    /* AE6C5: add edx, 0x4aeae4 */
    edx = lf_add(&fl, edx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE6CB: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* AE6CD: ja 0xaeb50 */
    if (CC_A(fl)) goto L_AEB50;
    /* AE6D3: jmp dword ptr [eax*4 + 0xaeb58] */
    switch (eax) {
    case 0: goto L_AE6DA;
    case 1: goto L_AE8E2;
    case 2: goto L_AEA7B;
    case 3: goto L_AE859;
    default: goto Lret;
    }
L_AE6DA: ;
    /* AE6DA: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* AE6DF: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AE6E4: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* AE6E7: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* AE6EA: je 0xaeb50 */
    if (CC_E(fl)) goto L_AEB50;
    /* AE6F0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AE6F1: je 0xae7c1 */
    if (CC_E(fl)) goto L_AE7C1;
    /* AE6F7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AE6F8: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AE6FE: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* AE701: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE703: mov ecx, 0x10 */
    ecx = 0x10u;
    /* AE708: mov edi, edx */
    edi = edx;
    /* AE70A: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* AE70C: mov edi, edx */
    edi = edx;
    /* AE70E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* AE710: mov ebx, 1 */
    ebx = 0x1u;
    /* AE715: jmp 0xae720 */
    goto L_AE720;
L_AE720: ;
    /* AE720: mov edx, dword ptr [0x57c55c] */
    edx = U32(0x0057C55Cu, 0);
    /* AE726: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* AE728: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* AE72C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE72D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE72E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE730: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE731: call 0x21c1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021C1F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* AE736: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* AE739: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE73B: je 0xae7c1 */
    if (CC_E(fl)) goto L_AE7C1;
    /* AE741: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* AE746: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AE74B: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* AE74E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AE750: je 0xae7c1 */
    if (CC_E(fl)) goto L_AE7C1;
    /* AE752: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* AE756: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE757: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* AE75C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE75F: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* AE761: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE764: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AE765: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* AE768: jb 0xae720 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_AE720; }
    /* AE76A: mov byte ptr [ebp + 0xc1c], bl */
    U8((ebp + 0xC1Cu), 0) = (uint8_t)(LO8(ebx));
    /* AE770: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* AE775: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE777: je 0xae783 */
    if (CC_E(fl)) goto L_AE783;
    /* AE779: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AE77E: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_AE783: ;
    /* AE783: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* AE786: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE788: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE78A: jl 0xae791 */
    if (CC_L(fl)) goto L_AE791;
    /* AE78C: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* AE78F: jle 0xae794 */
    if (CC_LE(fl)) goto L_AE794;
L_AE791: ;
    /* AE791: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
L_AE794: ;
    /* AE794: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* AE797: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE799: jl 0xae7a0 */
    if (CC_L(fl)) goto L_AE7A0;
    /* AE79B: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* AE79E: jle 0xae7a3 */
    if (CC_LE(fl)) goto L_AE7A3;
L_AE7A0: ;
    /* AE7A0: mov dword ptr [ebp + 0x20], ecx */
    U32((ebp + 0x20u), 0) = (uint32_t)(ecx);
L_AE7A3: ;
    /* AE7A3: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* AE7A6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE7A8: jl 0xae7af */
    if (CC_L(fl)) goto L_AE7AF;
    /* AE7AA: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* AE7AD: jle 0xae7b2 */
    if (CC_LE(fl)) goto L_AE7B2;
L_AE7AF: ;
    /* AE7AF: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
L_AE7B2: ;
    /* AE7B2: mov ebx, ebp */
    ebx = ebp;
    /* AE7B4: call 0xaeb70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AEB70)(ebx);
    /* AE7B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE7BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE7BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE7BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE7BD: mov esp, ebp */
    esp = ebp;
    /* AE7BF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE7C0: ret  */
    goto Lret;
L_AE7C1: ;
    /* AE7C1: mov byte ptr [ebp + 0xc1c], 3 */
    U8((ebp + 0xC1Cu), 0) = (uint8_t)(0x3u);
    /* AE7C8: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* AE7CD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE7CF: je 0xae7db */
    if (CC_E(fl)) goto L_AE7DB;
    /* AE7D1: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AE7D6: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_AE7DB: ;
    /* AE7DB: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* AE7E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE7E2: je 0xae7ee */
    if (CC_E(fl)) goto L_AE7EE;
    /* AE7E4: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* AE7E9: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_AE7EE: ;
    /* AE7EE: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* AE7F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE7F5: je 0xae801 */
    if (CC_E(fl)) goto L_AE801;
    /* AE7F7: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* AE7FC: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_AE801: ;
    /* AE801: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AE807: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* AE80A: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* AE810: mov edi, dword ptr [eax + 0x2748] */
    edi = U32((eax + 0x2748u), 0);
    /* AE816: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE818: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AE81A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AE81D: jg 0xae829 */
    if (CC_G(fl)) goto L_AE829;
    /* AE81F: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* AE826: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_AE829: ;
    /* AE829: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* AE82F: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AE832: jg 0xae83e */
    if (CC_G(fl)) goto L_AE83E;
    /* AE834: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* AE83B: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_AE83E: ;
    /* AE83E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE840: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE841: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE842: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE843: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* AE845: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AE847: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AE84C: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* AE851: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE852: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE853: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE854: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE855: mov esp, ebp */
    esp = ebp;
    /* AE857: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE858: ret  */
    goto Lret;
L_AE859: ;
    /* AE859: mov ebx, 1 */
    ebx = 0x1u;
    /* AE85E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE85F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE861: mov edi, 0x551160 */
    edi = 0x551160u;
    /* AE866: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* AE86B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE86D: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AE873: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AE87B: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* AE880: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* AE885: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE887: mov dword ptr [0x557e28], esi */
    U32(0x00557E28u, 0) = (uint32_t)(esi);
    /* AE88D: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AE895: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* AE89F: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AE8A5: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* AE8AA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE8AC: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* AE8B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE8B4: jne 0xaea1c */
    if (CC_NE(fl)) goto L_AEA1C;
L_AE8BA: ;
    /* AE8BA: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* AE8BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE8C1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AE8C6: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AE8CB: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AE8D0: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AE8D5: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AE8DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE8DB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE8DC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE8DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE8DE: mov esp, ebp */
    esp = ebp;
    /* AE8E0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE8E1: ret  */
    goto Lret;
L_AE8E2: ;
    /* AE8E2: cmp word ptr [edx + 0x40], 0 */
    (void)lf_sub(&fl, U16((edx + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AE8E7: je 0xae9c7 */
    if (CC_E(fl)) goto L_AE9C7;
    /* AE8ED: cmp word ptr [ebp + 0xc04], 0 */
    (void)lf_sub(&fl, U16((ebp + 0xC04u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AE8F5: jne 0xae92b */
    if (CC_NE(fl)) goto L_AE92B;
    /* AE8F7: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* AE8FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE8FE: je 0xae90a */
    if (CC_E(fl)) goto L_AE90A;
    /* AE900: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* AE905: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_AE90A: ;
    /* AE90A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE90B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE90D: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* AE912: mov esi, 0x551070 */
    esi = 0x551070u;
    /* AE917: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AE91C: mov esi, ebp */
    esi = ebp;
    /* AE91E: call 0xaf400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AF400)(esi);
    /* AE923: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE924: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE925: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE926: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE927: mov esp, ebp */
    esp = ebp;
    /* AE929: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE92A: ret  */
    goto Lret;
L_AE92B: ;
    /* AE92B: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* AE932: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* AE937: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE939: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AE941: mov ebx, 1 */
    ebx = 0x1u;
    /* AE946: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* AE94C: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* AE953: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AE95B: mov dword ptr [0x557e24], esi */
    U32(0x00557E24u, 0) = (uint32_t)(esi);
    /* AE961: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* AE967: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AE96D: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* AE972: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE974: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* AE97A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE97C: je 0xae9a2 */
    if (CC_E(fl)) goto L_AE9A2;
    /* AE97E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE97F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AE984: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* AE989: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* AE98E: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* AE993: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE995: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AE99A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE99B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE99C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE99D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE99E: mov esp, ebp */
    esp = ebp;
    /* AE9A0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE9A1: ret  */
    goto Lret;
L_AE9A2: ;
    /* AE9A2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE9A4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AE9A9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* AE9AE: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* AE9B3: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* AE9B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE9BA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AE9BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE9C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE9C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE9C2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE9C3: mov esp, ebp */
    esp = ebp;
    /* AE9C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE9C6: ret  */
    goto Lret;
L_AE9C7: ;
    /* AE9C7: cmp word ptr [edx + 0x58], 0 */
    (void)lf_sub(&fl, U16((edx + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AE9CC: je 0xaea43 */
    if (CC_E(fl)) goto L_AEA43;
    /* AE9CE: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* AE9D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE9D5: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AE9DD: mov dword ptr [0x557e28], esi */
    U32(0x00557E28u, 0) = (uint32_t)(esi);
    /* AE9E3: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* AE9EA: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AE9F2: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* AE9FC: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AEA02: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* AEA07: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEA09: mov ebx, 1 */
    ebx = 0x1u;
    /* AEA0E: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* AEA14: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AEA16: je 0xae8ba */
    if (CC_E(fl)) { XB_PUNTO(); goto L_AE8BA; }
L_AEA1C: ;
    /* AEA1C: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* AEA21: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEA22: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AEA27: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AEA2C: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AEA31: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AEA36: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AEA3B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AEA3C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AEA3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEA3E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AEA3F: mov esp, ebp */
    esp = ebp;
    /* AEA41: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEA42: ret  */
    goto Lret;
L_AEA43: ;
    /* AEA43: cmp word ptr [edx + 0x28], 0 */
    (void)lf_sub(&fl, U16((edx + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AEA48: je 0xaea5d */
    if (CC_E(fl)) goto L_AEA5D;
    /* AEA4A: lea ecx, [ebp + 0xc04] */
    ecx = (ebp + 0xC04u);
    /* AEA50: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* AEA55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEA57: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
L_AEA5D: ;
    /* AEA5D: cmp word ptr [edx + 0x34], 0 */
    (void)lf_sub(&fl, U16((edx + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AEA62: je 0xaeb50 */
    if (CC_E(fl)) goto L_AEB50;
    /* AEA68: lea eax, [ebp + 0xc04] */
    eax = (ebp + 0xC04u);
    /* AEA6E: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* AEA73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AEA74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AEA75: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEA76: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AEA77: mov esp, ebp */
    esp = ebp;
    /* AEA79: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEA7A: ret  */
    goto Lret;
L_AEA7B: ;
    /* AEA7B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AEA7D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AEA82: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* AEA87: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEA89: je 0xaeadb */
    if (CC_E(fl)) goto L_AEADB;
    /* AEA8B: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* AEA90: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEA92: je 0xaea9e */
    if (CC_E(fl)) goto L_AEA9E;
    /* AEA94: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* AEA99: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_AEA9E: ;
    /* AEA9E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEA9F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AEAA1: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* AEAA6: mov esi, 0x551070 */
    esi = 0x551070u;
    /* AEAAB: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AEAB0: mov eax, dword ptr [0x56f5c4] */
    eax = U32(0x0056F5C4u, 0);
    /* AEAB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEAB6: lea ecx, [ebp + 0xc08] */
    ecx = (ebp + 0xC08u);
    /* AEABC: lea edx, [ebp + 0xc04] */
    edx = (ebp + 0xC04u);
    /* AEAC2: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* AEAC7: call 0xf1270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F1270)(esi, P_U32(esp, 0));
    esp += 4;
    /* AEACC: mov ebx, ebp */
    ebx = ebp;
    /* AEACE: call 0xaeb70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AEB70)(ebx);
    /* AEAD3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AEAD4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AEAD5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEAD6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AEAD7: mov esp, ebp */
    esp = ebp;
    /* AEAD9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEADA: ret  */
    goto Lret;
L_AEADB: ;
    /* AEADB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AEADD: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AEAE2: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* AEAE7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEAE9: je 0xaeb1a */
    if (CC_E(fl)) goto L_AEB1A;
    /* AEAEB: mov eax, dword ptr [ebp + 0xc00] */
    eax = U32((ebp + 0xC00u), 0);
    /* AEAF1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AEAF3: jle 0xaeb50 */
    if (CC_LE(fl)) goto L_AEB50;
    /* AEAF5: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AEAFA: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* AEAFF: mov ecx, dword ptr [ebp + 0xc00] */
    ecx = U32((ebp + 0xC00u), 0);
    /* AEB05: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AEB06: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEB07: mov dword ptr [ebp + 0xc00], ecx */
    U32((ebp + 0xC00u), 0) = (uint32_t)(ecx);
    /* AEB0D: call 0xaf6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AF6F0)(P_U32(esp, 0));
    esp += 4;
    /* AEB12: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AEB13: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AEB14: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEB15: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AEB16: mov esp, ebp */
    esp = ebp;
    /* AEB18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEB19: ret  */
    goto Lret;
L_AEB1A: ;
    /* AEB1A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AEB1C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AEB21: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* AEB26: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEB28: je 0xaeb50 */
    if (CC_E(fl)) goto L_AEB50;
    /* AEB2A: cmp dword ptr [ebp + 0xc00], 0xe */
    (void)lf_sub(&fl, U32((ebp + 0xC00u), 0), 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* AEB31: jge 0xaeb50 */
    if (CC_GE(fl)) goto L_AEB50;
    /* AEB33: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AEB38: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* AEB3D: mov ecx, dword ptr [ebp + 0xc00] */
    ecx = U32((ebp + 0xC00u), 0);
    /* AEB43: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AEB44: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEB45: mov dword ptr [ebp + 0xc00], ecx */
    U32((ebp + 0xC00u), 0) = (uint32_t)(ecx);
    /* AEB4B: call 0xaf6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AF6F0)(P_U32(esp, 0));
    esp += 4;
L_AEB50: ;
    /* AEB50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AEB51: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AEB52: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEB53: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AEB54: mov esp, ebp */
    esp = ebp;
    /* AEB56: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEB57: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
