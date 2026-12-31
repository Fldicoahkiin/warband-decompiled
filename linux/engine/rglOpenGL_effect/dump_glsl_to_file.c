// rglOpenGL_effect::dump_glsl_to_file(char const*, char const*)  Linux 0xe525d0

/* rglOpenGL_effect::dump_glsl_to_file(char const*, char const*) */

void __thiscall
rglOpenGL_effect::dump_glsl_to_file(rglOpenGL_effect *this,char *param_1,char *param_2)

{
  FILE *__stream;
  
  __stream = (FILE *)fcaseopen(param_1,"w");
  if (__stream == (FILE *)0x0) {
    return;
  }
  fputs(param_2,__stream);
  fclose(__stream);
  return;
}

