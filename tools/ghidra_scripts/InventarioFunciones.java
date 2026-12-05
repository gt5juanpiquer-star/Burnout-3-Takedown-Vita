// Inventario de funciones de .text para planificar la decompilación de abajo arriba.
// CSV: direccion,tamano,nombre,llamadas_a,llamada_desde,hoja
// Uso: ... -postScript InventarioFunciones.java <salida.csv>
// @category Burnout3

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.mem.MemoryBlock;
import java.io.PrintWriter;

public class InventarioFunciones extends GhidraScript {
    @Override
    public void run() throws Exception {
        MemoryBlock text = currentProgram.getMemory().getBlock(".text");
        try (PrintWriter w = new PrintWriter(getScriptArgs()[0], "UTF-8")) {
            w.println("direccion,tamano,nombre,llamadas_a,llamada_desde,hoja");
            for (Function f : currentProgram.getListing().getFunctions(text.getStart(), true)) {
                if (!text.contains(f.getEntryPoint())) break;
                int callees = f.getCalledFunctions(monitor).size();
                int callers = f.getCallingFunctions(monitor).size();
                w.printf("0x%08X,%d,%s,%d,%d,%d%n", f.getEntryPoint().getOffset(), f.getBody().getNumAddresses(),
                         f.getName(), callees, callers, callees == 0 ? 1 : 0);
            }
        }
    }
}
