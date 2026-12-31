// FUN_004408a0  Windows 0x4408a0

void __thiscall
FUN_004408a0(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            int param_7)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0x1c;
  if (uVar2 < param_2) {
    FUN_0043fb90(iVar1,param_2 - uVar2,&param_3);
  }
  else if (param_2 < uVar2) {
    FUN_0043f400(&param_2,*(int *)(param_1 + 4) + param_2 * 0x1c,iVar1);
  }
  if (param_6 != 0) {
    FUN_00625b52(param_6);
  }
  if (param_7 != 0) {
    FUN_00625b52(param_7);
  }
  if (param_3 != 0) {
    FUN_00625b52(param_3);
  }
  if (param_4 != 0) {
    FUN_00625b52(param_4);
  }
  return;
}

