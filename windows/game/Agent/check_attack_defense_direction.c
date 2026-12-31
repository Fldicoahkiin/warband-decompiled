// Agent::check_attack_defense_direction()  Windows 0x4a9870

void __fastcall FUN_004a9870(int param_1)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float10 fVar7;
  float local_8;
  int iStack_4;
  
  uVar5 = *(uint *)(param_1 + 0x61d4);
  fVar6 = (float)(uVar5 & 0x1e000);
  if ((fVar6 == 0.0) || ((*(uint *)(param_1 + 0x61b0) & 0x1e000) != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (DAT_00a6f2c8 == 0) {
    if ((!bVar1) &&
       ((fVar6 == 0.0 || (fVar7 = (float10)FUN_00448e90(), (float10)0.10000000149011612 <= fVar7))))
    goto LAB_004a990a;
LAB_004a98c8:
    local_8 = fVar6;
    FUN_004a8890(&local_8,param_1 + 0x5e24,param_1 + 0x5e28);
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x240) = (&DAT_008b84c8)[*(int *)(param_1 + 0x238) * 2];
      *(undefined4 *)(param_1 + 0x244) = (&DAT_008b84cc)[*(int *)(param_1 + 0x238) * 2];
    }
  }
  else {
    if (bVar1) goto LAB_004a98c8;
    if (fVar6 != 0.0) {
      if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
        local_8 = 0.05;
      }
      else {
        local_8 = 0.0;
      }
      fVar7 = (float10)FUN_00448e90();
      if (fVar7 < (float10)(local_8 + 0.1)) goto LAB_004a98c8;
      if (((fVar6 != 0.0) &&
          (fVar3 = (float)(*(uint *)(param_1 + 0x61b0) & 0x1e000), fVar6 != fVar3)) &&
         (DAT_00dd8048 == 1)) {
        *(uint *)(param_1 + 0x61d4) = uVar5 & 0xfffe1fff | (uint)fVar3;
      }
    }
  }
LAB_004a990a:
  uVar5 = *(uint *)(param_1 + 0x61d4);
  if (((uVar5 & 0x1e000) == 0) && ((*(uint *)(param_1 + 0x61b0) & 0x1e000) != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  uVar4 = uVar5 & 0x1e00;
  if ((uVar4 == 0) || ((*(uint *)(param_1 + 0x61b0) & 0x1e00) != 0)) {
    bVar2 = false;
    if ((uVar4 == 0) ||
       ((!bVar1 &&
        ((uVar4 == 0 ||
         (iStack_4 = ((&DAT_008b84cc)[*(int *)(param_1 + 0x248) * 2] - *(int *)(param_1 + 0x254)) -
                     (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x248) * 2] <
                           *(uint *)(param_1 + 0x250)),
         0.13 <= (float)((float10)CONCAT44(iStack_4,(&DAT_008b84c8)[*(int *)(param_1 + 0x248) * 2] -
                                                    *(uint *)(param_1 + 0x250)) / (float10)100000.0)
         )))))) goto LAB_004a9ab7;
  }
  else {
    bVar2 = true;
  }
  if ((uVar5 & 0x1000) == 0) {
    if ((uVar5 & 0x800) == 0) {
      if ((uVar5 & 0x200) == 0) {
        uVar5 = uVar4 >> 10 & 1;
      }
      else {
        uVar5 = 2;
      }
    }
    else {
      uVar5 = 3;
    }
  }
  else {
    uVar5 = 0;
  }
  *(uint *)(param_1 + 0x5e34) = uVar5;
  local_8 = 0.0;
  FUN_004a86d0(&local_8,(uint *)(param_1 + 0x5e34),param_1 + 0x5e2c,param_1 + 0x5e30);
  if (bVar2) {
    *(undefined4 *)(param_1 + 0x250) = (&DAT_008b84c8)[*(int *)(param_1 + 0x248) * 2];
    *(undefined4 *)(param_1 + 0x254) = (&DAT_008b84cc)[*(int *)(param_1 + 0x248) * 2];
  }
LAB_004a9ab7:
  *(undefined4 *)(param_1 + 0x61b0) = *(undefined4 *)(param_1 + 0x61d4);
  return;
}

