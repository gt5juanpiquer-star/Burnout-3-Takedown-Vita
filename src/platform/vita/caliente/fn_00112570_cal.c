/* 0x00112570 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_00112570_elev(uint32_t a_s0, uint32_t a_s1, uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(784), esp;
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
    esp = lf_base + 784 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_112570: ;
    /* 112570: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112572: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 112573: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 112574: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 112578: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 112579: mov edi, ecx */
    edi = ecx;
    /* 11257B: je 0x11258d */
    if (CC_E(fl)) goto L_11258D;
    /* 11257D: mov ebx, dword ptr [esp + 0x14] */
    ebx = U32((esp + 0x14u), 0);
    /* 112581: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 112582: mov esi, 0x73a010 */
    esi = 0x73A010u;
    /* 112587: call 0x17de50 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017DE50)(ebx, esi, edi);
    /* 11258C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_11258D: ;
    /* 11258D: mov al, byte ptr [edi + 0x242c] */
    SET_LO8(eax, U8((edi + 0x242Cu), 0));
    /* 112593: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 112595: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 112597: mov byte ptr [edi + 0x13b8], bl */
    U8((edi + 0x13B8u), 0) = (uint8_t)(LO8(ebx));
    /* 11259D: je 0x1125b4 */
    if (CC_E(fl)) goto L_1125B4;
    /* 11259F: cmp byte ptr [ebp + 0x1023], bl */
    (void)lf_sub(&fl, U8((ebp + 0x1023u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1125A5: jne 0x1125b4 */
    if (CC_NE(fl)) goto L_1125B4;
    /* 1125A7: cmp dword ptr [ebp + 0x1024], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x1024u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1125AD: je 0x1125b4 */
    if (CC_E(fl)) goto L_1125B4;
    /* 1125AF: call 0x125ec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00125EC0)(edi);
L_1125B4: ;
    /* 1125B4: mov edi, dword ptr [edi + 0x2424] */
    edi = U32((edi + 0x2424u), 0);
    /* 1125BA: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1125BC: je 0x1125e7 */
    if (CC_E(fl)) goto L_1125E7;
    /* 1125BE: cmp byte ptr [edi + 0x242c], bl */
    (void)lf_sub(&fl, U8((edi + 0x242Cu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1125C4: mov byte ptr [edi + 0x13b8], bl */
    U8((edi + 0x13B8u), 0) = (uint8_t)(LO8(ebx));
    /* 1125CA: je 0x1125e7 */
    if (CC_E(fl)) goto L_1125E7;
    /* 1125CC: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 1125D2: cmp byte ptr [eax + 0x1023], bl */
    (void)lf_sub(&fl, U8((eax + 0x1023u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1125D8: jne 0x1125e7 */
    if (CC_NE(fl)) goto L_1125E7;
    /* 1125DA: cmp dword ptr [eax + 0x1024], ebx */
    (void)lf_sub(&fl, U32((eax + 0x1024u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1125E0: je 0x1125e7 */
    if (CC_E(fl)) goto L_1125E7;
    /* 1125E2: call 0x125ec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00125EC0)(edi);
L_1125E7: ;
    /* 1125E7: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1125E8: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1125E9: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1125EA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00112570_nat(uint32_t o, uint8_t visto, uint32_t d, uint32_t r);
void fn_00112570(uint32_t o, uint8_t visto, uint32_t d, uint32_t r) { if (xk_elev_cal(0x00112570U)) { fn_00112570_elev((uint32_t)o, (uint32_t)visto, (uint32_t)d, (uint32_t)r); return; } fn_00112570_nat(o, visto, d, r); }
