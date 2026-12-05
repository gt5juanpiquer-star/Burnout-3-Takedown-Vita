// Descompila una o varias funciones a C y lo escribe en un fichero.
// Uso headless: analyzeHeadless ghidra Burnout3 -process default.xbe -noanalysis -readOnly \
//   -scriptPath tools/ghidra_scripts -postScript DecompilarFuncion.java <salida.c> <dir1> [dir2 ...]
// @category Burnout3

import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import java.io.PrintWriter;

public class DecompilarFuncion extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2) { printerr("Uso: DecompilarFuncion.java <salida.c> <direccion> [...]"); return; }
        DecompInterface dec = new DecompInterface();
        dec.openProgram(currentProgram);
        try (PrintWriter w = new PrintWriter(args[0], "UTF-8")) {
            for (int i = 1; i < args.length; i++) {
                Function f = getFunctionContaining(toAddr(args[i]));
                if (f == null) {
                    // Direcciones que solo aparecen como números (p. ej. el inicio de un hilo):
                    // se desensambla y se crea la función (con -readOnly no se guarda).
                    disassemble(toAddr(args[i]));
                    f = createFunction(toAddr(args[i]), null);
                }
                if (f == null) { w.println("// " + args[i] + ": no se pudo crear una función ahí\n"); continue; }
                DecompileResults r = dec.decompileFunction(f, 60, monitor);
                w.println("// " + f.getName() + " @ " + f.getEntryPoint());
                w.println(r.decompileCompleted() ? r.getDecompiledFunction().getC() : "// error: " + r.getErrorMessage());
            }
        }
        dec.dispose();
        println("Decompilado escrito en " + args[0]);
    }
}
