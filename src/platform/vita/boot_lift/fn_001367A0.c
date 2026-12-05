/* 0x001367A0 — elevado automáticamente de 423 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF320(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001367A0(uint32_t ecx)
{
    XB_COV(3165);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_1367A0: ;
    /* 1367A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1367A1: mov esi, ecx */
    esi = ecx;
    /* 1367A3: mov al, byte ptr [esi + 0xc7] */
    SET_LO8(eax, U8((esi + 0xC7u), 0));
    /* 1367A9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1367AB: je 0x136945 */
    if (CC_E(fl)) goto L_136945;
    /* 1367B1: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1367B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1367B5: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1367BB: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1367BE: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1367C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1367C2: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1367C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1367C9: je 0x1367d3 */
    if (CC_E(fl)) goto L_1367D3;
    /* 1367CB: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1367CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1367CE: mov ecx, edi */
    ecx = edi;
    /* 1367D0: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1367D3: ;
    /* 1367D3: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1367D6: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1367DC: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1367DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1367E0: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1367E5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1367E7: je 0x1367f1 */
    if (CC_E(fl)) goto L_1367F1;
    /* 1367E9: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1367EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1367EC: mov ecx, edi */
    ecx = edi;
    /* 1367EE: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1367F1: ;
    /* 1367F1: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1367F4: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1367FA: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1367FD: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136800: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136801: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 136806: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136808: je 0x136812 */
    if (CC_E(fl)) goto L_136812;
    /* 13680A: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13680C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13680D: mov ecx, edi */
    ecx = edi;
    /* 13680F: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_136812: ;
    /* 136812: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 136815: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13681B: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 13681E: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136821: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136822: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 136827: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136829: je 0x136833 */
    if (CC_E(fl)) goto L_136833;
    /* 13682B: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13682D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13682E: mov ecx, edi */
    ecx = edi;
    /* 136830: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_136833: ;
    /* 136833: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 136836: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13683C: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 13683F: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136842: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136843: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 136848: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13684A: je 0x136854 */
    if (CC_E(fl)) goto L_136854;
    /* 13684C: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13684E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13684F: mov ecx, edi */
    ecx = edi;
    /* 136851: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_136854: ;
    /* 136854: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 136857: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13685D: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 136860: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136863: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136864: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 136869: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13686B: je 0x136875 */
    if (CC_E(fl)) goto L_136875;
    /* 13686D: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 13686F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136870: mov ecx, edi */
    ecx = edi;
    /* 136872: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_136875: ;
    /* 136875: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 136878: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13687E: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 136881: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136884: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136885: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13688A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13688C: je 0x136896 */
    if (CC_E(fl)) goto L_136896;
    /* 13688E: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 136890: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136891: mov ecx, edi */
    ecx = edi;
    /* 136893: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_136896: ;
    /* 136896: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 136899: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 13689F: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1368A2: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1368A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1368A6: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1368AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1368AD: je 0x1368b7 */
    if (CC_E(fl)) goto L_1368B7;
    /* 1368AF: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1368B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1368B2: mov ecx, edi */
    ecx = edi;
    /* 1368B4: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1368B7: ;
    /* 1368B7: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1368BA: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1368C0: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1368C3: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1368C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1368C7: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1368CC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1368CE: je 0x1368d8 */
    if (CC_E(fl)) goto L_1368D8;
    /* 1368D0: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1368D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1368D3: mov ecx, edi */
    ecx = edi;
    /* 1368D5: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1368D8: ;
    /* 1368D8: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1368DB: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1368E1: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1368E4: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1368E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1368E8: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1368ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1368EF: je 0x1368f9 */
    if (CC_E(fl)) goto L_1368F9;
    /* 1368F1: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1368F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1368F4: mov ecx, edi */
    ecx = edi;
    /* 1368F6: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1368F9: ;
    /* 1368F9: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1368FC: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 136902: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 136905: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136908: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136909: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 13690E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136910: je 0x13691a */
    if (CC_E(fl)) goto L_13691A;
    /* 136912: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 136914: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136915: mov ecx, edi */
    ecx = edi;
    /* 136917: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_13691A: ;
    /* 13691A: mov al, byte ptr [esi + 0xc7] */
    SET_LO8(eax, U8((esi + 0xC7u), 0));
    /* 136920: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 136922: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 136923: je 0x136945 */
    if (CC_E(fl)) goto L_136945;
    /* 136925: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 136928: mov byte ptr [eax + 0x2c], 0 */
    U8((eax + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 13692C: mov eax, dword ptr [0x4a2180] */
    eax = U32(0x004A2180u, 0);
    /* 136931: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 136932: mov dword ptr [esi + 0x70], 0 */
    U32((esi + 0x70u), 0) = (uint32_t)(0x0u);
    /* 136939: mov dword ptr [0x4a2180], eax */
    U32(0x004A2180u, 0) = (uint32_t)(eax);
    /* 13693E: mov byte ptr [esi + 0xc7], 0 */
    U8((esi + 0xC7u), 0) = (uint8_t)(0x0u);
L_136945: ;
    /* 136945: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 136946: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
