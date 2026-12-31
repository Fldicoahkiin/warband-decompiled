// ___DestructExceptionObject  Windows 0x62f1a5

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___DestructExceptionObject
   
   Library: Visual Studio 2008 Release */

void ___DestructExceptionObject(int *param_1)

{
  void *pvVar1;
  int unaff_EDI;
  void *in_stack_ffffffd4;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[7] != 0)) &&
     (pvVar1 = *(void **)(param_1[7] + 4), pvVar1 != (void *)0x0)) {
    FID_conflict__CallMemberFunction1((void *)param_1[6],pvVar1,in_stack_ffffffd4,unaff_EDI);
  }
  return;
}

