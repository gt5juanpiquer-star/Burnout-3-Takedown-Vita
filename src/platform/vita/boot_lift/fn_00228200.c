/* 0x00228200 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00228B00(void);
extern void fn_002298B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00228200(uint32_t a_s0)
{
    XB_COV(6067);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_228200: ;
    /* 228200: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228201: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 228205: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 228207: jne 0x228210 */
    if (CC_NE(fl)) goto L_228210;
    /* 228209: mov eax, 0x181a */
    eax = 0x181Au;
    /* 22820E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22820F: ret  */
    goto Lret;
L_228210: ;
    /* 228210: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228211: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 228213: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 228215: je 0x22826f */
    if (CC_E(fl)) goto L_22826F;
    /* 228217: cmp dword ptr [esi], 0xface */
    (void)lf_sub(&fl, U32((esi), 0), 0xFACEu, 0xFFFFFFFFu, 0x80000000u);
    /* 22821D: jne 0x22826f */
    if (CC_NE(fl)) goto L_22826F;
    /* 22821F: cmp byte ptr [esi + 0xc], 0xa */
    (void)lf_sub(&fl, U8((esi + 0xCu), 0), 0xAu, 0xFFu, 0x80u);
    /* 228223: je 0x22822d */
    if (CC_E(fl)) goto L_22822D;
    /* 228225: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228226: mov eax, 0x17e3 */
    eax = 0x17E3u;
    /* 22822B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22822C: ret  */
    goto Lret;
L_22822D: ;
    /* 22822D: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 228230: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228231: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 228237: call 0x228b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00228B00)(P_U32(esp, 0));
    /* 22823C: lea eax, [esi + 0x24] */
    eax = (esi + 0x24u);
    /* 22823F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 228242: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228244: je 0x228256 */
    if (CC_E(fl)) goto L_228256;
    /* 228246: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 228248: push 0x8012 */
    esp -= 4;
    P_U32(esp, 0) = 0x8012u;
    /* 22824D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22824E: call 0x2298b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002298B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228253: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_228256: ;
    /* 228256: push 0x8010 */
    esp -= 4;
    P_U32(esp, 0) = 0x8010u;
    /* 22825B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22825C: call 0x2298b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002298B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228261: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 228264: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228265: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 22826B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22826D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22826E: ret  */
    goto Lret;
L_22826F: ;
    /* 22826F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228270: mov eax, 0x17d4 */
    eax = 0x17D4u;
    /* 228275: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228276: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
