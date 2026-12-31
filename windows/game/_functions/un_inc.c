// __un_inc  Windows 0x63265e

/* Library Function - Single Match
    __un_inc
   
   Library: Visual Studio 2008 Release */

void __un_inc(int param_1,FILE *param_2)

{
  if (param_1 == -1) {
    return;
  }
  __ungetc_nolock(param_1,param_2);
  return;
}

