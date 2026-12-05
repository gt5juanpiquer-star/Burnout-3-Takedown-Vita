/* 0x001C77F0 — elevado automáticamente de 399 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — The quad emitter `FUN_001C7430(EAX=verts, [esp+4]=node, count, uvs)` adds || `FUN_001C7430` (rect batch) and `FUN_001C7710` (strip batch) call */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C6CE0(void);
extern void fn_001C6D80(void);
extern void fn_001C6DE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001C77F0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4092);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 8 || a_s1 > 1000u) { static unsigned nb; if (nb++ < 40) boot_log("R77F0 #%u eax=%X ecx=%X s0=%X s1=%X(%d) s2=%X [4A1F20]=%X 557E24=%X HSM=%X", nq, eax, ecx, a_s0, a_s1, (int)a_s1, a_s2, U32(0x4A1F20u, 0), U32(0x557E24u, 0), U32(0x567534u, 0)); } } /* PGFN */
    if (U32(0x567534u, 0) == 0x5678C8u && eax == 0x49FE90u) { extern void boot_log(const char *, ...); static unsigned nq5; if (nq5++ < 12) { float v[24]; int q; for (q = 0; q < 24; q++) { union { uint32_t u; float f; } t; t.u = U32(eax + 4u * (uint32_t)q, 0); v[q] = t.f; }
        boot_log("R77F0C eax=%X ecx=%X s0=%X s1=%d s2=%X | %g %g %g %g %g %g %g %g | %g %g %g %g %g %g %g %g | %g %g %g %g %g %g %g %g", eax, ecx, a_s0, (int)a_s1, a_s2, v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7], v[8], v[9], v[10], v[11], v[12], v[13], v[14], v[15], v[16], v[17], v[18], v[19], v[20], v[21], v[22], v[23]); } } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1C77F0: ;
    /* 1C77F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C77F1: mov ebp, esp */
    ebp = esp;
    /* 1C77F3: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C77F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C77F7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C77F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C77F9: mov edi, eax */
    edi = eax;
    /* 1C77FB: cmp dword ptr [0x4a1f20], 2 */
    (void)lf_sub(&fl, U32(0x004A1F20u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7802: je 0x1c7978 */
    if (CC_E(fl)) goto L_1C7978;
    /* 1C7808: call 0x1c6ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6CE0)(ecx);
    /* 1C780D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C780F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1C7812: call 0x1c6de0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C6DE0)(esi);
    /* 1C7817: mov esi, dword ptr [0x4a1f5c] */
    esi = U32(0x004A1F5Cu, 0);
    /* 1C781D: mov eax, 0x100 */
    eax = 0x100u;
    /* 1C7822: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7824: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7827: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1C782A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C782D: mov ebx, eax */
    ebx = eax;
    /* 1C782F: sub eax, dword ptr [ebp - 4] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C7832: cmova ebx, dword ptr [ebp - 4] */
    if (CC_A(fl)) { ebx = U32((ebp + 0xFFFFFFFCu), 0); }
    /* 1C7836: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 1C7839: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C783C: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 1C783F: jmp 0x1c7847 */
    goto L_1C7847;
L_1C7841: ;
    /* 1C7841: mov esi, dword ptr [0x4a1f5c] */
    esi = U32(0x004A1F5Cu, 0);
L_1C7847: ;
    /* 1C7847: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7849: jg 0x1c7872 */
    if (CC_G(fl)) goto L_1C7872;
    /* 1C784B: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6D80)();
    /* 1C7850: mov dword ptr [ebp - 8], 0x40 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x40u);
    /* 1C7857: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C785A: mov ebx, eax */
    ebx = eax;
    /* 1C785C: sub eax, dword ptr [ebp - 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C785F: cmova ebx, dword ptr [ebp - 8] */
    if (CC_A(fl)) { ebx = U32((ebp + 0xFFFFFFF8u), 0); }
    /* 1C7863: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 1C7866: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C7869: mov esi, dword ptr [0x4a1f5c] */
    esi = U32(0x004A1F5Cu, 0);
    /* 1C786F: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
L_1C7872: ;
    /* 1C7872: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C7875: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7877: lea edx, [esi + esi*2] */
    edx = (esi + esi * 2);
    /* 1C787A: lea edx, [edx*8 + 0x753328] */
    edx = (edx * 8 + 0x753328u);
    /* 1C7881: lea ecx, [esi + ecx*4] */
    ecx = (esi + ecx * 4);
    /* 1C7884: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1C7887: mov dword ptr [0x4a1f5c], ecx */
    U32(0x004A1F5Cu, 0) = (uint32_t)(ecx);
    /* 1C788D: lea eax, [edx + 0x54] */
    eax = (edx + 0x54u);
L_1C7890: ;
    /* 1C7890: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1C7893: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7897: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 1C789B: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 1C78A0: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C78A5: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* 1C78AA: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1C78AD: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1C78AF: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 1C78B4: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C78B7: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1C78BA: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1C78BD: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 1C78BF: mov dword ptr [eax - 0x4c], ebx */
    U32((eax + 0xFFFFFFB4u), 0) = (uint32_t)(ebx);
    /* 1C78C2: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 1C78C5: mov dword ptr [eax - 0x48], ebx */
    U32((eax + 0xFFFFFFB8u), 0) = (uint32_t)(ebx);
    /* 1C78C8: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1C78CB: mov dword ptr [eax - 0x44], ebx */
    U32((eax + 0xFFFFFFBCu), 0) = (uint32_t)(ebx);
    /* 1C78CE: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C78D2: addss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x8u), 0);
    /* 1C78D7: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C78DA: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 1C78DF: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C78E4: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* 1C78E9: mov esi, dword ptr [ebp - 0x20] */
    esi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C78EC: mov dword ptr [eax - 0x24], esi */
    U32((eax + 0xFFFFFFDCu), 0) = (uint32_t)(esi);
    /* 1C78EF: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C78F2: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1C78F7: mov esi, dword ptr [ebp - 0x1c] */
    esi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C78FA: mov dword ptr [eax - 0x20], esi */
    U32((eax + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 1C78FD: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1C78FF: movss xmm0, dword ptr [eax - 0x20] */
    xm0.u[0] = U32((eax + 0xFFFFFFE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7904: mov dword ptr [eax - 0x1c], esi */
    U32((eax + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 1C7907: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 1C790A: mov dword ptr [eax - 0x18], esi */
    U32((eax + 0xFFFFFFE8u), 0) = (uint32_t)(esi);
    /* 1C790D: mov dword ptr [eax - 0x14], ebx */
    U32((eax + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 1C7910: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7913: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1C7916: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1C7918: mov dword ptr [eax - 0x3c], ecx */
    U32((eax + 0xFFFFFFC4u), 0) = (uint32_t)(ecx);
    /* 1C791B: movss dword ptr [eax - 0x38], xmm0 */
    U32((eax + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* 1C7920: mov ecx, dword ptr [eax - 0x4c] */
    ecx = U32((eax + 0xFFFFFFB4u), 0);
    /* 1C7923: movss xmm0, dword ptr [eax - 0x18] */
    xm0.u[0] = U32((eax + 0xFFFFFFE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7928: mov dword ptr [eax - 0x34], ecx */
    U32((eax + 0xFFFFFFCCu), 0) = (uint32_t)(ecx);
    /* 1C792B: movss dword ptr [eax - 0x30], xmm0 */
    U32((eax + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* 1C7930: mov dword ptr [eax - 0x2c], ebx */
    U32((eax + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 1C7933: mov ecx, dword ptr [eax - 0x24] */
    ecx = U32((eax + 0xFFFFFFDCu), 0);
    /* 1C7936: movss xmm0, dword ptr [eax - 0x50] */
    xm0.u[0] = U32((eax + 0xFFFFFFB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C793B: mov dword ptr [eax - 0xc], ecx */
    U32((eax + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 1C793E: movss dword ptr [eax - 8], xmm0 */
    U32((eax + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 1C7943: mov ecx, dword ptr [eax - 0x1c] */
    ecx = U32((eax + 0xFFFFFFE4u), 0);
    /* 1C7946: movss xmm0, dword ptr [eax - 0x48] */
    xm0.u[0] = U32((eax + 0xFFFFFFB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C794B: mov dword ptr [eax - 4], ecx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 1C794E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C7951: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1C7955: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7958: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 1C795B: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C795E: add eax, 0x60 */
    eax = lf_add(&fl, eax, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7961: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C7962: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7964: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 1C7967: jg 0x1c7890 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C7890; }
    /* 1C796D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C7970: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7972: jg 0x1c7841 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C7841; }
L_1C7978: ;
    /* 1C7978: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C7979: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C797A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C797B: mov esp, ebp */
    esp = ebp;
    /* 1C797D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C797E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
