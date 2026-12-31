// Agent::get_straight_velocity(rglVec2&) const  Windows 0x4a3260

void __thiscall FUN_004a3260(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  float10 fVar6;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *(uint *)(param_1 + 0x61d4);
  iVar5 = -1;
  bVar3 = false;
  if (DAT_00a6f274 != 0) {
    iVar2 = *(int *)(param_1 + 0x6e4);
    if (((iVar2 == 0xb6) || (iVar2 == 0xc2)) || (iVar2 == 0xc5)) {
      bVar3 = true;
    }
    iVar2 = *(int *)(param_1 + 0x830);
    if ((-1 < iVar2) && (cVar4 = FUN_0049e640(param_1 + 0x6e4), cVar4 != '\0')) {
      iVar5 = *(int *)(param_1 + 0x7d4 + iVar2 * 8);
    }
  }
  iVar2 = *(int *)(param_1 + 0x5fbc);
  local_8 = (float)iVar2;
  local_4 = (float)*(int *)(param_1 + 0x5fb8);
  local_10 = local_4 * local_4 + local_8 * local_8;
  if (local_10 <= 0.0) goto LAB_004a34f4;
  fVar6 = (float10)FUN_00623ff0();
  local_10 = 1.0 / (float)fVar6;
  local_8 = local_10 * local_8;
  local_4 = local_10 * local_4;
  if (local_4 < -0.1) {
    local_8 = local_8 * 0.75;
    local_4 = local_4 * 0.75;
    if (!bVar3) {
      if (-1 < iVar5) {
        local_c = 0.3;
        FUN_004a1480(0);
        iVar5 = FUN_00624870();
        local_10 = (float)iVar5 * 0.0015;
        fVar6 = (float10)FUN_0041ea60(&local_10,&local_c);
        fVar6 = fVar6 + (float10)0.699999988079071;
        goto LAB_004a33da;
      }
      if ((uVar1 & 0x100) == 0) goto LAB_004a34f4;
    }
    local_8 = local_8 * 0.7;
    local_4 = local_4 * 0.7;
  }
  else {
    if (bVar3) {
      local_8 = local_8 * 0.6;
      local_4 = local_4 * 0.6;
      goto LAB_004a34f4;
    }
    if (iVar5 < 0) {
      if ((uVar1 & 0x100) == 0) {
        if (iVar2 != 0) {
          local_8 = local_8 * 0.85;
          local_4 = local_4 * 0.85;
        }
      }
      else {
        local_8 = local_8 * 0.6;
        local_4 = local_4 * 0.6;
      }
      goto LAB_004a34f4;
    }
    local_10 = 0.3;
    FUN_004a1480(0);
    iVar5 = FUN_00624870();
    local_c = (float)iVar5 * 0.0015;
    fVar6 = (float10)FUN_0041ea60(&local_c,&local_10);
    fVar6 = fVar6 + (float10)0.6000000238418579;
LAB_004a33da:
    local_8 = (float)fVar6 * local_8;
    local_4 = (float)fVar6 * local_4;
  }
LAB_004a34f4:
  param_2[1] = local_4;
  *param_2 = local_8;
  return;
}

