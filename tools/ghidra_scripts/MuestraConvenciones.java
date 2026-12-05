// Mide en una muestra de funciones de .text cuántas usan convenciones de llamada no
// estándar (parámetros en registros que no son de __cdecl/__stdcall/__fastcall/__thiscall),
// señal de que el juego se compiló con LTCG (/GL). Uso: ... MuestraConvenciones.java <salida> [paso]
// @category Burnout3

import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.mem.MemoryBlock;
import java.io.PrintWriter;
import java.util.*;

public class MuestraConvenciones extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        int paso = a.length > 1 ? Integer.parseInt(a[1]) : 15;
        MemoryBlock text = currentProgram.getMemory().getBlock(".text");
        DecompInterface dec = new DecompInterface();
        dec.openProgram(currentProgram);
        int n = 0, unaff = 0, cdeclish = 0, sampled = 0;
        Map<String, Integer> conv = new TreeMap<>();
        List<String> ejemplos = new ArrayList<>();
        for (Function f : currentProgram.getListing().getFunctions(text.getStart(), true)) {
            if (!text.contains(f.getEntryPoint())) break;
            if (n++ % paso != 0) continue;
            DecompileResults r = dec.decompileFunction(f, 30, monitor);
            if (!r.decompileCompleted()) continue;
            sampled++;
            String c = r.getDecompiledFunction().getC();
            conv.merge(f.getCallingConventionName(), 1, Integer::sum);
            if (c.contains("unaff_") || c.contains("in_EAX") || c.contains("in_ECX") || c.contains("in_EDX")) {
                unaff++;
                if (ejemplos.size() < 15) ejemplos.add(f.getEntryPoint() + " " + f.getName());
            }
        }
        dec.dispose();
        try (PrintWriter w = new PrintWriter(a[0], "UTF-8")) {
            w.printf("muestra: %d funciones de .text (1 de cada %d)%n", sampled, paso);
            w.printf("con registros no estándar (unaff_/in_E?X): %d (%.1f %%)%n", unaff, 100.0 * unaff / Math.max(1, sampled));
            w.println("convenciones asignadas por Ghidra: " + conv);
            w.println("ejemplos: " + ejemplos);
        }
    }
}
