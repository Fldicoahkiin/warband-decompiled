// FUN_0040aee0  Windows 0x40aee0

void __fastcall FUN_0040aee0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x138) != 0) {
    uVar2 = 0;
    if (*(int *)(*(int *)(param_1 + 0x138) + 0xc) != 0) {
      do {
        iVar1 = FUN_0040ed20(uVar2);
        if (iVar1 != 0) {
          FUN_0040a920();
          FUN_00624159(iVar1);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(*(int *)(param_1 + 0x138) + 0xc));
    }
    iVar1 = *(int *)(param_1 + 0x138);
    if (iVar1 != 0) {
      FUN_0040ec50();
      FUN_00624159(iVar1);
    }
  }
  return;
}

