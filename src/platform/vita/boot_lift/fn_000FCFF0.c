/* 0x000FCFF0 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FC700(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000FCFF0(uint32_t eax)
{
    XB_COV(2952);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_FCFF0: ;
    /* FCFF0: mov ecx, dword ptr [0x4a2144] */
    ecx = U32(0x004A2144u, 0);
    /* FCFF6: cmp cx, 0xffff */
    (void)lf_sub(&fl, LO16(ecx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FCFFB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FCFFC: mov esi, eax */
    esi = eax;
    /* FCFFE: jne 0xfd002 */
    if (CC_NE(fl)) goto L_FD002;
    /* FD000: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_FD002: ;
    /* FD002: mov dx, word ptr [esi + 0x30dc4] */
    SET_LO16(edx, U16((esi + 0x30DC4u), 0));
    /* FD009: cmp dx, 0x5555 */
    (void)lf_sub(&fl, LO16(edx), 0x5555u, 0xFFFFu, 0x8000u);
    /* FD00E: jae 0xfd017 */
    if (CC_AE(fl)) goto L_FD017;
    /* FD010: cmp cx, 0xaaaa */
    (void)lf_sub(&fl, LO16(ecx), 0xAAAAu, 0xFFFFu, 0x8000u);
    /* FD015: ja 0xfd086 */
    if (CC_A(fl)) goto L_FD086;
L_FD017: ;
    /* FD017: cmp cx, 0x5555 */
    (void)lf_sub(&fl, LO16(ecx), 0x5555u, 0xFFFFu, 0x8000u);
    /* FD01C: jae 0xfd025 */
    if (CC_AE(fl)) goto L_FD025;
    /* FD01E: cmp dx, 0xaaaa */
    (void)lf_sub(&fl, LO16(edx), 0xAAAAu, 0xFFFFu, 0x8000u);
    /* FD023: ja 0xfd02a */
    if (CC_A(fl)) goto L_FD02A;
L_FD025: ;
    /* FD025: cmp dx, cx */
    (void)lf_sub(&fl, LO16(edx), LO16(ecx), 0xFFFFu, 0x8000u);
    /* FD028: ja 0xfd086 */
    if (CC_A(fl)) goto L_FD086;
L_FD02A: ;
    /* FD02A: cmp cx, 0x5555 */
    (void)lf_sub(&fl, LO16(ecx), 0x5555u, 0xFFFFu, 0x8000u);
    /* FD02F: jae 0xfd03f */
    if (CC_AE(fl)) goto L_FD03F;
    /* FD031: cmp dx, 0xaaaa */
    (void)lf_sub(&fl, LO16(edx), 0xAAAAu, 0xFFFFu, 0x8000u);
    /* FD036: jbe 0xfd03f */
    if (CC_BE(fl)) goto L_FD03F;
    /* FD038: mov eax, ecx */
    eax = ecx;
    /* FD03A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* FD03C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD03D: jmp 0xfd043 */
    goto L_FD043;
L_FD03F: ;
    /* FD03F: mov eax, ecx */
    eax = ecx;
    /* FD041: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_FD043: ;
    /* FD043: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FD044: mov bl, byte ptr [0x45bd80] */
    SET_LO8(ebx, U8(0x0045BD80u, 0));
    /* FD04A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* FD04C: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* FD04E: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* FD051: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FD052: lea edx, [edx + edx + 0xa] */
    edx = (edx + edx + 0xAu);
    /* FD056: cmp ax, dx */
    (void)lf_sub(&fl, LO16(eax), LO16(edx), 0xFFFFu, 0x8000u);
    /* FD059: jbe 0xfd086 */
    if (CC_BE(fl)) goto L_FD086;
    /* FD05B: mov word ptr [esi + 0x30dc4], cx */
    U16((esi + 0x30DC4u), 0) = (uint16_t)(LO16(ecx));
    /* FD062: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FD063: mov edi, dword ptr [0x572d58] */
    edi = U32(0x00572D58u, 0);
    /* FD069: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* FD06B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* FD06D: jle 0xfd085 */
    if (CC_LE(fl)) goto L_FD085;
    /* FD06F: nop  */
L_FD070: ;
    /* FD070: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* FD077: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD079: je 0xfd080 */
    if (CC_E(fl)) goto L_FD080;
    /* FD07B: call 0xfc700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FC700)(eax);
L_FD080: ;
    /* FD080: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD081: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* FD083: jl 0xfd070 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD070; }
L_FD085: ;
    /* FD085: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_FD086: ;
    /* FD086: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FD087: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
