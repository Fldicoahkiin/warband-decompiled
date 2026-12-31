// FUN_00658780  Windows 0x658780

undefined4 __thiscall FUN_00658780(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_006586f0();
  iVar3 = 0;
  iVar2 = **(int **)(param_1 + 0xc);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = FUN_00648ca0();
    iVar2 = FUN_00650150(param_2,uVar1);
    if (iVar2 == 0) break;
    iVar3 = iVar3 + 1;
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + iVar3 * 4);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar3 * 4);
}

