// FUN_005dce30  Windows 0x5dce30

void __thiscall FUN_005dce30(int param_1,int *param_2)

{
  int unaff_EBX;
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = param_1;
  (**(code **)(*param_2 + 0x4c))(&local_4);
  FUN_0059b750();
  FUN_005cf230(unaff_EBX);
  iVar1 = 0;
  if (0 < unaff_EBX) {
    iVar2 = 0;
    do {
      FUN_005962e0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 0x90 + iVar2) = iVar1;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x168;
    } while (iVar1 < unaff_EBX);
  }
  FUN_0057aaa0();
  return;
}

