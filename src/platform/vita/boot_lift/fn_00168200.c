/* 0x00168200 — elevado automáticamente de 131 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002F480(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00168200(void)
{
    XB_COV(3422);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_168200: ;
    /* 168200: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 168205: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 168207: je 0x168271 */
    if (CC_E(fl)) goto L_168271;
    /* 168209: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 16820E: jne 0x168271 */
    if (CC_NE(fl)) goto L_168271;
    /* 168210: mov ecx, dword ptr [0x738af8] */
    ecx = U32(0x00738AF8u, 0);
    /* 168216: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168217: mov esi, dword ptr [0x739b48] */
    esi = U32(0x00739B48u, 0);
    /* 16821D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16821F: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 168221: setle al */
    SET_LO8(eax, (CC_LE(fl) ? 1u : 0u));
    /* 168224: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168225: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 168227: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 168229: mov esi, eax */
    esi = eax;
    /* 16822B: mov edx, esi */
    edx = esi;
    /* 16822D: imul edx, edx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 168233: mov eax, dword ptr [edx + 0x4cfee0] */
    eax = U32((edx + 0x4CFEE0u), 0);
    /* 168239: lea ecx, [edx + 0x4cfee0] */
    ecx = (edx + 0x4CFEE0u);
    /* 16823F: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 168242: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 168244: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 168247: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 16824A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 16824C: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 16824E: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 168254: mov edx, dword ptr [ecx + 0x4cfee0] */
    edx = U32((ecx + 0x4CFEE0u), 0);
    /* 16825A: lea ecx, [ecx + 0x4cfee0] */
    ecx = (ecx + 0x4CFEE0u);
    /* 168260: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 168263: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168264: mov edi, 0x4d6530 */
    edi = 0x4D6530u;
    /* 168269: call 0x2f480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002F480)(edi, P_U32(esp, 0));
    esp += 4;
    /* 16826E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16826F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 168270: ret  */
    goto Lret;
L_168271: ;
    /* 168271: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 168276: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 168278: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 16827A: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 16827F: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 168282: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
