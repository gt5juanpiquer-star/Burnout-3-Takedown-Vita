extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x003502D0 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "../plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif
extern void fn_00351C80(void);
extern void fn_003593E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

int xk_d3d_nat_fn(uint32_t a);
void fn_003502D0_nat(uint32_t a, uint32_t b, uint32_t n);
uint32_t fn_003502D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    { extern uint32_t nat_vs_hash(void); extern void nat_censo_emu(int, uint32_t, uint32_t, uint32_t); extern uint32_t nat_vb_paso; static int ce_ = -1; if (ce_ < 0) { ce_ = xk_bandera("ux0:data/burnout3/censo_emu.on"); } if (ce_ && U32(0x567534u, 0) == 0x567560u) nat_censo_emu(2, nat_vs_hash(), a_s2, nat_vb_paso); }      /* (18-nov) censo de lo emulado por llamador (censo_emu.on) */
    { extern int nativo_gen_sec(uint32_t, uint32_t, uint32_t); if (nativo_gen_sec(a_s0, a_s1, a_s2)) return U32(U32(0x0035FEE8u, 0), 0); }      /* (12-dic) dibujo genérico propio */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x003502D0U), 0)) { fn_003502D0_nat(a_s0, a_s1, a_s2); return U32(U32(0x0035FEE8u, 0), 0); }      /* (21-nov) el x86 deja en EAX el cursor nuevo del búfer de órdenes ([dev+0]) y hay llamadores que siguen escribiendo en él: con 0 escribían en memoria baja (congelado en carrera con d3d_nativo.on) */
    XB_COV(8481);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3502D0: ;
    /* 3502D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3502D1: mov ebx, dword ptr [0x35fee8] */
    ebx = U32(0x0035FEE8u, 0);
    /* 3502D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3502D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3502D9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3502DB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3502DC: call 0x3593e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_003593E0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3502E1: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 3502E5: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 3502EB: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3502ED: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 3502F0: lea esi, [edi - 1] */
    esi = (edi + 0xFFFFFFFFu);
    /* 3502F3: shr esi, 8 */
    esi = lf_shr(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3502F6: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3502F7: lea edx, [eax + esi*4 + 0x14] */
    edx = (eax + esi * 4 + 0x14u);
    /* 3502FB: add ecx, 0x200 */
    ecx = lf_add(&fl, ecx, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 350301: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350303: jb 0x350328 */
    if (CC_B(fl)) goto L_350328;
    /* 350305: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 35030A: mov edx, eax */
    edx = eax;
    /* 35030C: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35030E: lea ecx, [esi*4 + 0x218] */
    ecx = (esi * 4 + 0x218u);
    /* 350315: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350317: jbe 0x35031b */
    if (CC_BE(fl)) goto L_35031B;
    /* 350319: mov eax, ecx */
    eax = ecx;
L_35031B: ;
    /* 35031B: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35031D: jbe 0x350321 */
    if (CC_BE(fl)) goto L_350321;
    /* 35031F: mov edx, ecx */
    edx = ecx;
L_350321: ;
    /* 350321: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350322: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350323: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350328: ;
    /* 350328: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 35032C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 350330: shl esi, 0x12 */
    esi = lf_shl(&fl, esi, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 350333: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 350339: add esi, 0x40001810 */
    esi = lf_add(&fl, esi, 0x40001810u, 0xFFFFFFFFu, 0x80000000u);
    /* 35033F: cmp edi, 0x100 */
    (void)lf_sub(&fl, edi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 350345: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 350348: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 35034B: jbe 0x35037d */
    if (CC_BE(fl)) goto L_35037D;
    /* 35034D: lea edx, [edi - 0x101] */
    edx = (edi + 0xFFFFFEFFu);
    /* 350353: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 350356: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 350357: jmp 0x350360 */
    goto L_350360;
L_350360: ;
    /* 350360: mov esi, ecx */
    esi = ecx;
    /* 350362: or esi, 0xff000000 */
    esi = lf_logic(&fl, esi | 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350368: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 35036B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35036E: add ecx, 0x100 */
    ecx = lf_add(&fl, ecx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 350374: sub edi, 0x100 */
    edi = lf_sub(&fl, edi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 35037A: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35037B: jne 0x350360 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_350360; }
L_35037D: ;
    /* 35037D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35037E: shl edi, 0x18 */
    edi = lf_shl(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 350381: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350383: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 350386: mov dword ptr [eax + 0x10], 0x417fc */
    U32((eax + 0x10u), 0) = (uint32_t)(0x417FCu);
    /* 35038D: mov dword ptr [eax + 0x14], 0 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x0u);
    /* 350394: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 350395: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 350398: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 350399: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 35039B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35039C: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
