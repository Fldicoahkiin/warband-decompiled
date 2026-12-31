// rglTerrain_map::check_point_can_see_point(rglVec3 const&, rglVec3 const&)  Windows 0x4356f0

uint __thiscall FUN_004356f0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float local_84;
  float local_80 [2];
  float local_78 [4];
  float local_68 [4];
  float afStack_58 [4];
  undefined8 local_48;
  float afStack_40 [6];
  float local_28;
  float local_24;
  float local_20 [4];
  float local_10;
  float local_c;
  float local_8;
  
  local_84 = 0.0;
  local_78[0] = param_1[1];
  local_78[1] = param_1[2];
  local_28 = param_1[5];
  local_24 = param_1[6];
  local_78[2] = (float)(int)local_28 * param_1[7] + local_78[0];
  local_78[3] = (float)(int)local_24 * param_1[7] + local_78[1];
  local_68[0] = *param_3 - *param_2;
  local_68[1] = param_3[1] - param_2[1];
  local_68[2] = param_3[2] - param_2[2];
  fVar9 = (float10)FUN_0040f340();
  local_80[0] = (float)fVar9;
  FUN_00433200(param_2,local_68,&local_84,local_78,local_78 + 2,0,1);
  FUN_00433200(param_2,local_68,&local_84,local_78,local_78 + 2,1,1);
  FUN_00433200(param_2,local_68,local_80,local_78,local_78 + 2,0,0xffffffff);
  FUN_00433200(param_2,local_68,local_80,local_78,local_78 + 2,1,0xffffffff);
  if ((!NAN(local_80[0]) && !NAN(local_84)) && local_80[0] < local_84 != (local_80[0] == local_84))
  {
    return CONCAT31((int3)(CONCAT22(extraout_var,
                                    (ushort)(local_80[0] < local_84) << 8 |
                                    (ushort)(NAN(local_80[0]) || NAN(local_84)) << 10 |
                                    (ushort)(local_80[0] == local_84) << 0xe) >> 8),1);
  }
  afStack_40[2] = local_68[0] * local_84;
  afStack_40[3] = local_68[1] * local_84;
  afStack_40[4] = local_68[2] * local_84;
  local_20[0] = *param_2 + afStack_40[2];
  local_20[1] = afStack_40[3] + param_2[1];
  local_20[2] = param_2[2] + afStack_40[4];
  local_68[0] = local_80[0] * local_68[0];
  local_68[1] = local_68[1] * local_80[0];
  local_68[2] = local_80[0] * local_68[2];
  local_10 = *param_2 + local_68[0];
  local_c = local_68[1] + param_2[1];
  local_8 = param_2[2] + local_68[2];
  local_78[0] = local_10 - local_20[0];
  local_78[1] = local_c - local_20[1];
  local_80[0] = local_78[0] * local_78[0] + local_78[1] * local_78[1];
  fVar9 = (float10)FUN_00623ff0();
  local_80[0] = (float)fVar9;
  if (local_80[0] >= 1e+10 && (local_80[0] == 1e+10) == 0) {
    return CONCAT22(extraout_var_00,
                    (ushort)(local_80[0] < 1e+10) << 8 | (ushort)NAN(local_80[0]) << 10 |
                    (ushort)(local_80[0] == 1e+10) << 0xe);
  }
  afStack_58[2] = local_78[0];
  afStack_58[3] = local_78[1];
  fVar9 = (float10)FUN_00433480();
  local_78[2] = (float)fVar9;
  iVar8 = 0;
  local_80[0] = 0.0;
  pfVar7 = param_1;
  do {
    pfVar7 = pfVar7 + 1;
    if (*(float *)((int)afStack_58 + iVar8 + 8) <= 0.0) {
      *(undefined4 *)((int)afStack_40 + iVar8 + 8) = 0xffffffff;
    }
    else {
      *(undefined4 *)((int)afStack_40 + iVar8 + 8) = 1;
    }
    *(float *)((int)local_68 + iVar8) = ABS(param_1[7] / *(float *)((int)afStack_58 + iVar8 + 8));
    local_84 = *(float *)((int)local_20 + iVar8) - *pfVar7;
    local_48 = (double)local_84;
    local_84 = local_84 / param_1[7];
    *(float *)((int)afStack_40 + iVar8) = local_84;
    fVar9 = (float10)FUN_00626f90((double)local_84);
    local_84 = (float)fVar9;
    uVar5 = FUN_00624870();
    local_84 = (float)local_48;
    *(undefined4 *)((int)local_78 + iVar8) = uVar5;
    fVar9 = (float10)FUN_00626f5a();
    if (*(float *)((int)afStack_58 + iVar8 + 8) == 0.0) {
      fVar3 = 1e+09;
    }
    else if (*(int *)((int)afStack_40 + iVar8 + 8) < 1) {
      fVar3 = ABS((float)fVar9 / *(float *)((int)afStack_58 + iVar8 + 8));
    }
    else {
      fVar3 = ABS((param_1[7] - (float)fVar9) / *(float *)((int)afStack_58 + iVar8 + 8));
    }
    *(float *)((int)afStack_58 + iVar8) = fVar3;
    iVar8 = iVar8 + 4;
  } while (iVar8 < 8);
  bVar4 = false;
  fVar3 = local_80[0];
  do {
    if ((local_78[2] <= afStack_58[0] + fVar3) && (local_78[2] <= afStack_58[1] + fVar3)) break;
    uVar6 = (uint)(afStack_58[1] <= afStack_58[0]);
    fVar3 = fVar3 + afStack_58[uVar6];
    afStack_58[1 - uVar6] = afStack_58[1 - uVar6] - afStack_58[uVar6];
    if ((-1 < (int)local_78[0]) &&
       ((((int)local_78[0] < (int)local_28 && (-1 < (int)local_78[1])) &&
        ((int)local_78[1] < (int)local_24)))) {
      afStack_40[0] = local_78[0];
      afStack_40[1] = local_78[1];
      if (afStack_40[uVar6 + 2] == 1.4013e-45) {
        afStack_40[uVar6] = (float)((int)afStack_40[uVar6] + 1);
      }
      fVar1 = afStack_58[3 - uVar6];
      local_48 = (double)CONCAT44(local_48._4_4_,afStack_40[0]);
      fVar2 = afStack_58[1 - uVar6];
      local_48 = (double)CONCAT44(afStack_40[1],afStack_40[0]);
      afStack_40[-1 - uVar6] = (float)((int)afStack_40[-1 - uVar6] + 1);
      local_80[0] = ABS((fVar1 * fVar2) / param_1[7]);
      if (afStack_40[3 - uVar6] == 1.4013e-45) {
        local_80[0] = 1.0 - local_80[0];
      }
      if (local_20[2] + (fVar3 / local_78[2]) * (local_8 - local_20[2]) <
          local_80[0] *
          *(float *)(*(int *)((int)*param_1 + (int)local_48 * 4) + local_48._4_4_ * 0x10) +
          (1.0 - local_80[0]) *
          *(float *)(*(int *)((int)*param_1 + (int)afStack_40[0] * 4) + (int)afStack_40[1] * 0x10))
      {
        bVar4 = true;
      }
    }
    local_78[uVar6] = (float)((int)local_78[uVar6] + (int)afStack_40[uVar6 + 2]);
    afStack_58[uVar6] = local_68[uVar6];
  } while (!bVar4);
  return (uint)!bVar4;
}

