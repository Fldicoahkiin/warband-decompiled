// FUN_005bfcd0  Windows 0x5bfcd0

int * __thiscall FUN_005bfcd0(float param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_retaddr;
  int local_b0;
  uint local_ac;
  float local_a8;
  float local_a4;
  int iStack_a0;
  float local_9c;
  float fStack_98;
  undefined1 local_90 [144];
  
  local_ac = 0;
  iVar6 = *(int *)(DAT_008b82a0 + 0x6e0);
  if (param_2 != 0) {
    iVar6 = *(int *)((int)param_1 + 0x14);
  }
  local_9c = param_1;
  if ((iVar6 == *(int *)(DAT_008b82a0 + 0x6e4)) && (*(int *)((int)param_1 + 4) == 0)) {
    iVar4 = 9;
  }
  else {
    iVar4 = FUN_0048b4c0();
  }
  local_a4 = (float)((iVar4 + 2) / 3) * 0.088;
  iVar1 = FUN_00624936(0x378);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00452e60(&DAT_0081b5b4 + param_2);
    local_ac = 1;
    piVar2 = (int *)FUN_0059b290(local_90);
  }
  if ((local_ac & 1) != 0) {
    FUN_00452ed0();
  }
  local_ac = 0;
  local_a8 = 0.0;
  FUN_00456bf0(&local_ac);
  local_ac = 0x3e872b02;
  local_a8 = local_a4;
  (**(code **)(*piVar2 + 0x74))(&local_ac);
  fVar5 = 0.0;
  local_a4 = 0.0;
  if (0 < iVar4) {
    iVar6 = iVar6 * 0xfc8 + 0x2d0;
    local_b0 = 1;
    puVar7 = (undefined4 *)(unaff_retaddr * 0x180 + 0x174 + iStack_a0);
    do {
      uVar3 = FUN_005bf3b0(*(int *)(DAT_008b82a0 + 0x140f0) + iVar6);
      local_9c = (float)(int)local_a4 * 0.088;
      *puVar7 = uVar3;
      fStack_98 = local_a8 - (float)local_b0 * 0.088;
      FUN_00456bf0(&local_9c);
      local_a4 = (float)((int)fVar5 + 1);
      if (2 < (int)local_a4) {
        local_b0 = local_b0 + 1;
        local_a4 = 0.0;
      }
      fVar5 = local_a4;
      (**(code **)(*piVar2 + 0xf0))(*puVar7);
      puVar7[0xc0] = 2;
      puVar7[0x180] = 0x12fd1;
      iVar6 = iVar6 + 8;
      puVar7 = puVar7 + 1;
      unaff_EBX = unaff_EBX + -1;
    } while (unaff_EBX != 0);
  }
  return piVar2;
}

