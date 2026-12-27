project('revo_uninstaller_2026', 'c', version : '5.5.6', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('revo_uninstaller_2026', 'bin/main.c', 'src/input.c', dependencies : deps, install : true)
