/* 0x00110050 — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00110050_elev(uint32_t a_s0, uint32_t edi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 144 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_110050: ;
    /* 110050: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110051: mov ebx, dword ptr [esp + 8] */
    ebx = U32((esp + 0x8u), 0);
    /* 110055: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110056: mov ecx, ebx */
    ecx = ebx;
    /* 110058: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 11005D: mov ecx, edi */
    ecx = edi;
    /* 11005F: mov esi, eax */
    esi = eax;
    /* 110061: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 110066: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 110069: jne 0x1100a0 */
    if (CC_NE(fl)) goto L_1100A0;
    /* 11006B: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 11006E: jne 0x1100a0 */
    if (CC_NE(fl)) goto L_1100A0;
    /* 110070: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 110073: mov edx, dword ptr [ecx + 0x13f4] */
    edx = U32((ecx + 0x13F4u), 0);
    /* 110079: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 11007C: mov cl, byte ptr [ecx + 0x242b] */
    SET_LO8(ecx, U8((ecx + 0x242Bu), 0));
    /* 110082: cmp cl, byte ptr [edx + 0x19bc] */
    (void)lf_sub(&fl, LO8(ecx), U8((edx + 0x19BCu), 0), 0xFFu, 0x80u);
    /* 110088: jne 0x1100c9 */
    if (CC_NE(fl)) goto L_1100C9;
    /* 11008A: imul esi, esi, 7 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11008D: mov eax, 4 */
    eax = 0x4u;
    /* 110092: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110094: mov eax, dword ptr [esi*4 + 0x39b248] */
    eax = U32((esi * 4 + 0x39B248u), 0);
    /* 11009B: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11009C: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11009D: ret 4 */
    goto Lret;
L_1100A0: ;
    /* 1100A0: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1100A3: jne 0x1100c9 */
    if (CC_NE(fl)) goto L_1100C9;
    /* 1100A5: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1100A8: jne 0x1100c9 */
    if (CC_NE(fl)) goto L_1100C9;
    /* 1100AA: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1100AD: mov ecx, dword ptr [edx + 0x13f4] */
    ecx = U32((edx + 0x13F4u), 0);
    /* 1100B3: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 1100B6: mov dl, byte ptr [edx + 0x242b] */
    SET_LO8(edx, U8((edx + 0x242Bu), 0));
    /* 1100BC: cmp dl, byte ptr [ecx + 0x19bc] */
    (void)lf_sub(&fl, LO8(edx), U8((ecx + 0x19BCu), 0), 0xFFu, 0x80u);
    /* 1100C2: jne 0x1100c9 */
    if (CC_NE(fl)) goto L_1100C9;
    /* 1100C4: mov esi, 4 */
    esi = 0x4u;
L_1100C9: ;
    /* 1100C9: imul esi, esi, 7 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1100CC: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1100CE: mov eax, dword ptr [esi*4 + 0x39b248] */
    eax = U32((esi * 4 + 0x39B248u), 0);
    /* 1100D5: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1100D6: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1100D7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_00110050_nat(uint32_t a, uint32_t b);
uint32_t fn_00110050(uint32_t a, uint32_t b) { if (xk_elev_cal(0x00110050U)) return (uint32_t)fn_00110050_elev((uint32_t)a, (uint32_t)b); return fn_00110050_nat(a, b); }
