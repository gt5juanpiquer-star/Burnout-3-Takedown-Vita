/* 0x001AD4C0 — elevado automáticamente de 558 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;
static uint32_t nat_grupo_1ad4c0;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_00039F70(void);
extern void fn_0003A170(void);
extern void fn_00040710(void);
extern void fn_00040800(void);
extern void fn_001AD3F0(void);
extern void fn_001B1240(void);
extern void fn_001B2790(void);
extern void fn_001D80D0(void);
extern void fn_00243AF3(void);
extern void fn_0034F150(void);
extern void fn_0034FBE0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001AD4C0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3763);
    {   /* GUARDA (16-nov): durante el streaming esta lista de trozos de pista (cuenta S16 en [edi], entradas de 0x60 en [edi+4], cada una con
         * su malla en +0x4C) llega a veces con basura: el bucle recorría miles de entradas inventadas (tirones de 200 ms/fotograma, accesos a
         * "direcciones" que eran floats ~0x43F00000) y mandaba a dibujar datos basura. Se valida antes de usarla; si no es válida no se pinta este fotograma. */
        extern void boot_log(const char *, ...); static unsigned nmal_, nok_, maxc_;
        int32_t c_ = (edi >= 0x10000u && edi < 0x4000000u) ? (int32_t)S16(edi, 0) : -1; uint32_t b_ = c_ >= 0 ? U32(edi, 4) : 0; const char *por_ = 0; int32_t i_ = 0;
        if (c_ < 0) por_ = "lista fuera de RAM o cuenta negativa";
        else if (c_ > 2048) por_ = "cuenta enorme";
        else if (c_ > 0 && (b_ < 0x10000u || b_ + (uint32_t)c_ * 0x60u > 0x4000000u)) por_ = "entradas fuera de RAM";
        else for (i_ = 0; i_ < c_; i_++) { uint32_t m_ = U32(b_ + (uint32_t)i_ * 0x60u, 0x4C); uint32_t pr_ = m_ >= 0x10000u && m_ < 0x4000000u ? U32(m_, 0x80) : 0, ni_ = pr_ ? U32(m_, 0x84) : 0, pi_ = pr_ ? U32(m_, 0x88) : 0;
              if (m_ < 0x10000u || m_ >= 0x4000000u || pr_ < 1u || pr_ > 10u || ni_ > 0x10000u || pi_ < 0x804000u || pi_ + ni_ * 2u > 0x4000000u)      /* (16-nov) también índices dentro de la imagen del XBE (código/datos fijos): mallas basura del streaming */ { static unsigned nv_; if (nv_++ < 30) boot_log("GUARDA 1AD4C0 malla %X: prim=%u indices=%u ptr=%X (entrada %d de %d)", m_, pr_, ni_, pi_, (int)i_, c_); por_ = "malla inválida"; break; } }
        if (por_) { if (nmal_++ < 40 || (nmal_ % 500) == 0) boot_log("GUARDA 1AD4C0 #%u: %s (lista=%X cuenta=%d entradas=%X ent=%d) — no se pinta", nmal_, por_, edi, c_, b_, (int)i_); return 0; }
        {   /* DIAG (16-nov): volumen de índices de la lista (fin de vuelta: ~6 MB de órdenes por fotograma) */
            uint32_t tot_ = 0; int32_t j_; static unsigned nt_;
            for (j_ = 0; j_ < c_; j_++) { uint32_t m_ = U32(b_ + (uint32_t)j_ * 0x60u, 0x4C); tot_ += U32(m_, 0x84); }
            if (tot_ > 200000u && nt_++ < 30) boot_log("GUARDA 1AD4C0: lista %X con %d mallas y %u índices en total (primera malla %X: %u índices en %X)", edi, c_, tot_, U32(b_, 0x4C), U32(U32(b_, 0x4C), 0x84), U32(U32(b_, 0x4C), 0x88));
        }
        if ((uint32_t)c_ > maxc_) { maxc_ = (uint32_t)c_; boot_log("GUARDA 1AD4C0: nueva cuenta máxima válida %d (tras %u buenas)", c_, nok_); } nok_++;
    }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 384 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1AD4C0: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...); static unsigned dn, dm; int c_ = (int16_t)U16(edi, 0); dn++; if ((dn < 6) || ((dn & 0x3FFu) == 0) || (c_ > 500 && dm++ < 10)) boot_log("DIAG1AD4C0 edi=%X contador=%d [edi+2]=%X [edi+4]=%X [edi+8]=%X llamada#%u", edi, c_, U32((edi + 2u), 0), U32((edi + 4u), 0), U32((edi + 8u), 0), dn); }
    /* 1AD4C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD4C1: mov ebp, esp */
    ebp = esp;
    /* 1AD4C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD4C6: sub esp, 0xb8 */
    esp = lf_sub(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD4CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD4CD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD4CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD4D0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD4D2: cmp word ptr [edi], bx */
    (void)lf_sub(&fl, U16((edi), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1AD4D5: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1AD4D9: jle 0x1ad6e6 */
    if (CC_LE(fl)) goto L_1AD6E6;
    /* 1AD4DF: nop  */
L_1AD4E0: ;
    /* 1AD4E0: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1AD4E3: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD4E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD4E6: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 1AD4EA: call 0x1b1240 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B1240)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1AD4EF: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 1AD4F3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD4F4: push 0x4d6bb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6BB0u;
    /* 1AD4F9: call 0x1b2790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B2790)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1AD4FE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD501: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD503: je 0x1ad518 */
    if (CC_E(fl)) goto L_1AD518;
    /* 1AD505: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1AD509: mov edx, 1 */
    edx = 0x1u;
    /* 1AD50E: mov ecx, esi */
    ecx = esi;
    /* 1AD510: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1AD512: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD514: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_1AD518: ;
    /* 1AD518: movsx eax, word ptr [edi] */
    eax = SX16(U16((edi), 0));
    /* 1AD51B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD51C: add ebx, 0x60 */
    ebx = lf_add(&fl, ebx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD51F: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD521: jl 0x1ad4e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AD4E0; }
    /* 1AD523: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1AD527: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD529: je 0x1ad6e6 */
    if (CC_E(fl)) goto L_1AD6E6;
    /* 1AD52F: call 0x39f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00039F70)();
    /* 1AD534: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD536: cmp word ptr [edi], bx */
    (void)lf_sub(&fl, U16((edi), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1AD539: jle 0x1ad598 */
    if (CC_LE(fl)) goto L_1AD598;
    /* 1AD53B: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1AD53F: nop  */
L_1AD540: ;
    /* 1AD540: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1AD544: mov edx, 1 */
    edx = 0x1u;
    /* 1AD549: mov ecx, ebx */
    ecx = ebx;
    /* 1AD54B: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1AD54D: test edx, eax */
    (void)lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD54F: je 0x1ad585 */
    if (CC_E(fl)) goto L_1AD585;
    /* 1AD551: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1AD554: add eax, dword ptr [esp + 0x10] */
    eax = lf_add(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    nat_grupo_1ad4c0 = eax;      /* (17-nov) renderizador propio: grupo de la pasada principal de la pista */
    /* 1AD558: mov esi, dword ptr [eax + 0x4c] */
    esi = U32((eax + 0x4Cu), 0);
    /* 1AD55B: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1AD55D: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD560: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD561: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AD563: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1AD568: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* 1AD56E: mov ecx, dword ptr [esi + 0x84] */
    ecx = U32((esi + 0x84u), 0);
    /* 1AD574: mov edx, dword ptr [esi + 0x80] */
    edx = U32((esi + 0x80u), 0);
    /* 1AD57A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD57B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD57C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD57D: call 0x1d80d0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "1AD57D"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
{ extern int nativo_pista_on(void); extern int nativo_pista_malla(uint32_t, uint32_t, uint32_t);      /* (17-nov) pasada principal de la pista con el renderizador propio */
      extern int nat_sonda(uint32_t); extern int nativo_cielo(uint32_t, uint32_t); extern int nativo_cielo_on(void); extern uint32_t nat_vb_paso;      /* (18-nov) es el CIELO (programa FBCA2922): dibujo propio si el programa coincide; si no, emulado */
      if (nativo_pista_on() && nativo_cielo_on() && !(xk_diagp && nat_sonda(0x1AD57Du)) && U32(esi, 0x80) == 6u && nat_vb_paso == 28u && nativo_cielo(U32(esi, 0x84), U32(esi, 0x88))) ; else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }
    /* 1AD582: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1AD585: ;
    /* 1AD585: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1AD589: movsx eax, word ptr [edi] */
    eax = SX16(U16((edi), 0));
    /* 1AD58C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD58D: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD590: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD592: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1AD596: jl 0x1ad540 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AD540; }
L_1AD598: ;
    /* 1AD598: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 1AD59B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD59D: je 0x1ad5eb */
    if (CC_E(fl)) goto L_1AD5EB;
    /* 1AD59F: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1AD5A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD5A3: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* 1AD5A8: call 0x40710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00040710)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1AD5AD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD5AF: cmp word ptr [ebx], si */
    (void)lf_sub(&fl, U16((ebx), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 1AD5B2: jle 0x1ad5e1 */
    if (CC_LE(fl)) goto L_1AD5E1;
    /* 1AD5B4: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 1AD5B8: jmp 0x1ad5c0 */
    goto L_1AD5C0;
L_1AD5BA: ;
    /* 1AD5BA: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 1AD5BD: lea ecx, [ecx] */
    ecx = (ecx);
L_1AD5C0: ;
    /* 1AD5C0: mov ebx, dword ptr [ebx + 4] */
    ebx = U32((ebx + 0x4u), 0);
    /* 1AD5C3: add ebx, dword ptr [esp + 0x10] */
    ebx = lf_add(&fl, ebx, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AD5C7: push 0x739b60 */
    esp -= 4;
    P_U32(esp, 0) = 0x739B60u;
    /* 1AD5CC: call 0x1ad3f0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) {   /* DIAG (17-nov): grupo de malla (EBX) que recibe fn_001AD3F0; el basura del fin de vuelta es 43E11888 */
        extern void boot_log(const char *, ...); static unsigned nq_; int16_t m_ = (int16_t)U16(ebx, 0x50); uint32_t t_ = U32(ebx, 0x4C);
        if ((ebx < 0x10000u || ebx >= 0x4000000u || m_ < 0 || m_ > 512 || (m_ > 0 && (t_ < 0x10000u || t_ >= 0x4000000u))) && nq_++ < 12)
            boot_log("DIAGGRUPO 1AD5CC ebx=%X m=%d t=%X | eax=%X ecx=%X edx=%X esi=%X edi=%X ebp=%X [739B64]=%X | [esp+10]=%X [esi]=%X [esi+4]=%X", ebx, m_, t_, eax, ecx, edx, esi, edi, ebp, U32(0x739B64u, 0), P_U32(esp + 0x10u, 0), U32(esi, 0), U32(esi, 4));
    }
    eax = ((lfs_uint32_t_u_u)fn_001AD3F0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 1AD5D1: add dword ptr [esp + 0x10], 0x60 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x10u), 0), 0x60u, 0xFFFFFFFFu, 0x80000000u));
    /* 1AD5D6: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1AD5D9: movsx eax, word ptr [edx] */
    eax = SX16(U16((edx), 0));
    /* 1AD5DC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD5DD: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD5DF: jl 0x1ad5ba */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AD5BA; }
L_1AD5E1: ;
    /* 1AD5E1: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 1AD5E6: call 0x40800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00040800)(P_U32(esp, 0));
    esp += 4;
L_1AD5EB: ;
    /* 1AD5EB: call 0x3a170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0003A170)();
    /* 1AD5F0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD5F2: cmp word ptr [edi], cx */
    (void)lf_sub(&fl, U16((edi), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1AD5F5: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1AD5F9: jle 0x1ad6e6 */
    if (CC_LE(fl)) goto L_1AD6E6;
    /* 1AD5FF: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_1AD603: ;
    /* 1AD603: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1AD607: mov edx, 1 */
    edx = 0x1u;
    /* 1AD60C: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1AD60E: test eax, edx */
    (void)lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD610: je 0x1ad6cb */
    if (CC_E(fl)) goto L_1AD6CB;
    /* 1AD616: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1AD61A: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 1AD61D: mov edx, dword ptr [esi + ecx + 0x54] */
    edx = U32((esi + ecx + 0x54u), 0);
    /* 1AD621: movsx eax, word ptr [edx] */
    eax = SX16(U16((edx), 0));
    /* 1AD624: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD626: mov ecx, dword ptr [esi + 0x4c] */
    ecx = U32((esi + 0x4Cu), 0);
    /* 1AD629: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1AD62D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1AD630: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1AD633: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1AD636: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1AD639: test byte ptr [ecx + eax*8 + 0x25], 2 */
    (void)lf_logic(&fl, U8((ecx + eax * 8 + 0x25u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1AD63E: lea ebx, [ecx + eax*8] */
    ebx = (ecx + eax * 8);
    /* 1AD641: je 0x1ad676 */
    if (CC_E(fl)) goto L_1AD676;
    /* 1AD643: fld dword ptr [ebx + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x1Cu), 0)));
    /* 1AD646: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD649: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 1AD64C: call 0x243af3 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_00243AF3)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 1AD651: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AD654: fsubr dword ptr [ebx + 0x1c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ebx + 0x1Cu), 0))), fp[0]);
    /* 1AD657: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD65A: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1AD660: fsubr dword ptr [0x3b1a4c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 1AD666: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1AD66C: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 1AD670: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1AD674: jmp 0x1ad68f */
    goto L_1AD68F;
L_1AD676: ;
    /* 1AD676: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AD679: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1AD67F: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1AD685: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1AD68B: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
L_1AD68F: ;
    /* 1AD68F: mov ecx, 0x63 */
    ecx = 0x63u;
    /* 1AD694: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 1AD699: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1AD69B: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD69E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD69F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AD6A1: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1AD6A6: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1AD6AA: mov edx, dword ptr [eax + 0x88] */
    edx = U32((eax + 0x88u), 0);
    /* 1AD6B0: mov ecx, dword ptr [eax + 0x84] */
    ecx = U32((eax + 0x84u), 0);
    /* 1AD6B6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD6B7: mov edx, dword ptr [eax + 0x80] */
    edx = U32((eax + 0x80u), 0);
    /* 1AD6BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD6BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD6BF: call 0x1d80d0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "1AD6BF"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
{ extern int nativo_pista_on(void); extern int nativo_pista_malla(uint32_t, uint32_t, uint32_t);      /* (17-nov) 2.ª pasada de 1AD4C0 (c99 propio) con el renderizador propio */
      extern uint32_t nat_c99x; if (nativo_pista_on() && nativo_pista_malla(esi - 0x40u, eax, 0)) ; /* (18-nov) el desplazamiento c99 lo hace la variante 58551305 */ else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }
    /* 1AD6C4: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1AD6C8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1AD6CB: ;
    /* 1AD6CB: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1AD6CF: movsx eax, word ptr [edi] */
    eax = SX16(U16((edi), 0));
    /* 1AD6D2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD6D3: add esi, 0x60 */
    esi = lf_add(&fl, esi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD6D6: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD6D8: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1AD6DC: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 1AD6E0: jl 0x1ad603 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AD603; }
L_1AD6E6: ;
    /* 1AD6E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AD6E7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AD6E8: mov esp, ebp */
    esp = ebp;
    /* 1AD6EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AD6EB: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
