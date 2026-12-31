// __cinit  Windows 0x6286f5

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2008 Release */

int __cdecl __cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = __IsNonwritableInCurrentImage((PBYTE)&PTR___fpmath_00821f34);
  if (BVar1 != 0) {
    __fpmath(param_1);
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e(&DAT_007bf090,&DAT_007bf0ac);
  if (iVar2 == 0) {
    _atexit((_func_4879 *)&LAB_006391ee);
    __initterm(&DAT_007bf08c);
    if ((DAT_02db3434 != (code *)0x0) &&
       (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_02db3434), BVar1 != 0)) {
      (*DAT_02db3434)(0,2,0);
    }
    iVar2 = 0;
  }
  return iVar2;
}

