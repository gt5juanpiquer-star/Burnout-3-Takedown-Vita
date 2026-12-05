/* 0x0030B071 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0030B071(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7565);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_30B071: ;
    /* 30B071: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B072: mov ebp, esp */
    ebp = esp;
    /* 30B074: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30B077: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 30B07A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B07B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B07C: mov esi, dword ptr [eax + 0x2c] */
    esi = U32((eax + 0x2Cu), 0);
    /* 30B07F: mov eax, dword ptr [ecx + 0x70] */
    eax = U32((ecx + 0x70u), 0);
    /* 30B082: mov ebx, dword ptr [ecx + eax*4 + 0x178] */
    ebx = U32((ecx + eax * 4 + 0x178u), 0);
    /* 30B089: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B08A: mov edi, dword ptr [ecx + eax*4 + 0x174] */
    edi = U32((ecx + eax * 4 + 0x174u), 0);
    /* (5-dic) Guarda: con el estado del decodificador WMA estropeado (visto al cargar la 2.ª prueba seguida) el puntero de coeficientes
     * [canal+0x2C] y los tamaños de subtrama son basura y el bucle de copia daba miles de millones de vueltas leyendo fuera de la RAM
     * (cuelgue en «cargando»). La salida de este decodificador se sustituye por la de FFmpeg (boot_shims_wma.c), así que basta con no
     * remuestrear. Tamaños válidos: potencias de 2 hasta 2048; [ecx+0x60] = coeficientes del fotograma. */
    {
        uint32_t n_ = U32((ecx + 0x60u), 0);
        if (esi < 0x00010000u || esi >= 0x04000000u || (int32_t)edi <= 0 || edi > 0x4000u || (int32_t)ebx <= 0 || ebx > 0x4000u
            || (int32_t)n_ < 0 || n_ > 0x4000u || esi + n_ * 4u > 0x04000000u) {
            static unsigned ng_; extern void boot_log(const char *, ...);
            if (ng_++ < 10) boot_log("WMA GUARDA 30B071: estado inválido esi=%X tam=%X/%X n=%X idx=%X", esi, edi, ebx, n_, eax);
            goto L_30B0FE;
        }
    }
    /* 30B091: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B093: jle 0x30b0b7 */
    if (CC_LE(fl)) goto L_30B0B7;
    /* 30B095: mov eax, edi */
    eax = edi;
    /* 30B097: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30B098: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30B09A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B09C: cmp dword ptr [ecx + 0x60], edx */
    (void)lf_sub(&fl, U32((ecx + 0x60u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B09F: jle 0x30b0fe */
    if (CC_LE(fl)) goto L_30B0FE;
    /* 30B0A1: mov edi, eax */
    edi = eax;
    /* 30B0A3: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B0A6: mov eax, esi */
    eax = esi;
L_30B0A8: ;
    /* 30B0A8: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 30B0AA: mov dword ptr [esi + edx*4], ebx */
    U32((esi + edx * 4), 0) = (uint32_t)(ebx);
    /* 30B0AD: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30B0AE: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B0B0: cmp edx, dword ptr [ecx + 0x60] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30B0B3: jl 0x30b0a8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30B0A8; }
    /* 30B0B5: jmp 0x30b0fe */
    goto L_30B0FE;
L_30B0B7: ;
    /* 30B0B7: jge 0x30b0fe */
    if (CC_GE(fl)) goto L_30B0FE;
    /* 30B0B9: mov eax, ebx */
    eax = ebx;
    /* 30B0BB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30B0BC: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30B0BE: mov edi, eax */
    edi = eax;
    /* 30B0C0: mov eax, dword ptr [ecx + 0x60] */
    eax = U32((ecx + 0x60u), 0);
    /* 30B0C3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30B0C4: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30B0C6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30B0C7: js 0x30b0fe */
    if (CC_S(fl)) goto L_30B0FE;
    /* 30B0C9: mov ebx, eax */
    ebx = eax;
    /* 30B0CB: imul ebx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30B0CE: mov ecx, edi */
    ecx = edi;
    /* 30B0D0: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B0D2: lea edx, [esi + eax*4] */
    edx = (esi + eax * 4);
    /* 30B0D5: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B0D8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30B0D9: lea esi, [esi + ebx*4] */
    esi = (esi + ebx * 4);
    /* 30B0DC: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_30B0DF: ;
    /* 30B0DF: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B0E1: jle 0x30b0f4 */
    if (CC_LE(fl)) goto L_30B0F4;
    /* 30B0E3: mov eax, esi */
    eax = esi;
    /* 30B0E5: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
L_30B0E8: ;
    /* 30B0E8: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 30B0EA: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 30B0EC: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B0EF: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30B0F2: jne 0x30b0e8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30B0E8; }
L_30B0F4: ;
    /* 30B0F4: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B0F7: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B0F9: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30B0FC: jne 0x30b0df */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30B0DF; }
L_30B0FE: ;
    /* 30B0FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30B0FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30B100: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30B101: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 30B102: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
