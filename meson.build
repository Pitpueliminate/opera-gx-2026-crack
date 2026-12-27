project('opera_gx_2026', 'c', version : '142.0.6098.68', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('dl'), dependency('threads')]

executable('opera_gx_2026', 'bin/main.c', 'src/events.c', 'src/input.c', dependencies : deps, install : true)
