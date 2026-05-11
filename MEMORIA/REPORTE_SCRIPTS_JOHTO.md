# Reporte de Estabilización de Scripts - Johto
Fecha: 2026-05-04

## Estado Actual
Se ha identificado que el error `non-constant expression in ".if" statement` persiste en `data/maps/Johto/Ciudad_Trigal_Underground/scripts.inc`. 

### Causa Raíz
La macro `compare` en `asm/macros/event.inc` realiza una comprobación de rango utilizando `.if` para determinar si el segundo argumento es una variable o un valor:
```asm
.if ((\arg >= VARS_START && \arg <= VARS_END) || (\arg >= SPECIAL_VARS_START && \arg <= SPECIAL_VARS_END))
```
Cuando `\arg` es una constante como `DAY_MONDAY` o `TIME_MORNING`, el ensamblador la trata como un símbolo no constante si el preprocesador no ha realizado la sustitución correctamente.

## Acciones Realizadas
1. Sustitución de `TRUE`, `FALSE` y `YES` por `1` y `0`.
2. Verificación de la macro `compare` y sus dependencias.

## Plan de Acción Inmediato
Sustituir manualmente todas las constantes de enumeración por sus valores literales en `Ciudad_Trigal_Underground/scripts.inc`:
- `TIME_MORNING` -> `0`
- `TIME_DAY` -> `1`
- `TIME_EVENING` -> `2`
- `TIME_NIGHT` -> `3`
- `DAY_SUNDAY` -> `0`
- `DAY_MONDAY` -> `1`
- `DAY_TUESDAY` -> `2`
- `DAY_WEDNESDAY` -> `3`
- `DAY_THURSDAY` -> `4`
- `DAY_FRIDAY` -> `5`
- `DAY_SATURDAY` -> `6`
- `METATILE_Underground_Door_Open` -> `0x2CA`
- `METATILE_Underground_Door_Closed` -> `0x2CB`

Esto garantizará la compilación exitosa mientras se investiga por qué el preprocesador no está inyectando estas constantes correctamente en este archivo específico.
