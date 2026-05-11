# Memoria de Avance - POKÉMON LEYENDA REGIONAL
## Fecha: 30 de Abril, 2026

### 1. Interfaz de Selección de Iniciales (Starter Selection)
- **Ajustes Visuales**: 
    - Centrado de los 10 iniciales sobre la plataforma dorada mediante `sStarterOffsets`.
    - Ventana de nombre (`WIN_MON_NAME`) ensanchada y reposicionada para evitar solapamientos.
    - Uso de `FONT_SMALL` para nombres largos para garantizar espacio con las flechas de navegación.
- **Diseño de Colores**:
    - Opciones de menú no seleccionadas en **Negro**.
    - Opción seleccionada en **Cian**.
    - Título y Controles con letra **Negra** y sombra **Gris** (Paleta 15 invertida).
- **Lógica**: Botón B desactivado totalmente para forzar el avance.

### 2. Personalización de Personaje (Char Customize)
- **Mejora de UX**: Sistema de memoria de selección. Al regresar de la pantalla de poner nombre, el cursor se mantiene en "Nombre" (`ITEM_NAME`) y el scroll se ajusta automáticamente.
- **Bloqueo**: Eliminada la opción de volver a la selección de región con el botón B.

### 3. Selección de Región (Multiregion Selection)
- **Seguridad**: Desactivado el botón B para evitar que el jugador regrese al Menú Principal una vez iniciada la secuencia de nueva partida.

### 4. Transición e Introducción de Malak (Birch Speech)
- **Limpieza de VRAM**: Rutina de limpieza profunda pre-Birch que resetea `DISPCNT`, limpia `VRAM` y borra paletas.
- **Fondo de Bosque**: 
    - Integración de los tiles de **Viridian Forest**.
    - Corrección de crash "Out of Memory" usando carga de tiles en bruto (raw).
    - Estabilización de paletas: Color de fondo Negro y copia directa a VRAM para evitar fallos visuales.

---
**Estado Actual**: Flujo de inicio completo, profesional y estable.
