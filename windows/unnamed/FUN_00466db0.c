// FUN_00466db0  Windows 0x466db0

undefined4 __fastcall FUN_00466db0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x18);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x18))();
    if (iVar2 != 0) break;
    piVar1 = (int *)piVar1[10];
  }
                    /* WARNING: Could not recover jumptable at 0x00466dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piVar1 + 0x18))();
  return uVar3;
}

