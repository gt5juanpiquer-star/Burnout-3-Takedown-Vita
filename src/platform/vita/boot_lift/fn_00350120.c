#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x00350120 — elevado automáticamente de 418 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "../nativo/copia_vertices.h"
extern void fn_00350090(void);
extern void fn_00351830(void);
extern void fn_00351C80(void);
extern void fn_00359590(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00350120(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    { extern void xk_cur_chk(const char *); xk_cur_chk("entra 350120"); }
    if (__builtin_expect(a_s1 > 65535u || a_s3 > 256u, 0)) {      /* GUARDA (17-nov): DrawVerticesUP con nº de vértices o paso imposibles: se descarta (antes llenaba el búfer de órdenes sin fin y la carrera se quedaba sin fotogramas) */
        extern void boot_log(const char *, ...); static unsigned ng_; if (ng_++ < 20) boot_log("GUARDA 350120: prim=%u n=%u datos=%X paso=%u llamador cov=%u (#%u)", a_s0, a_s1, a_s2, a_s3, (unsigned)xb_fn_actual, ng_);
        return 0; }
    if (__builtin_expect(xk_diagp, 0)) { extern void nat_censo(uint32_t, uint32_t); extern int nat_sonda(uint32_t); nat_censo(3, a_s1); nat_sonda(0x50000000u | (xb_fn_actual & 0xFFFFu)); }      /* sonda: etiqueta 5xxxxxxx = llamador (XB_COV) */      /* CENSO de dibujo (diag.on): 3 = DrawVerticesUP */
    { extern int nativo_up(uint32_t, uint32_t, uint32_t, uint32_t); if (nativo_up(a_s0, a_s1, a_s2, a_s3)) return 0; }      /* (17-nov) cuadros 2D con el renderizador propio */
    XB_COV(8480);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_350120: ;
    /* 350120: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350121: mov ebp, esp */
    ebp = esp;
    /* 350123: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 350126: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350127: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350128: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 35012E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35012F: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 350132: call 0x359590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00359590)(esi);
    /* 350137: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350139: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35013C: jb 0x35014c */
    if (CC_B(fl)) goto L_35014C;
    /* 35013E: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350143: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350144: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350146: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350147: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35014C: ;
    /* 35014C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 35014F: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 350152: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 350155: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 35015B: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 35015E: mov ecx, dword ptr [esi + 0xbcc] */
    ecx = U32((esi + 0xBCCu), 0);
    /* 350164: mov edx, dword ptr [esi + 0xc54] */
    edx = U32((esi + 0xC54u), 0);
    /* 35016A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35016D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 35016F: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 350172: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 350174: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 350177: or eax, 0x800 */
    eax = lf_logic(&fl, eax | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 35017C: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 35017F: mov ecx, dword ptr [esi + 0xbd0] */
    ecx = U32((esi + 0xBD0u), 0);
    /* 350185: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 350188: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35018A: cmp ebx, 0x10 */
    (void)lf_sub(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 35018D: lea eax, [esi + 0xbd4] */
    eax = (esi + 0xBD4u);
    /* 350193: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 350196: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 350199: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 35019C: mov dword ptr [eax + edx*8 - 4], ecx */
    U32((eax + edx * 8 + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3501A0: ja 0x3501ac */
    if (CC_A(fl)) goto L_3501AC;
    /* 3501A2: mov eax, 0x10 */
    eax = 0x10u;
    /* 3501A7: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 3501AA: jmp 0x3501c0 */
    goto L_3501C0;
L_3501AC: ;
    /* 3501AC: mov eax, 0x7ff */
    eax = 0x7FFu;
    /* 3501B1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3501B3: div dword ptr [esi + 0xbc8] */
    { uint32_t lf_d = U32((esi + 0xBC8u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 3501B9: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
L_3501BC: ;
    /* 3501BC: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3501BF: nop  */
L_3501C0: ;
    /* 3501C0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3501C2: jb 0x3501c6 */
    if (CC_B(fl)) goto L_3501C6;
    /* 3501C4: mov eax, ebx */
    eax = ebx;
L_3501C6: ;
    /* 3501C6: mov edi, dword ptr [esi + 0xbc8] */
    edi = U32((esi + 0xBC8u), 0);
    /* 3501CC: imul edi, eax */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3501CF: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3501D1: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3501D4: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 3501D9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3501DB: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 3501DE: lea edx, [ecx + edi*4 + 0xc] */
    edx = (ecx + edi * 4 + 0xCu);
    /* 3501E2: add eax, 0x200 */
    eax = lf_add(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 3501E7: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3501E9: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 3501EC: jb 0x350213 */
    if (CC_B(fl)) goto L_350213;
    /* 3501EE: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3501F3: mov edx, eax */
    edx = eax;
    /* 3501F5: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3501F7: lea ecx, [edi*4 + 0x210] */
    ecx = (edi * 4 + 0x210u);
    /* 3501FE: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350200: jbe 0x350204 */
    if (CC_BE(fl)) goto L_350204;
    /* 350202: mov eax, ecx */
    eax = ecx;
L_350204: ;
    /* 350204: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 350206: jbe 0x35020a */
    if (CC_BE(fl)) goto L_35020A;
    /* 350208: mov edx, ecx */
    edx = ecx;
L_35020A: ;
    /* 35020A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35020B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35020C: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 350211: mov ecx, eax */
    ecx = eax;
L_350213: ;
    /* 350213: mov edx, edi */
    edx = edi;
    /* 350215: shl edx, 0x12 */
    edx = lf_shl(&fl, edx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 350218: add edx, 0x40001818 */
    edx = lf_add(&fl, edx, 0x40001818u, 0xFFFFFFFFu, 0x80000000u);
    /* 35021E: cmp edi, 0x80 */
    (void)lf_sub(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 350224: lea eax, [ecx + 4] */
    eax = (ecx + 0x4u);
    /* 350227: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 35022A: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 35022C: jb 0x350254 */
    if (CC_B(fl)) goto L_350254;
    /* 35022E: cmp dword ptr [ebp - 4], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350232: jne 0x350254 */
    if (CC_NE(fl)) goto L_350254;
    /* 350234: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 350237: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350239: jne 0x350254 */
    if (CC_NE(fl)) goto L_350254;
    /* 35023B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 35023E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35023F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350240: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350241: call 0x350090 */
    xb_pila_sp = esp - 16;
    /* 17-nov: fn_00350090 no toca EAX (sigue siendo el destino, empujado como 1.er argumento); antes se tomaba su «retorno» = 0 y
     * el cursor de D3D quedaba en 0 + tamaño (0x218, 0x2FC0…) → órdenes escritas en la memoria baja (cámara del accidente, fin de vuelta) */
    (void)((lfs_uint32_t_u_u_u)fn_00350090)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 350246: lea ecx, [edi*4] */
    ecx = (edi * 4);
    /* 35024D: add dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 350250: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350252: jmp 0x350282 */
    goto L_350282;
L_350254: ;
    /* 350254: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 350257: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 35025A: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
L_35025D: ;
    { uint32_t g_tab = U32((ebp + 0xFFFFFFF0u), 0), g_ne = U32((ebp + 0xFFFFFFFCu), 0); g_copia_vertices(&esi, &edi, edx, g_tab, g_ne); edx = 0; ebx = g_tab + 8u * g_ne; eax = 0; (void)lf_dec(&fl, 1u, 0xFFFFFFFFu, 0x80000000u); }
    /* 350273: mov dword ptr [ebp + 0x10], edi */
    U32((ebp + 0x10u), 0) = (uint32_t)(edi);
    /* 350276: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 350279: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 35027C: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 35027F: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
L_350282: ;
    /* 350282: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 350284: je 0x35028d */
    if (CC_E(fl)) goto L_35028D;
    /* 350286: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 350288: jmp 0x3501bc */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3501BC; }
L_35028D: ;
    /* 35028D: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 350293: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 35029A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35029D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 35029F: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3502A2: mov edx, eax */
    edx = eax;
    /* 3502A4: and edx, 0xffffe7ff */
    edx = lf_logic(&fl, edx & 0xFFFFE7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3502AA: test ah, 0x10 */
    (void)lf_logic(&fl, HI8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 3502AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3502AE: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 3502B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3502B2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3502B3: je 0x3502bc */
    if (CC_E(fl)) goto L_3502BC;
    /* 3502B5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3502B7: call 0x351830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351830)(P_U32(esp, 0));
    esp += 4;
L_3502BC: ;
    /* 3502BC: mov esp, ebp */
    esp = ebp;
    /* 3502BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3502BF: ret 0x10 */
    goto Lret;
Lret:
    { extern void xk_cur_chk(const char *); xk_cur_chk("sale 350120"); }
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
