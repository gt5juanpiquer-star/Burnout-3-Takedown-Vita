/* 0x003575F0 — elevado automáticamente de 532 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351F70(void);
extern void fn_00356E60(void);
extern void fn_00357070(void);
extern void fn_0035B750(void);
extern void fn_0035B7F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_v)(void);

uint32_t fn_003575F0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8612);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_3575F0: ;
    { extern void xk_vig(const char *); xk_vig("entra 3575F0"); }   /*DIAG*/
    /* 3575F0: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3575F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3575F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3575F5: mov edi, eax */
    edi = eax;
    /* 3575F7: mov edx, edi */
    edx = edi;
    /* 3575F9: and edx, 0x1f */
    edx = lf_logic(&fl, edx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3575FC: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3575FF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 357600: cmp edx, 0xd */
    (void)lf_sub(&fl, edx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 357603: mov esi, ecx */
    esi = ecx;
    /* 357605: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 357607: ja 0x3577c8 */
    if (CC_A(fl)) goto L_3577C8;
    /* 35760D: jmp dword ptr [edx*4 + 0x357804] */
    switch (edx) {
    case 0: goto L_357614;
    case 1: goto L_3577C8;
    case 2: goto L_3577C8;
    case 3: goto L_3577C8;
    case 4: goto L_35775E;
    case 5: goto L_357775;
    case 6: goto L_357775;
    case 7: goto L_35778D;
    case 8: goto L_3577B3;
    case 9: goto L_3577C8;
    case 10: goto L_357716;
    case 11: goto L_357743;
    case 12: goto L_35771C;
    case 13: goto L_357749;
    default: goto Lret;
    }
L_357614: ;
    /* 357614: mov edi, dword ptr [esi + 0x1c8] */
    edi = U32((esi + 0x1C8u), 0);
    /* 35761A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35761B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35761C: mov ebp, eax */
    ebp = eax;
    /* 35761E: mov ecx, eax */
    ecx = eax;
    /* 357620: and ebp, 7 */
    ebp = lf_logic(&fl, ebp & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 357623: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 357626: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 357628: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 35762C: mov eax, dword ptr [esi + 0x1c0] */
    eax = U32((esi + 0x1C0u), 0);
    /* 357632: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357634: mov ebx, edi */
    ebx = edi;
    /* 357636: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357638: and ecx, 8 */
    ecx = lf_logic(&fl, ecx & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35763B: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35763D: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 357641: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 357645: jg 0x357663 */
    if (CC_G(fl)) goto L_357663;
    /* 357647: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357649: je 0x357656 */
    if (CC_E(fl)) goto L_357656;
    /* 35764B: mov edi, 1 */
    edi = 0x1u;
    /* 357650: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 357652: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
L_357656: ;
    /* 357656: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357658: mov edi, eax */
    edi = eax;
    /* 35765A: jne 0x35765f */
    if (CC_NE(fl)) goto L_35765F;
    /* 35765C: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_35765F: ;
    /* 35765F: mov ebx, edi */
    ebx = edi;
    /* 357661: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
L_357663: ;
    /* 357663: lea eax, [edi + ebp] */
    eax = (edi + ebp);
    /* 357666: mov dword ptr [esi + 0x1c4], eax */
    U32((esi + 0x1C4u), 0) = (uint32_t)(eax);
    /* 35766C: cmp dword ptr [esi + 0x1d4], edx */
    (void)lf_sub(&fl, U32((esi + 0x1D4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357672: mov dword ptr [esi + 0x1c8], edi */
    U32((esi + 0x1C8u), 0) = (uint32_t)(edi);
    /* 357678: je 0x3576a0 */
    if (CC_E(fl)) goto L_3576A0;
    /* 35767A: mov ecx, esi */
    ecx = esi;
    /* 35767C: call 0x356e60 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_v)fn_00356E60)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 357681: mov ecx, dword ptr [esi + 0x1d4] */
    ecx = U32((esi + 0x1D4u), 0);
    /* 357687: imul ecx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 35768A: add ecx, dword ptr [esi + 0x1d8] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x1D8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 357690: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357692: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 357696: jns 0x3576a0 */
    if (CC_NS(fl)) goto L_3576A0;
    /* 357698: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
L_3576A0: ;
    /* 3576A0: mov eax, dword ptr [esi + 0x1cc] */
    eax = U32((esi + 0x1CCu), 0);
    /* 3576A6: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3576A9: lea ecx, [eax + eax*2 + 0x5d] */
    ecx = (eax + eax * 2 + 0x5Du);
    /* 3576AD: mov dword ptr [esi + ecx*4], 1 */
    U32((esi + ecx * 4), 0) = (uint32_t)(0x1u);
    /* 3576B4: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 3576B8: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 3576BB: lea eax, [esi + edx*4] */
    eax = (esi + edx * 4);
    /* 3576BE: mov dword ptr [eax + 0x178], edi */
    U32((eax + 0x178u), 0) = (uint32_t)(edi);
    /* 3576C4: mov dword ptr [eax + 0x17c], ecx */
    U32((eax + 0x17Cu), 0) = (uint32_t)(ecx);
    /* 3576CA: inc dword ptr [esi + 0x1cc] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1CCu), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x1CCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3576D0: call 0x357070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00357070)(esi);
    /* 3576D5: mov eax, dword ptr [esi + 0x18c] */
    eax = U32((esi + 0x18Cu), 0);
    /* 3576DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3576DD: je 0x357714 */
    if (CC_E(fl)) goto L_357714;
    /* 3576DF: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 3576E3: mov edx, dword ptr [esi + 0x1cc] */
    edx = U32((esi + 0x1CCu), 0);
    /* 3576E9: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 3576ED: mov ecx, dword ptr [esi + 0x1d4] */
    ecx = U32((esi + 0x1D4u), 0);
    /* 3576F3: imul ecx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3576F6: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 3576FA: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 3576FE: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 357702: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 357706: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357707: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 35770B: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    {   /*DIAG*/ extern void boot_log(const char *, ...); static unsigned dn; if (dn++ < 8 || (eax >= 0x40000u && eax < 0x41000u)) boot_log("DIAG3575F0 callback=%X esi=%X [esi+18C]=%X dev=%X cuenta=%u", eax, esi, U32((esi + 0x18Cu), 0), U32(0x35FEE8u, 0), dn); }
    /* 35770F: call eax */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, eax)(ecx, P_U32(esp, 0));
    /* 357711: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_357714: ;
    /* 357714: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 357715: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_357716: ;
    /* 357716: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 357717: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 357718: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35771B: ret  */
    goto Lret;
L_35771C: ;
    /* 35771C: mov ecx, dword ptr [0x35da90] */
    ecx = U32(0x0035DA90u, 0);
    /* 357722: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 357725: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 357726: lea eax, [eax*4 + 0x35dca4] */
    eax = (eax * 4 + 0x35DCA4u);
    /* 35772D: mov dword ptr [0x35da90], ecx */
    U32(0x0035DA90u, 0) = (uint32_t)(ecx);
    /* 357733: call 0x35b750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035B750)(eax);
    /* 357738: call 0x351f70 */
    xb_pila_sp = esp - 16;
    { extern volatile unsigned xk_vac_sitio; xk_vac_sitio = 3; }
    eax = ((lfs_uint32_t_v)fn_00351F70)();
    /* 35773D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35773E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35773F: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 357742: ret  */
    goto Lret;
L_357743: ;
    /* 357743: dec dword ptr [0x35da90] */
    { uint32_t lf_c = fl.cf;
      U32(0x0035DA90u, 0) = (uint32_t)(lf_dec(&fl, U32(0x0035DA90u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_357749: ;
    /* 357749: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35774E: call 0x35b750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035B750)(eax);
    /* 357753: call 0x351f70 */
    xb_pila_sp = esp - 16;
    { extern volatile unsigned xk_vac_sitio; xk_vac_sitio = 4; }
    eax = ((lfs_uint32_t_v)fn_00351F70)();
    /* 357758: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 357759: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35775A: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35775D: ret  */
    goto Lret;
L_35775E: ;
    /* 35775E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 357760: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 357762: add esi, 0x1a4 */
    esi = lf_add(&fl, esi, 0x1A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 357768: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357769: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 35776F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 357770: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 357771: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 357774: ret  */
    goto Lret;
L_357775: ;
    /* 357775: mov eax, dword ptr [ecx + 0x401a88] */
    eax = U32((ecx + 0x401A88u), 0);
    /* 35777B: mov ecx, dword ptr [ecx + 0x40186c] */
    ecx = U32((ecx + 0x40186Cu), 0);
    /* 357781: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357782: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 357784: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 357787: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 357788: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 357789: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35778C: ret  */
    goto Lret;
L_35778D: ;
    /* 35778D: mov dword ptr [ecx + 0x400750], 0xe00050 */
    U32((ecx + 0x400750u), 0) = (uint32_t)(0xE00050u);
    /* 357797: mov dword ptr [ecx + 0x400754], eax */
    U32((ecx + 0x400754u), 0) = (uint32_t)(eax);
    /* 35779D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35779E: mov dword ptr [ecx + 0x400750], 0xdf0008 */
    U32((ecx + 0x400750u), 0) = (uint32_t)(0xDF0008u);
    /* 3577A8: mov dword ptr [ecx + 0x400754], eax */
    U32((ecx + 0x400754u), 0) = (uint32_t)(eax);
    /* 3577AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3577AF: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3577B2: ret  */
    goto Lret;
L_3577B3: ;
    /* 3577B3: mov eax, dword ptr [ecx + 0x401a88] */
    eax = U32((ecx + 0x401A88u), 0);
    /* 3577B9: mov edx, dword ptr [ecx + 0x40186c] */
    edx = U32((ecx + 0x40186Cu), 0);
    /* 3577BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3577C0: mov dword ptr [eax + ecx], edx */
    U32((eax + ecx), 0) = (uint32_t)(edx);
    /* 3577C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3577C4: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3577C7: ret  */
    goto Lret;
L_3577C8: ;
    /* 3577C8: push 0x35cae8 */
    esp -= 4;
    P_U32(esp, 0) = 0x35CAE8u;
    /* 3577CD: call 0x35b7f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0035B7F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 3577D2: mov esi, dword ptr [0xfd40014c] */
    esi = U32(0xFD40014Cu, 0);
    /* 3577D8: push 0x3b167c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B167Cu;
    /* 3577DD: call 0x35b7f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0035B7F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 3577E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3577E3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3577E5: and esi, 0xff */
    esi = lf_logic(&fl, esi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3577EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3577EC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3577EE: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3577F0: push 0x35caa0 */
    esp -= 4;
    P_U32(esp, 0) = 0x35CAA0u;
    /* 3577F5: call 0x35b7f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0035B7F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 3577FA: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3577FD: int3  */
    /* 3577FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3577FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 357800: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 357803: ret  */
    goto Lret;
Lret:
    { extern void xk_vig(const char *); xk_vig("fin 3575F0"); }   /*DIAG*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
