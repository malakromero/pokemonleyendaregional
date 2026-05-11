# 📓 Concentrado Maestro: Sistema de Selección y Personalización
## Versión 2.0 - Finalización de Flujo de Inicio

Este documento centraliza todo el progreso y las especificaciones técnicas del sistema de selección multiregión, personalización de personaje y transición al inicio del juego.

---

## ✅ Estado de Implementación (Progreso)
El flujo de inicio de partida está **totalmente finalizado, optimizado y blindado contra errores gráficos**.

### 🌍 Selección de Región (Multiregion)
- **Kanto, Johto y Hoenn**: Sistema de navegación por mapas 8bpp completado.
- **HUD Unificado**: Leyenda de controles estandarizada.
- **Seguridad**: Botón **B desactivado**. Una vez elegida la región, el flujo avanza obligatoriamente.

### 👤 Personalización de Personaje (`src/char_customize.c`)
- **Visuales**: Centrado de sprites y plataforma. Corregidos errores de brillo y visibilidad.
- **UX Inteligente**: Al regresar de la pantalla de nombre, el cursor **persiste en la opción "Nombre"** y el menú realiza scroll automático.
- **Seguridad**: Botón **B desactivado**. No se permite regresar a la selección de región para evitar inconsistencias de estado.

### 🐣 Selección de Inicial (`src/starter_selection.c`)
- **Estética Premium**: 
    - Centrado preciso de Pokémon sobre la plataforma dorada.
    - Ventana de nombre ampliada (9 tiles) para evitar solapamientos con flechas.
    - Uso de **fuente pequeña** en nombres largos para garantizar limpieza visual.
- **Colores**: Jerarquía corregida. Letra negra con sombra gris. Destacado en Cian para la opción activa.
- **Seguridad**: Botón **B desactivado**. Flujo lineal hacia el encuentro con Malak.

### 🌳 Introducción de Malak (Birch Speech)
- **Ambiente**: Implementado fondo de **Bosque Verde (Viridian Forest)** con paleta de 32 colores.
- **Estabilidad**: Limpieza profunda de VRAM, registros GPU y paletas antes de la transición para evitar "basura" visual.
- **Optimización**: Carga de tiles en formato **raw** para evitar fallos de memoria (Anti-Crash).

---

## 🛠️ Especificaciones Técnicas (Memorias)

### 🧠 Gestión de Memoria y GPU
- **Limpieza Pre-Intro**: Se ejecutan `DmaFill16` y `DmaFill32` en todos los registros de VRAM y OAM antes de `CB2_StartNewGameBirchSpeech`.
- **Carga de Background**: Uso de `CpuCopy16` directo a `BG_SCREEN_ADDR(7)` para garantizar la integridad del mapa del bosque.
- **Backdrop**: Forzado de color de fondo a **Negro** (`RGB_BLACK`) para evitar parpadeos amarillos o blancos.

### 🎨 Estética de UI
- **Tipografía**: Jerarquía unificada en todo el flujo de inicio.
- **Paleta 15**: Configurada globalmente para texto Negro/Sombra Gris.
- **Cian Leyenda**: Color `#00FFFF` reservado exclusivamente para elementos de selección activa.

---

**Última Actualización**: 30 Abril 2026
**Estado General**: **MASTER COMPLETADO**. El flujo de inicio es estable, profesional y está listo para la aventura.
