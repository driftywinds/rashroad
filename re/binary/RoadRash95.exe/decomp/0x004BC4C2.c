
/* Library Function - Single Match
    unsigned int __cdecl buffer_character_size(enum __crt_lowio_text_mode)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

uint __cdecl buffer_character_size(__crt_lowio_text_mode param_1)

{
  if (((undefined1)param_1 == 1) || ((undefined1)param_1 == 2)) {
    return 2;
  }
  return 1;
}

