// FUN_00548190  Windows 0x548190

void __thiscall FUN_00548190(int param_1,int *param_2)

{
  uint uVar1;
  int unaff_EBP;
  uint uVar2;
  int iVar3;
  uint local_8;
  int local_4;
  
  uVar1 = 0;
  local_8 = 0xffffffff;
  uVar2 = 0xffffffff;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + (uVar1 >> 4) * 4) + 4 + (uVar1 & 0xf) * 0x118
                  ) != 0) {
        local_8 = uVar1;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < *(int *)(param_1 + 4));
    uVar2 = local_8;
  }
  local_4 = uVar2 + 1;
  (**(code **)(*param_2 + 0x20))(&local_4);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x2c);
  uVar1 = 0;
  if (-1 < (int)uVar2) {
    do {
      iVar3 = (uVar1 & 0xf) * 0x118 + *(int *)(*(int *)(param_1 + 0x1c) + (uVar1 >> 4) * 4);
      if (*(int *)(iVar3 + 4) == 0) {
        local_4 = 0;
        (**(code **)(*param_2 + 0x20))(&local_4);
      }
      else {
        local_4 = 1;
        (**(code **)(*param_2 + 0x20))(&local_4);
        (**(code **)(*param_2 + 0x20))(iVar3 + 0xc);
        FUN_0053fa10(param_2);
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 <= unaff_EBP);
  }
  return;
}

