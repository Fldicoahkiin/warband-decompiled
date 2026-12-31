// FUN_00542030  Windows 0x542030

void __thiscall FUN_00542030(int param_1,int *param_2)

{
  int unaff_EBX;
  int iVar1;
  int local_4;
  
  local_4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  (**(code **)(*param_2 + 0x20))(&local_4);
  iVar1 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_2 + 0x18))(*(int *)(param_1 + 4) + iVar1 * 8);
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_EBX);
  }
  return;
}

