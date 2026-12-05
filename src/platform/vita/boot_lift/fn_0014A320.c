/* 0x0014A320 — elevado automáticamente de 230 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00149220(void);
extern void fn_001CDC40(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0014A320(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3245);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1120), esp;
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
    esp = lf_base + 1120 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_14A320: ;
    /* 14A320: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 14A324: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 14A328: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A329: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 14A32D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A32E: mov esi, ecx */
    esi = ecx;
    /* 14A330: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 14A334: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A335: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A336: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A337: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A338: mov ecx, esi */
    ecx = esi;
    /* 14A33A: call 0x149220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00149220)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;
    /* 14A33F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A341: jne 0x14a348 */
    if (CC_NE(fl)) goto L_14A348;
    /* 14A343: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14A344: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14A345: ret 0x10 */
    goto Lret;
L_14A348: ;
    /* 14A348: cmp dword ptr [esi + 0x38], 5 */
    (void)lf_sub(&fl, U32((esi + 0x38u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A34C: je 0x14a3d2 */
    if (CC_E(fl)) goto L_14A3D2;
    /* 14A352: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 14A355: mov cl, byte ptr [eax + 0x40] */
    SET_LO8(ecx, U8((eax + 0x40u), 0));
    /* 14A358: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A359: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 14A35B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 14A35D: jbe 0x14a3ca */
    if (CC_BE(fl)) goto L_14A3CA;
    /* 14A35F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A360: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
L_14A366: ;
    /* 14A366: mov eax, dword ptr [0x40e498] */
    eax = U32(0x0040E498u, 0);
    /* 14A36B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14A36D: jbe 0x14a39f */
    if (CC_BE(fl)) goto L_14A39F;
    /* 14A36F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14A370: mov dword ptr [0x40e498], eax */
    U32(0x0040E498u, 0) = (uint32_t)(eax);
    /* 14A375: movzx eax, byte ptr [eax + 0x40e398] */
    eax = U8((eax + 0x40E398u), 0);
    /* 14A37C: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A37F: add eax, 0x40bc18 */
    eax = lf_add(&fl, eax, 0x40BC18u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A384: or byte ptr [eax + 0x37], 1 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x1u, 0xFFu, 0x80u));
    /* 14A388: mov ecx, dword ptr [0x40e498] */
    ecx = U32(0x0040E498u, 0);
    /* 14A38E: movzx eax, byte ptr [ecx + 0x40e398] */
    eax = U8((ecx + 0x40E398u), 0);
    /* 14A395: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A398: add eax, 0x40bc18 */
    eax = lf_add(&fl, eax, 0x40BC18u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A39D: jmp 0x14a3a1 */
    goto L_14A3A1;
L_14A39F: ;
    /* 14A39F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_14A3A1: ;
    /* 14A3A1: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 14A3A3: mov dword ptr [edi - 0x30], eax */
    U32((edi + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 14A3A6: mov byte ptr [esi + 0xc8], bl */
    U8((esi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 14A3AC: je 0x14a3ba */
    if (CC_E(fl)) goto L_14A3BA;
    /* 14A3AE: mov eax, 0x40bc14 */
    eax = 0x40BC14u;
    /* 14A3B3: call 0x1cdc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CDC40)(eax);
    /* 14A3B8: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_14A3BA: ;
    /* 14A3BA: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* 14A3BD: movzx eax, byte ptr [edx + 0x40] */
    eax = U8((edx + 0x40u), 0);
    /* 14A3C1: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14A3C2: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A3C5: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14A3C7: jb 0x14a366 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_14A366; }
    /* 14A3C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_14A3CA: ;
    /* 14A3CA: mov dword ptr [esi + 0x38], 5 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x5u);
    /* 14A3D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_14A3D2: ;
    /* 14A3D2: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 14A3D4: mov ecx, esi */
    ecx = esi;
    /* 14A3D6: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x10u), 0))(ecx);
    /* 14A3D9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14A3DC: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 14A3E1: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 14A3E6: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 14A3EB: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* 14A3F0: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
    /* 14A3F5: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 14A3FA: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 14A3FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14A400: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 14A402: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14A403: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
