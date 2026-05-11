# 🗺️ MAPA MAESTRO - POKÉMON LEYENDA REGIONAL

**Última actualización**: 9 de Mayo, 2026 (16:05 PM)
**Estado de Compilación**: ❌ Error de Enlazado (2,478 refs).

---

## 📈 AVANCES DEL PROYECTO

### 🖼️ INTERFAZ Y PANTALLAS
- [x] **Pantalla de Copy**: Integrada al juego.
- [ ] **Pantalla de Cinemática**: Pendiente.
- [x] **Pantalla de Título**: Listo (Falta pulir el logo de Pokémon).
- [x] **Pantalla de Nuevo Juego**: Listo.
- [x] **Selección de Región/Ciudad**: Listo (Faltan los vínculos a las ciudades).
- [x] **Caracterización de Personaje**: Listo (Falta que se refleje en el minioverworld).
- [x] **Selección de Inicial**: Listo.
- [x] **Pantalla de Bienvenida**: Listo (Falta agregar más profundidad, reglas y contenido al discurso).

### ⚙️ SISTEMAS Y MECÁNICAS
- [ ] **Vinculación de Camión a Ciudades**: Pendiente (Dependerá de la región/ciudad seleccionada).
- [ ] **Sistema de Seguimiento (Follower)**: Pendiente (Selección desde el menú de Pokémon).
- [ ] **Sistema de Escalado de Nivel**: Pendiente.
- [ ] **Sistema de Reglas por Región**: Planeado (Reinicio o seguimiento al terminar una región).
- [ ] **Mundo Semiabierto**: Planeado.
- [ ] **Sistema de Progreso de Nivel**: En discusión (¿Nivel constante o reinicio por región?).

### 🌍 CONTENIDO Y TRADUCCIÓN
- [x] **Pokedex Regional**: Gen 1-3 (Incluyendo Glaceon, Leafeon y Sylveon) - En proceso.
- [x] **Traducción de Carpetas/Archivos**: En proceso (Hoenn/Kanto/Johto sincronizándose).
- [ ] **Traducción de Diálogos**: Pendiente.
- [ ] **Gráficos Estilo Cristal (2nd Gen)**: Planeado (Estilo pulido).

---

## 📊 ESTADO DE ERRORES

**TOTAL DE ERRORES**: 2,478
**ERRORES CORREGIDOS (ESTA SESIÓN)**: 163

### ERRORES, AVANCES Y CORRECCIONES

| ERROR | QUE SE VA HACER / QUE SE HIZO | PENDIENTE / CORREGIDO |
| :--- | :--- | :--- |
| **Bucle `SetPlayerGfx`** | Se rompió el bucle circular invirtiendo el alias en `contest_hall_aliases.s` y definiendo la función localmente en Ciudad Calagua. | ✅ CORREGIDO |
| **Textos Fan Club Calagua** | Mapeo de etiquetas con guiones bajos a CamelCase en `hoenn_text_aliases.s`. | ✅ CORREGIDO |
| **Scripts Johto (Malva/Azalea)** | Inyección de scripts faltantes (NoteTakingKid, CharcoalMaster, Farfetch'd) en `scripts.inc` locales. | ✅ CORREGIDO |
| **Common Movements** | Globalización masiva de etiquetas (`::`) en `data/scripts/movement.inc`. | ✅ CORREGIDO |
| **Johto Constants** | Definición de alias para flags de visita y heal locations en `hoenn_text_aliases.s`. | ✅ CORREGIDO |
| **Hoenn Symbol Mismatch** | Reconciliación masiva de nombres inglés (motor) vs español (mapas) en `hoenn_text_aliases.s`. | 🔨 EN PROCESO |

---

## 📝 NOTAS TÉCNICAS
- Se ha globalizado `movement.inc` para resolver cientos de errores de referencia indefinida a movimientos básicos.
- Se han creado alias para constantes de Johto (Ciudad Malva/Trigal) para evitar la falta de integración en los headers de constantes globales.
- El linker ahora procesa correctamente los mapas de Hoenn que fueron normalizados en esta sesión.
