// Agent::start_parry_action(int)  Windows 0x4b9560

void __thiscall FUN_004b9560(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_c;
  float local_8;
  int local_4;
  
  local_c = 0;
  if (-1 < *(int *)(param_1 + 0x6e4)) {
    FUN_0046ce50(param_1 + 0x6e4,&local_c,&local_4);
  }
  local_8 = 0.4;
  if (DAT_00dd8048 == 1) {
    local_8 = 0.3;
  }
  if ((local_c != 1) ||
     ((*(float *)(param_1 + 0x700) <= local_8 && (*(int *)(param_1 + 0x1a4) == 0)))) {
    if ((*(int *)(param_1 + 0x270) == 1) ||
       (((*(uint *)(param_1 + 0x61d4) & 0x20000) != 0 &&
        ((DAT_00dd8048 == 0 || (DAT_0087c2f4 == 0)))))) {
      local_8 = 0.0;
      uVar1 = FUN_004b5170(&local_8);
      local_8 = (float)(uVar1 & 0x3e000);
      FUN_004a8890(&local_8,&local_4,&local_c);
      iVar2 = local_c;
    }
    else {
      local_4 = *(int *)(param_1 + 0x5e24);
      iVar2 = *(int *)(param_1 + 0x5e28);
    }
    if (((param_2 != local_4) && (local_4 != -1)) && ((*(uint *)(param_1 + 0x6f8) & 0xfff) < 0x10))
    {
      *(int *)(param_1 + 0x5e1c) = local_4;
      *(int *)(param_1 + 0x5e20) = iVar2;
      *(undefined4 *)(param_1 + 0x5e00) = 1;
      *(undefined4 *)(param_1 + 0x5e04) = 0;
      *(undefined4 *)(param_1 + 0x5dfc) = 0;
      param_2 = 0xfffffff1;
      local_4 = 1;
      FUN_004abb90(&local_4,&param_2);
      param_2 = 1;
      FUN_004abb90(&param_2,(int *)(param_1 + 0x5e1c));
    }
  }
  return;
}

