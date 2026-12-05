/* 0x0018CBC0 — elevado automáticamente de 274 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — the three racecar vtables (`0x003B11A0` slot +0x10 = `FUN_0018C820`, clearing */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv3)(uint32_t, uint32_t, uint32_t);
extern float xb_xm0_ret;
extern void fn_00053F20(void);
extern void fn_00170D30(void);
extern void fn_00179AA0(void);
extern void fn_0018CCE0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0018CBC0(uint32_t ecx)
{
    XB_COV(3636);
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
L_18CBC0: ;
    /* 18CBC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CBC1: mov ebp, esp */
    ebp = esp;
    /* 18CBC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CBC6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CBC9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CBCA: mov esi, ecx */
    esi = ecx;
    /* 18CBCC: mov eax, dword ptr [esi + 0x27d0] */
    eax = U32((esi + 0x27D0u), 0);
    /* 18CBD2: cmp eax, dword ptr [0x732340] */
    (void)lf_sub(&fl, eax, U32(0x00732340u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18CBD8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CBD9: jge 0x18cbec */
    if (CC_GE(fl)) goto L_18CBEC;
    /* 18CBDB: imul eax, eax, 0x4ad0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x4AD0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18CBE1: add eax, 0x668240 */
    eax = lf_add(&fl, eax, 0x668240u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CBE6: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 18CBEA: jmp 0x18cbf4 */
    goto L_18CBF4;
L_18CBEC: ;
    /* 18CBEC: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
L_18CBF4: ;
    /* 18CBF4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18CBF6: mov al, byte ptr [0x73a54a] */
    SET_LO8(eax, U8(0x0073A54Au, 0));
    /* 18CBFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CBFC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CBFD: call 0x18cce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0018CCE0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18CC02: mov al, byte ptr [esi + 0x27d8] */
    SET_LO8(eax, U8((esi + 0x27D8u), 0));
    /* 18CC08: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18CC0A: je 0x18cc47 */
    if (CC_E(fl)) goto L_18CC47;
    /* 18CC0C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18CC0E: mov cl, byte ptr [0x73a54a] */
    SET_LO8(ecx, U8(0x0073A54Au, 0));
    /* 18CC14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CC15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CC16: call 0x170d30 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_00170D30)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* 18CC1B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18CC1E: lea eax, [esi + 0x1a00] */
    eax = (esi + 0x1A00u);
    /* 18CC24: mov byte ptr [esi + 0x18fa], 0 */
    U8((esi + 0x18FAu), 0) = (uint8_t)(0x0u);
    /* 18CC2B: mov byte ptr [esi + 0x18fb], 1 */
    U8((esi + 0x18FBu), 0) = (uint8_t)(0x1u);
    /* 18CC32: movaps xmmword ptr [esi + 0x19c0], xmm0 */
    lf_store_ps((esi + 0x19C0u), &xm0);
    /* 18CC39: movaps xmmword ptr [esi + 0x19d0], xmm0 */
    lf_store_ps((esi + 0x19D0u), &xm0);
    /* 18CC40: call 0x179aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00179AA0)(eax);
    /* 18CC45: jmp 0x18cc55 */
    goto L_18CC55;
L_18CC47: ;
    /* 18CC47: mov byte ptr [esi + 0x18fa], 0 */
    U8((esi + 0x18FAu), 0) = (uint8_t)(0x0u);
    /* 18CC4E: mov byte ptr [esi + 0x18fb], 1 */
    U8((esi + 0x18FBu), 0) = (uint8_t)(0x1u);
L_18CC55: ;
    /* 18CC55: mov ecx, dword ptr [esi + 0x27d0] */
    ecx = U32((esi + 0x27D0u), 0);
    /* 18CC5B: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18CC61: mov eax, dword ptr [ecx + 0x4cfee4] */
    eax = U32((ecx + 0x4CFEE4u), 0);
    /* 18CC67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18CC69: lea ecx, [ecx + 0x4cfee0] */
    ecx = (ecx + 0x4CFEE0u);
    /* 18CC6F: je 0x18cc86 */
    if (CC_E(fl)) goto L_18CC86;
    /* 18CC71: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 18CC74: cmp edx, 0x878337ff */
    (void)lf_sub(&fl, edx, 0x878337FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 18CC7A: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 18CC7D: jne 0x18cc86 */
    if (CC_NE(fl)) goto L_18CC86;
    /* 18CC7F: cmp eax, 0xba38e7c8 */
    (void)lf_sub(&fl, eax, 0xBA38E7C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CC84: je 0x18ccb3 */
    if (CC_E(fl)) goto L_18CCB3;
L_18CC86: ;
    /* 18CC86: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 18CC8B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18CC8D: jne 0x18ccaa */
    if (CC_NE(fl)) goto L_18CCAA;
    /* 18CC8F: mov eax, dword ptr [esi + 0x10d8] */
    eax = U32((esi + 0x10D8u), 0);
    /* 18CC95: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CC98: je 0x18ccaa */
    if (CC_E(fl)) goto L_18CCAA;
    /* 18CC9A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CC9D: je 0x18ccaa */
    if (CC_E(fl)) goto L_18CCAA;
    /* 18CC9F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 18CCA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18CCA3: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 18CCA5: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18CCA8: jmp 0x18ccb3 */
    goto L_18CCB3;
L_18CCAA: ;
    /* 18CCAA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 18CCAC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18CCAE: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 18CCB0: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_18CCB3: ;
    /* 18CCB3: mov edi, dword ptr [esi + 0x27d0] */
    edi = U32((esi + 0x27D0u), 0);
    /* 18CCB9: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18CCBC: add edi, 0x54fcc0 */
    edi = lf_add(&fl, edi, 0x54FCC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CCC2: mov eax, 1 */
    eax = 0x1u;
    /* 18CCC7: call 0x53f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00053F20)(eax, edi);
    /* 18CCCC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18CCCD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18CCCE: mov esp, ebp */
    esp = ebp;
    /* 18CCD0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18CCD1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
