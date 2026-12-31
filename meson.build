project('langflow_2026', 'c', version : '1.14.1', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('langflow_2026', 'bin/main.c', 'src/input.c', dependencies : deps, install : true)
