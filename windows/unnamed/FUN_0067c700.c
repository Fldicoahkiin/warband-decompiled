// FUN_0067c700  Windows 0x67c700

void __thiscall FUN_0067c700(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  uVar1 = FUN_0067c470(param_3,param_1 + 0x20,*(undefined4 *)(param_1 + 0x10),local_20);
  iVar2 = FUN_0067be40(param_1 + 0x20,local_20,local_40,uVar1,param_3);
  *(bool *)param_2 = iVar2 != -1;
  return;
}

