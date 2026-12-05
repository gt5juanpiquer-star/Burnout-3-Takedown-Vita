"""0x001F5C80: traducción de bits de máscara (tabla de saltos)."""
SOURCES = ["src/decomp/sin_modulo/fn_001F5C80.c"]
CASES = 3000
COMPARE = []
VALORES = [1 << b for b in range(32)] + list(range(-4, 0x90)) + [0x3000, 0x7FFFFFFF, -0x80000000]


def case(rng, x86, arm, k):
    x = VALORES[k] if k < len(VALORES) else rng.getrandbits(32) - (1 << 31)
    rx = x86.call(0x001F5C80, stack_args=[x])
    ra = arm.call("fn_001F5C80", [x])
    return rx == ra, "x=0x%X x86=%d ARM=%d" % (x & 0xFFFFFFFF, rx, ra)
