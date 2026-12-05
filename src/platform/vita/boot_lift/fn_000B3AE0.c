/* 0x000B3AE0 — elevado automáticamente de 570 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000C95E0(void);
extern void fn_000C9B90(void);
extern void fn_000CB0A0(void);
extern void fn_000CD030(void);
extern void fn_000D4AF0(void);
extern void fn_000E3D80(void);
extern void fn_000FB130(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B3AE0(void)
{
    XB_COV(2454);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_B3AE0: ;
    /* B3AE0: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* B3AE5: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B3AE8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3AEA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3AEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3AEC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3AED: je 0xb3af9 */
    if (CC_E(fl)) goto L_B3AF9;
    /* B3AEF: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B3AF4: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_B3AF9: ;
    /* B3AF9: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* B3AFE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3B00: je 0xb3b48 */
    if (CC_E(fl)) goto L_B3B48;
    /* B3B02: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* B3B09: mov eax, dword ptr [0x554d50] */
    eax = U32(0x00554D50u, 0);
    /* B3B0E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3B0F: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B3B14: mov byte ptr [0x554d2a], 0 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x0u);
    /* B3B1B: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B3B20: mov eax, dword ptr [0x554d54] */
    eax = U32(0x00554D54u, 0);
    /* B3B25: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* B3B27: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B3B29: je 0xb3b42 */
    if (CC_E(fl)) goto L_B3B42;
    /* B3B2B: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* B3B32: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B3B37: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* B3B3C: mov dword ptr [0x554d54], esi */
    U32(0x00554D54u, 0) = (uint32_t)(esi);
L_B3B42: ;
    /* B3B42: mov dword ptr [0x554d50], esi */
    U32(0x00554D50u, 0) = (uint32_t)(esi);
L_B3B48: ;
    /* B3B48: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B3B4D: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B3B50: mov edi, dword ptr [ecx + 0x48] */
    edi = U32((ecx + 0x48u), 0);
    /* B3B53: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B3B56: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* B3B5C: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* B3B62: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* B3B66: mov dword ptr [0x572154], eax */
    U32(0x00572154u, 0) = (uint32_t)(eax);
    /* B3B6B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B3B6E: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* B3B74: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* B3B78: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B3B80: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* B3B86: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* B3B8C: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* B3B93: mov dword ptr [0x572150], edx */
    U32(0x00572150u, 0) = (uint32_t)(edx);
    /* B3B99: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* B3B9F: mov ebx, ecx */
    ebx = ecx;
    /* B3BA1: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* B3BA9: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B3BB1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3BB2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3BB3: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B3BB8: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* B3BBF: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* B3BC6: mov dword ptr [0x572160], edx */
    U32(0x00572160u, 0) = (uint32_t)(edx);
    /* B3BCC: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* B3BD4: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B3BD9: movss xmm6, dword ptr [0x56f950] */
    xm6.u[0] = U32(0x0056F950u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* B3BE1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3BE3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* B3BE5: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* B3BEA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3BEB: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* B3BF0: push 0x406288 */
    esp -= 4;
    P_U32(esp, 0) = 0x406288u;
    /* B3BF5: push 0x406280 */
    esp -= 4;
    P_U32(esp, 0) = 0x406280u;
    /* B3BFA: mov esi, eax */
    esi = eax;
    /* B3BFC: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* B3C01: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* B3C06: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* B3C0D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3C0E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B3C13: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
    /* B3C1D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B3C22: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3C24: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* B3C26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3C27: mov ecx, 0x406298 */
    ecx = 0x406298u;
    /* B3C2C: mov edx, 0x4a34b8 */
    edx = 0x4A34B8u;
    /* B3C31: mov esi, 0x406290 */
    esi = 0x406290u;
    /* B3C36: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* B3C3B: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B3C40: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B3C45: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B3C48: mov edx, dword ptr [ecx + 0x48] */
    edx = U32((ecx + 0x48u), 0);
    /* B3C4B: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B3C53: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3C55: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3C57: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3C58: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* B3C5D: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B3C62: mov al, byte ptr [0x550d92] */
    SET_LO8(eax, U8(0x00550D92u, 0));
    /* B3C67: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3C69: je 0xb3c75 */
    if (CC_E(fl)) goto L_B3C75;
    /* B3C6B: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B3C70: call 0xc9b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C9B90)(ecx);
L_B3C75: ;
    /* B3C75: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B3C7A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B3C7D: mov edx, dword ptr [ecx + 0x1d8] */
    edx = U32((ecx + 0x1D8u), 0);
    /* B3C83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3C84: mov eax, 0xe */
    eax = 0xEu;
    /* B3C89: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B3C8E: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B3C93: mov al, byte ptr [0x550f86] */
    SET_LO8(eax, U8(0x00550F86u, 0));
    /* B3C98: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3C9A: je 0xb3ca6 */
    if (CC_E(fl)) goto L_B3CA6;
    /* B3C9C: mov ecx, 0x550f7c */
    ecx = 0x550F7Cu;
    /* B3CA1: call 0xe3d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E3D80)(ecx);
L_B3CA6: ;
    /* B3CA6: mov al, byte ptr [0x55792e] */
    SET_LO8(eax, U8(0x0055792Eu, 0));
    /* B3CAB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3CAD: je 0xb3ced */
    if (CC_E(fl)) goto L_B3CED;
    /* B3CAF: movsx ecx, word ptr [0x55792c] */
    ecx = SX16(U16(0x0055792Cu, 0));
    /* B3CB6: mov eax, dword ptr [0x55793c] */
    eax = U32(0x0055793Cu, 0);
    /* B3CBB: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B3CC0: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B3CC5: movsx ecx, word ptr [0x55792c] */
    ecx = SX16(U16(0x0055792Cu, 0));
    /* B3CCC: mov eax, dword ptr [0x557944] */
    eax = U32(0x00557944u, 0);
    /* B3CD1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3CD2: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B3CD7: mov dword ptr [0x55793c], 0 */
    U32(0x0055793Cu, 0) = (uint32_t)(0x0u);
    /* B3CE1: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B3CE6: mov byte ptr [0x55792e], 0 */
    U8(0x0055792Eu, 0) = (uint8_t)(0x0u);
L_B3CED: ;
    /* B3CED: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* B3CF2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3CF4: je 0xb3d03 */
    if (CC_E(fl)) goto L_B3D03;
    /* B3CF6: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* B3CFB: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* B3D00: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_B3D03: ;
    /* B3D03: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3D05: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3D07: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* B3D0C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B3D0E: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B3D13: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3D14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3D15: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B3D16: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B3D19: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
