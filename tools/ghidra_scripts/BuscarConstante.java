// Lista las instrucciones que usan una constante (escalar) y su función.
// Uso: ... -postScript BuscarConstante.java <salida.txt> <0xVALOR> [0xVALOR2 ...]
// @category Burnout3

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.scalar.Scalar;
import java.io.PrintWriter;

public class BuscarConstante extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        long[] vals = new long[a.length - 1];
        for (int i = 1; i < a.length; i++) vals[i - 1] = Long.decode(a[i]);
        try (PrintWriter w = new PrintWriter(a[0], "UTF-8")) {
            for (Instruction ins : currentProgram.getListing().getInstructions(true)) {
                for (int op = 0; op < ins.getNumOperands(); op++) {
                    for (Object o : ins.getOpObjects(op)) {
                        if (!(o instanceof Scalar)) continue;
                        long v = ((Scalar) o).getUnsignedValue();
                        for (long x : vals) if (v == x) {
                            Function f = getFunctionContaining(ins.getAddress());
                            w.printf("0x%X  %s  %s  en %s%n", x, ins.getAddress(), ins,
                                     f == null ? "?" : f.getName() + " @ " + f.getEntryPoint());
                        }
                    }
                }
            }
        }
    }
}
