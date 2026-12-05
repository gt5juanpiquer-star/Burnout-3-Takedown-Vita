// Lista quién llama a cada función dada.
// Uso: ... -postScript Llamadores.java <salida.txt> <dir1> [dir2 ...]
// @category Burnout3

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Reference;
import java.io.PrintWriter;

public class Llamadores extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        try (PrintWriter w = new PrintWriter(a[0], "UTF-8")) {
            for (int i = 1; i < a.length; i++) {
                w.println("== " + a[i]);
                for (Reference r : getReferencesTo(toAddr(a[i]))) {
                    Function f = getFunctionContaining(r.getFromAddress());
                    w.printf("   %s %s en %s%n", r.getReferenceType(), r.getFromAddress(),
                             f == null ? "?" : f.getName() + " @ " + f.getEntryPoint());
                }
            }
        }
    }
}
