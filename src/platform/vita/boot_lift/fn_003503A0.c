extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x003503A0 — elevado automáticamente de 721 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "../plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif
#include <string.h>
extern void fn_00351830(void);
extern void fn_00351C80(void);
extern void fn_003593E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

int xk_d3d_nat_fn(uint32_t a);
void fn_003503A0_nat(uint32_t a, uint32_t cnt, uint32_t src);
uint32_t fn_003503A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    {   /* GUARDA (16-nov): bloqueo de fin de vuelta — un dibujo indexado con un número absurdo de índices (malla de pista corrupta al
         * recargar zonas) iba pidiendo sitio a la cola en trozos de 512 KB sin acabar nunca (351C80 al 100 %, ~60 MB/s de órdenes).
         * a_s1 = palabras de 4 bytes de índices, a_s2 = puntero a los índices. */
        extern void boot_log(const char *, ...); extern const char *volatile xk_sin_ult; static unsigned ng_; extern const char *volatile xk_3503_q; const char *q_ = xk_3503_q; xk_3503_q = 0; extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; const char *q2_ = xk_3503_q2; xk_3503_q2 = 0;      /* sin etiqueta = llegó por otra vía (puntero) */
        if (a_s1 > 0x20000u || (a_s1 && (a_s2 < 0x10000u || a_s2 >= 0x4000000u || a_s2 + a_s1 * 4u > 0x4000000u))) {
            if (ng_++ < 30) { extern uint32_t xk_3503_r[4]; boot_log("GUARDA 3503A0: dibujo indexado descartado prim=%X palabras=%X indices=%X desde=%s ecx=%X esi=%X edi=%X ebx=%X | x86 %s eax=%X ecx=%X edx=%X esi=%X edi=%X ebx=%X | ultima_nativa=%s", a_s0, a_s1, a_s2, q_ ? q_ : "OTRA VIA", xk_3503_r[0], xk_3503_r[1], xk_3503_r[2], xk_3503_r[3], q2_ ? q2_ : "-", xk_3503_r2[0], xk_3503_r2[1], xk_3503_r2[2], xk_3503_r2[3], xk_3503_r2[4], xk_3503_r2[5], xk_sin_ult ? xk_sin_ult : "-"); }
            return 0;
        }
    }
    if (__builtin_expect(xk_diagp, 0)) { extern void nat_censo(uint32_t, uint32_t); nat_censo(0, a_s1); }      /* CENSO de dibujo (diag.on) */
    { extern uint32_t nat_vs_hash(void); extern void nat_censo_emu(int, uint32_t, uint32_t, uint32_t); extern uint32_t nat_vb_paso; static int ce_ = -1; if (ce_ < 0) { ce_ = xk_bandera("ux0:data/burnout3/censo_emu.on"); } if (ce_ && U32(0x567534u, 0) == 0x567560u) nat_censo_emu(1, nat_vs_hash(), a_s1, nat_vb_paso); }      /* (18-nov) censo de lo emulado por llamador (censo_emu.on) */
    { extern int nativo_gen_idx(uint32_t, uint32_t, uint32_t); if (nativo_gen_idx(a_s0, a_s1, a_s2)) return 0; }      /* (12-dic) dibujo genérico propio */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x003503A0U), 0)) { fn_003503A0_nat(a_s0, a_s1, a_s2); return 0; }
    XB_COV(8482);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3503A0: ;
    /* 3503A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3503A1: mov ebp, esp */
    ebp = esp;
    /* 3503A3: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3503A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3503A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3503A8: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3503AE: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 3503B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3503B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3503B3: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 3503B6: call 0x3593e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_003593E0)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 3503BB: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* 3503BE: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 3503C4: or ebx, 0x800 */
    ebx = lf_logic(&fl, ebx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 3503CA: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 3503CD: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3503CF: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 3503D2: add ecx, 0x200 */
    ecx = lf_add(&fl, ecx, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 3503D8: lea edx, [eax + 0x824] */
    edx = (eax + 0x824u);
    /* 3503DE: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3503E0: jb 0x35040b */
    if (CC_B(fl)) goto L_35040B;
    /* 3503E2: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3503E7: mov ecx, eax */
    ecx = eax;
    /* 3503E9: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3503EB: cmp eax, 0xa28 */
    (void)lf_sub(&fl, eax, 0xA28u, 0xFFFFFFFFu, 0x80000000u);
    /* 3503F0: jae 0x3503f7 */
    if (CC_AE(fl)) goto L_3503F7;
    /* 3503F2: mov eax, 0xa28 */
    eax = 0xA28u;
L_3503F7: ;
    /* 3503F7: cmp ecx, 0xa28 */
    (void)lf_sub(&fl, ecx, 0xA28u, 0xFFFFFFFFu, 0x80000000u);
    /* 3503FD: jae 0x350404 */
    if (CC_AE(fl)) goto L_350404;
    /* 3503FF: mov ecx, 0xa28 */
    ecx = 0xA28u;
L_350404: ;
    /* 350404: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350405: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350406: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35040B: ;
    /* 35040B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 35040E: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 350411: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 350417: lea ebx, [eax + 8] */
    ebx = (eax + 0x8u);
    /* 35041A: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 35041D: mov eax, ebx */
    eax = ebx;
    /* 35041F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350421: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 350424: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 350427: lea ecx, [eax + eax + 0x3e] */
    ecx = (eax + eax + 0x3Eu);
    /* 35042B: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35042D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35042E: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 350431: jb 0x3505f7 */
    if (CC_B(fl)) goto L_3505F7;
    /* 350437: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350439: je 0x350478 */
    if (CC_E(fl)) goto L_350478;
    /* 35043B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35043C: mov ecx, eax */
    ecx = eax;
    /* 35043E: shl ecx, 0x12 */
    ecx = lf_shl(&fl, ecx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 350441: add ecx, 0x40001800 */
    ecx = lf_add(&fl, ecx, 0x40001800u, 0xFFFFFFFFu, 0x80000000u);
    /* 350447: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 35044A: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 35044C: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 35044F: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 350452: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350455: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 350458: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 35045A: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 35045D: lea ecx, [eax*4] */
    ecx = (eax * 4);
    /* 350464: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350466: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350468: lea ebx, [ebx + ecx + 4] */
    ebx = (ebx + ecx + 0x4u);
    /* 35046C: lea edx, [edx + eax*2] */
    edx = (edx + eax * 2);
    /* 35046F: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 350472: mov dword ptr [ebp + 0x10], esi */
    U32((ebp + 0x10u), 0) = (uint32_t)(esi);
    /* 350475: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
L_350478: ;
    /* 350478: mov eax, 0x804021 */
    eax = 0x804021u;
    /* 35047D: mul edx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 35047F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 350482: mov ecx, eax */
    ecx = eax;
    /* 350484: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 350486: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350488: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35048A: shr ecx, 9 */
    ecx = lf_shr(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 35048D: imul ecx, ecx, 0x3fe */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3FEu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 350493: mov edx, eax */
    edx = eax;
    /* 350495: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350497: cmp edx, 0x3e */
    (void)lf_sub(&fl, edx, 0x3Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 35049A: jb 0x3504a5 */
    if (CC_B(fl)) goto L_3504A5;
    /* 35049C: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35049E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35049F: and edx, 0xfffffff0 */
    edx = lf_logic(&fl, edx & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3504A2: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3504A3: jmp 0x3504aa */
    goto L_3504AA;
L_3504A5: ;
    /* 3504A5: mov edx, 0x1ff */
    edx = 0x1FFu;
L_3504AA: ;
    /* 3504AA: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 3504AD: lea ecx, [ecx] */
    ecx = (ecx);
L_3504B0: ;
    /* 3504B0: mov eax, edx */
    eax = edx;
    /* 3504B2: shl eax, 0x12 */
    eax = lf_shl(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 3504B5: add eax, 0x40001800 */
    eax = lf_add(&fl, eax, 0x40001800u, 0xFFFFFFFFu, 0x80000000u);
    /* 3504BA: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* IDX_copia: bucle MMX de copia de índices sustituido por memcpy */
    memcpy((void *)xb_ea(ebx + 4u), (const void *)xb_ea(U32((ebp + 0x10u), 0)), (size_t)edx * 4u);
    /* 350571: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 350574: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 350577: lea eax, [edx*4] */
    eax = (edx * 4);
    /* 35057E: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 350580: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 350583: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 350586: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350588: lea eax, [eax + ebx + 4] */
    eax = (eax + ebx + 0x4u);
    /* 35058C: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 35058E: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 350594: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 350596: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 350599: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 35059C: add edx, 0x200 */
    edx = lf_add(&fl, edx, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 3505A2: lea ecx, [eax + 0x810] */
    ecx = (eax + 0x810u);
    /* 3505A8: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3505AA: mov dword ptr [ebp + 0x10], esi */
    U32((ebp + 0x10u), 0) = (uint32_t)(esi);
    /* 3505AD: jb 0x3505d8 */
    if (CC_B(fl)) goto L_3505D8;
    /* 3505AF: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3505B4: mov ecx, eax */
    ecx = eax;
    /* 3505B6: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3505B8: cmp eax, 0xa14 */
    (void)lf_sub(&fl, eax, 0xA14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3505BD: jae 0x3505c4 */
    if (CC_AE(fl)) goto L_3505C4;
    /* 3505BF: mov eax, 0xa14 */
    eax = 0xA14u;
L_3505C4: ;
    /* 3505C4: cmp ecx, 0xa14 */
    (void)lf_sub(&fl, ecx, 0xA14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3505CA: jae 0x3505d1 */
    if (CC_AE(fl)) goto L_3505D1;
    /* 3505CC: mov ecx, 0xa14 */
    ecx = 0xA14u;
L_3505D1: ;
    /* 3505D1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3505D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3505D3: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3505D8: ;
    /* 3505D8: mov ebx, eax */
    ebx = eax;
    /* 3505DA: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3505DD: cmp eax, 0x3fe */
    (void)lf_sub(&fl, eax, 0x3FEu, 0xFFFFFFFFu, 0x80000000u);
    /* 3505E2: mov edx, 0x1ff */
    edx = 0x1FFu;
    /* 3505E7: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 3505EA: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 3505ED: jae 0x3504b0 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_3504B0; }
    /* 3505F3: emms  */
    /* 3505F5: mov edx, eax */
    edx = eax;
L_3505F7: ;
    /* 3505F7: mov eax, edx */
    eax = edx;
    /* 3505F9: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3505FB: mov ecx, eax */
    ecx = eax;
    /* 3505FD: shl ecx, 0x12 */
    ecx = lf_shl(&fl, ecx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 350600: add ecx, 0x40001800 */
    ecx = lf_add(&fl, ecx, 0x40001800u, 0xFFFFFFFFu, 0x80000000u);
    /* 350606: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 350609: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 35060B: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 35060E: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 350611: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350614: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 350617: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 350619: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 35061C: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35061F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350621: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 350624: lea ebx, [ebx + eax + 4] */
    ebx = (ebx + eax + 0x4u);
    /* 350628: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 350629: je 0x35063a */
    if (CC_E(fl)) goto L_35063A;
    /* 35062B: movzx eax, word ptr [ecx] */
    eax = U16((ecx), 0);
    /* 35062E: mov dword ptr [ebx], 0x41808 */
    U32((ebx), 0) = (uint32_t)(0x41808u);
    /* 350634: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 350637: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_35063A: ;
    /* 35063A: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35063D: mov dword ptr [ebx], 0x417fc */
    U32((ebx), 0) = (uint32_t)(0x417FCu);
    /* 350643: mov dword ptr [ebx + 4], 0 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x0u);
    /* 35064A: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 35064D: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 350650: mov edx, eax */
    edx = eax;
    /* 350652: and edx, 0xffffe7ff */
    edx = lf_logic(&fl, edx & 0xFFFFE7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 350658: test ah, 0x10 */
    (void)lf_logic(&fl, HI8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 35065B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35065C: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 35065E: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 350661: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 350662: je 0x35066b */
    if (CC_E(fl)) goto L_35066B;
    /* 350664: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 350666: call 0x351830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351830)(P_U32(esp, 0));
    esp += 4;
L_35066B: ;
    /* 35066B: mov esp, ebp */
    esp = ebp;
    /* 35066D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35066E: ret 0xc */
    goto Lret;
Lret:
    xk_cr(9, "003503A0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
