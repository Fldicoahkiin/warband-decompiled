// FUN_0050ea30  Windows 0x50ea30

int __fastcall FUN_0050ea30(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x168 != 0) {
    do {
      FUN_0050e950();
      iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
      iVar1 = iVar2 * -0x49f49f49;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(iVar2 / 0x168));
  }
  return iVar1;
}

