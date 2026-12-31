// FUN_00663c00  Windows 0x663c00

void __thiscall FUN_00663c00(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_00650280(param_2);
  iVar1 = iVar1 + 1;
  uVar2 = *(uint *)(param_1 + 0x14) & 0x3fffffff;
  if ((int)uVar2 < iVar1) {
    iVar3 = uVar2 * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    FUN_00645390((undefined4 *)(param_1 + 0xc),iVar3,1);
  }
  *(int *)(param_1 + 0x10) = iVar1;
  FUN_00650240(*(undefined4 *)(param_1 + 0xc),param_2);
  return;
}

