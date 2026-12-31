// FUN_0040b770  Windows 0x40b770

void __fastcall FUN_0040b770(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar2 = 0;
    if (*(int *)(*(int *)(param_1 + 4) + 0xc) != 0) {
      do {
        iVar1 = FUN_0040ed20(uVar2);
        if (iVar1 != 0) {
          FUN_0040b3b0();
          FUN_00624159(iVar1);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(*(int *)(param_1 + 4) + 0xc));
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      FUN_0040ec50();
      FUN_00624159(iVar1);
    }
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    FUN_0040ec50();
    FUN_00624159(iVar1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}

