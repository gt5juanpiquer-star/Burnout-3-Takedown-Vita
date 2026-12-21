/* 0x0003A950 — elevado automáticamente de 253 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011900(void);
extern void fn_00038E70(void);
extern void fn_000395D0(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

/* (14-dic) MATERIAL APLAZADO: dentro de 1AE100 (a950_dif) el material del grupo (395D0 + 34F150) se aplica con la primera copia visible
 * (3AA50 o 3ACE0, a950_aplicar). Si el grupo no dibuja nada se suelta (a950_soltar) sin aplicarlo, salvo los tipos que dejan estado que
 * el material siguiente no rehace (1, 2, 3, 4, 7: constantes 0x62-0x68, RS 0x3D, etapas de textura del tipo 3): esos se aplican igual.
 * Así el estado de D3D que ve cada dibujo es el mismo que con el orden original. */
void a950_soltar(void);
int a950_dif, a950_pend, a950_dif_tipos; static uint32_t a950_esi, a950_edi; unsigned a950_n_sueltos;
extern void fn_000395D0(void);
void a950_aplicar(void)
{
    uint32_t t_;
    if (!a950_pend) return;
    a950_pend = 0;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000395D0)(a950_edi, a950_esi, 0, 0, 0, 0, 0, 0);
    t_ = U32(U32(a950_edi, 0xC4u), 0);
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0034F150)(0u, U32(a950_edi, 0xC8u), t_ == 9u ? 0x18u : 0x14u);
}
void a950_poner(uint32_t edi, uint32_t esi)      /* (14-dic) material pendiente (también desde 1AD1A0) */
{
    a950_soltar();
    U32(edi + 0xC4u, 0) = esi; a950_esi = esi; a950_edi = edi; a950_pend = 1;
}
void a950_soltar(void)
{
    uint32_t t_;
    if (!a950_pend) return;
    t_ = U32(a950_esi, 0);
    if (t_ == 1u || t_ == 2u || t_ == 3u || t_ == 4u || t_ == 7u) { a950_aplicar(); return; }
    a950_pend = 0; a950_n_sueltos++;
}
uint32_t fn_0003A950(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    a950_soltar();      /* (14-dic) el grupo anterior no dibujó nada */
    XB_COV(1523);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_3A950: ;
    /* 3A950: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A951: mov ebp, esp */
    ebp = esp;
    /* 3A953: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A956: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3A959: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A95E: mov dword ptr [edi + 0xc8], eax */
    U32((edi + 0xC8u), 0) = (uint32_t)(eax);
    /* 3A964: mov dword ptr [edi + 0xcc], ecx */
    U32((edi + 0xCCu), 0) = (uint32_t)(ecx);
    /* 3A96A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3A96D: movss dword ptr [edi + 0xd0], xmm0 */
    U32((edi + 0xD0u), 0) = xm0.u[0];
    /* 3A975: movss xmm0, dword ptr [ebp + 0x14] */
    xm0.u[0] = U32((ebp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A97A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A97B: mov eax, edi */
    eax = edi;
    /* 3A97D: movss dword ptr [edi + 0xd4], xmm0 */
    U32((edi + 0xD4u), 0) = xm0.u[0];
    /* 3A985: mov byte ptr [edi + 0xc0], bl */
    U8((edi + 0xC0u), 0) = (uint8_t)(LO8(ebx));
    /* 3A98B: call 0x38e70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00038E70)(ecx, eax);
    /* 3A990: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 3A992: je 0x3aa0a */
    if (CC_E(fl)) goto L_3AA0A;
    /* 3A994: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3A997: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 3A99D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 3A9A3: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A9AB: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 3A9B1: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A9B9: mulss xmm0, dword ptr [ebp + 0x18] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x18u), 0);
    /* 3A9BE: mulss xmm0, dword ptr [0x3b1af8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF8u, 0);
    /* 3A9C6: mulss xmm0, dword ptr [0x396138] */
    xm0.f[0] = xm0.f[0] * F32(0x00396138u, 0);
    /* 3A9CE: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 3A9D2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A9D3: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 3A9D7: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 3A9DC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 3A9DF: movaps xmmword ptr [edi + 0x80], xmm0 */
    lf_store_ps((edi + 0x80u), &xm0);
    /* 3A9E6: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 3A9EA: movaps xmmword ptr [edi + 0x90], xmm0 */
    lf_store_ps((edi + 0x90u), &xm0);
    /* 3A9F1: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 3A9F5: movaps xmmword ptr [edi + 0xa0], xmm0 */
    lf_store_ps((edi + 0xA0u), &xm0);
    /* 3A9FC: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 3AA00: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AA03: movaps xmmword ptr [edi + 0xb0], xmm0 */
    lf_store_ps((edi + 0xB0u), &xm0);
L_3AA0A: ;
    /* 3AA0A: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    if (a950_dif) { U32(edi + 0xC4u, 0) = esi; a950_esi = esi; a950_edi = edi; a950_pend = 1; eax = 0; goto Lret; }      /* (14-dic) aplazado */
    /* 3AA0D: mov eax, edi */
    eax = edi;
    /* 3AA0F: call 0x395d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000395D0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 3AA14: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 3AA1A: cmp dword ptr [eax], 9 */
    (void)lf_sub(&fl, U32((eax), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AA1D: jne 0x3aa36 */
    if (CC_NE(fl)) goto L_3AA36;
    /* 3AA1F: mov ecx, dword ptr [edi + 0xc8] */
    ecx = U32((edi + 0xC8u), 0);
    /* 3AA25: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 3AA27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3AA28: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3AA2A: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3AA2F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3AA30: mov esp, ebp */
    esp = ebp;
    /* 3AA32: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3AA33: ret 0x14 */
    goto Lret;
L_3AA36: ;
    /* 3AA36: mov edx, dword ptr [edi + 0xc8] */
    edx = U32((edi + 0xC8u), 0);
    /* 3AA3C: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 3AA3E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3AA3F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3AA41: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3AA46: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3AA47: mov esp, ebp */
    esp = ebp;
    /* 3AA49: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3AA4A: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
