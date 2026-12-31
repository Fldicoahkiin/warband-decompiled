// __handle_qnan1  Windows 0x63f693

/* Library Function - Single Match
    __handle_qnan1
   
   Library: Visual Studio 2008 Release */

float10 __handle_qnan1(undefined4 param_1,double param_2,undefined4 param_3)

{
  int *piVar1;
  float10 fVar2;
  
  if (DAT_00863fa4 == 0) {
    fVar2 = (float10)__umatherr(1,param_1,param_2,0,param_2,param_3);
    return fVar2;
  }
  piVar1 = __errno();
  *piVar1 = 0x21;
  __ctrlfp();
  return (float10)param_2;
}

