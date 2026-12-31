// FUN_0040a520  Windows 0x40a520

void __thiscall
FUN_0040a520(int param_1,uint param_2,undefined1 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0x14;
  if (uVar2 < param_2) {
    FUN_0040a1c0(iVar1,param_2 - uVar2,&param_3);
  }
  else if (param_2 < uVar2) {
    FUN_0040a120(&param_2,*(int *)(param_1 + 4) + param_2 * 0x14,iVar1);
  }
  if (param_5 != 0) {
    FUN_00624159(param_5);
  }
  return;
}

