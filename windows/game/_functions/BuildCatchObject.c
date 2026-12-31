// ___BuildCatchObject  Windows 0x62f602

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___BuildCatchObject
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void ___BuildCatchObject(int param_1,void *param_2,uint *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int in_stack_ffffffd4;
  
  if ((*param_3 & 0x80000000) == 0) {
    pvVar3 = (void *)(param_3[2] + 0xc + (int)param_2);
  }
  else {
    pvVar3 = param_2;
  }
  iVar1 = ___BuildCatchObjectHelper(param_1,param_2,param_3,param_4);
  if (iVar1 == 1) {
    pvVar2 = (void *)___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8);
    FID_conflict__CallMemberFunction1(pvVar3,*(void **)(param_4 + 0x18),pvVar2,in_stack_ffffffd4);
  }
  else if (iVar1 == 2) {
    iVar1 = 1;
    pvVar2 = (void *)___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8);
    FID_conflict__CallMemberFunction1(pvVar3,*(void **)(param_4 + 0x18),pvVar2,iVar1);
  }
  return;
}

