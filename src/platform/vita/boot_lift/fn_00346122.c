/* 0x00346122 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341ADC(void);
extern void fn_00341E24(void);
extern void fn_00348AD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00346122(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8323);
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_346122: ;
    /* 346122: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346123: mov ebp, esp */
    ebp = esp;
    /* 346125: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346126: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346127: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346128: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346129: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34612B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34612C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34612D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34612E: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 346130: push 0x4040000 */
    esp -= 4;
    P_U32(esp, 0) = 0x4040000u;
    /* 346135: push 0x4954454e */
    esp -= 4;
    P_U32(esp, 0) = 0x4954454Eu;
    /* 34613A: mov ebx, ecx */
    ebx = ecx;
    /* 34613C: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 346141: mov ecx, eax */
    ecx = eax;
    /* 346143: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 346145: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 346148: je 0x346190 */
    if (CC_E(fl)) goto L_346190;
    /* 34614A: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 34614F: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 346152: mov cx, word ptr [ebp + 0xc] */
    SET_LO16(ecx, U16((ebp + 0xCu), 0));
    /* 346156: mov edi, eax */
    edi = eax;
    /* 346158: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 346159: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 34615B: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 34615E: lea esi, [ebx + 0x1e0] */
    esi = (ebx + 0x1E0u);
    /* 346164: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 346165: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 346167: mov word ptr [eax + 0xc], cx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 34616B: mov cx, word ptr [ebp + 0x10] */
    SET_LO16(ecx, U16((ebp + 0x10u), 0));
    /* 34616F: and word ptr [eax + 0x12], 0 */
    U16((eax + 0x12u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x12u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 346174: mov word ptr [eax + 0x10], cx */
    U16((eax + 0x10u), 0) = (uint16_t)(LO16(ecx));
    /* 346178: mov byte ptr [eax + 0xe], 0x11 */
    U8((eax + 0xEu), 0) = (uint8_t)(0x11u);
    /* 34617C: mov byte ptr [eax + 0xf], 0xa7 */
    U8((eax + 0xFu), 0) = (uint8_t)(0xA7u);
    /* 346180: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346181: mov eax, esp */
    eax = esp;
    /* 346183: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346186: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 346189: mov ecx, ebx */
    ecx = ebx;
    /* 34618B: call 0x348ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00348AD0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_346190: ;
    /* 346190: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 346191: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 346192: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 346193: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 346194: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
