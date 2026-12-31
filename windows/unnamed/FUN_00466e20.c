// FUN_00466e20  Windows 0x466e20

undefined4 __fastcall FUN_00466e20(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x28);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x18))();
    if (iVar2 != 0) break;
    piVar1 = (int *)piVar1[10];
  }
                    /* WARNING: Could not recover jumptable at 0x00466e48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piVar1 + 0x18))();
  return uVar3;
}

