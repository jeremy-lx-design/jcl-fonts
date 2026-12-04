# jcl-fonts

Monospace bitmap fonts (Spleen 8x16, 12x24, 16x32), ASCII, and 1-bit status icons (Material Icons, 16 and 24 px), as C tables.

Small enough for microcontrollers, used by jcl-esp-displays. `tools/bdf2c.py` regenerates the font tables from Spleen BDF files, `tools/icons2c.py` the icons from the Material Icons font (the list of icons is in the script).

Part of the jcl libraries (category: Foundations). Used by [ble-tracking](https://github.com/jeremy-lx-design/ble-tracking).

## API

- `jcl_fonts.h`
- `jcl_icons.h`

## Dependencies

- Spleen fonts (BSD-2-Clause, see third_party/spleen)
- Material Icons (Apache-2.0, see third_party/material-icons), rasterized at build-table time

jcl libraries don't include their dependencies as submodules: the project
using them adds every jcl library it needs, once, side by side.

## Use

```
git submodule add https://github.com/jeremy-lx-design/jcl-fonts libs/jcl-fonts
```

ESP-IDF: add the folder to `EXTRA_COMPONENT_DIRS` in your project's CMakeLists.txt and
`REQUIRES jcl-fonts` in your component.

CMake (desktop): `add_subdirectory(libs/jcl-fonts)` after its dependencies, then link `jcl_fonts`.

## License

MIT, see LICENSE. Third-party parts keep their own licenses (see third_party/).
