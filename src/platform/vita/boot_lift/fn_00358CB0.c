/* 0x00358CB0 — elevado automáticamente de 286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00353240(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00358CB0(uint32_t eax)
{
    XB_COV(8627);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_358CB0: ;
    /* 358CB0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 358CB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358CB4: mov ebx, dword ptr [0x35fee8] */
    ebx = U32(0x0035FEE8u, 0);
    /* 358CBA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358CBB: mov ebp, dword ptr [0x36012c] */
    ebp = U32(0x0036012Cu, 0);
    /* 358CC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358CC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358CC3: mov edi, eax */
    edi = eax;
    {   /*DIAG: el contador U32(0x36012C) llega a valer basura (NaN) y el bucle llena toda la RAM con registros de 28 bytes: se acota y se registra quién llama */
        if (ebp > 64u || eax < 0x00100000u) { extern void boot_log(const char *, ...); static unsigned nd_; if (nd_++ < 20) boot_log("DIAG358CB0 destino=%X contador=%X ra=%p ebx=%X", eax, ebp, __builtin_return_address(0), ebx); if (ebp > 64u) ebp = 0; }
    }
    /* 358CC5: mov eax, dword ptr [ebx + 0xf40] */
    eax = U32((ebx + 0xF40u), 0);
    /* 358CCB: mov ecx, eax */
    ecx = eax;
    /* 358CCD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358CCE: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 358CD2: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 358CD6: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 358CDA: mov dword ptr [edi], 0x1809e0 */
    U32((edi), 0) = (uint32_t)(0x1809E0u);
    /* 358CE0: call 0x353240 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_00353240)(eax, ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* 358CE5: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 358CE9: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 358CEF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358CF0: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 358CF4: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 358CF8: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358CFB: call 0x353240 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_00353240)(eax, ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* 358D00: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 358D04: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 358D08: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 358D0E: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 358D12: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 358D16: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 358D19: fsub dword ptr [esp + 0x18] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 358D1D: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 358D21: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 358D24: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* 358D27: fstp dword ptr [edi + 0xc] */
    U32((edi + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358D2A: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* 358D2D: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 358D31: add edi, 0x1c */
    edi = lf_add(&fl, edi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 358D34: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 358D36: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 358D3C: fsub dword ptr [esp + 0x20] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 358D40: fstp dword ptr [edi - 4] */
    U32((edi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358D43: je 0x358dc4 */
    if (CC_E(fl)) goto L_358DC4;
L_358D45: ;
    /* 358D45: mov eax, dword ptr [ebx + 0xf84] */
    eax = U32((ebx + 0xF84u), 0);
    /* 358D4B: mov ecx, eax */
    ecx = eax;
    /* 358D4D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358D4E: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 358D52: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 358D56: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 358D5A: mov dword ptr [edi], 0x181e28 */
    U32((edi), 0) = (uint32_t)(0x181E28u);
    /* 358D60: call 0x353240 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_00353240)(eax, ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* 358D65: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 358D69: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 358D6F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358D70: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 358D74: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 358D78: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358D7B: call 0x353240 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_00353240)(eax, ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* 358D80: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 358D84: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 358D88: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 358D8E: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 358D92: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 358D96: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 358D99: fsub dword ptr [esp + 0x18] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 358D9D: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 358DA1: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 358DA4: add edi, 0x1c */
    edi = lf_add(&fl, edi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 358DA7: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 358DA8: fstp dword ptr [edi - 0x10] */
    U32((edi + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358DAB: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 358DAF: mov dword ptr [edi - 0xc], ecx */
    U32((edi + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 358DB2: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 358DB8: mov dword ptr [edi - 8], edx */
    U32((edi + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 358DBB: fsub dword ptr [esp + 0x20] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 358DBF: fstp dword ptr [edi - 4] */
    U32((edi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358DC2: jne 0x358d45 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_358D45; }
L_358DC4: ;
    /* 358DC4: mov eax, edi */
    eax = edi;
    /* 358DC6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 358DC7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 358DC8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 358DC9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 358DCA: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 358DCD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
