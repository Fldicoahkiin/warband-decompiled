// rglTerrain_map::check_point_can_see_point(rglVec3 const&, rglVec3 const&)  macOS 0x1008ffdd8

undefined8 FUN_1008ffdd8(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float *pfVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_b8;
  ulong local_b0;
  long local_a8;
  float afStack_a0 [5];
  float local_8c;
  float local_88;
  float local_84;
  int aiStack_80 [4];
  int local_70;
  int iStack_6c;
  int local_68 [2];
  float local_60;
  float fStack_5c;
  ulong local_58;
  float local_50;
  float local_4c;
  float local_48 [6];
  
  local_50 = 0.0;
  local_a8 = param_1[1];
  afStack_a0[2] = (float)local_a8 + (float)(int)param_1[3] * *(float *)(param_1 + 4);
  afStack_a0[3] =
       (float)((ulong)local_a8 >> 0x20) +
       (float)*(int *)((long)param_1 + 0x1c) * *(float *)(param_1 + 4);
  local_60 = (float)*param_3 - (float)*param_2;
  fStack_5c = (float)((ulong)*param_3 >> 0x20) - (float)((ulong)*param_2 >> 0x20);
  fVar9 = *(float *)(param_3 + 1) - *(float *)(param_2 + 1);
  local_4c = SQRT(fVar9 * fVar9 + fStack_5c * fStack_5c + local_60 * local_60);
  if (local_4c <= 1e-10) {
    local_60 = 0.0;
    fStack_5c = 1.0;
    fVar9 = 0.0;
  }
  else {
    fVar12 = 1.0 / local_4c;
    local_60 = local_60 * fVar12;
    fStack_5c = fStack_5c * fVar12;
    fVar9 = fVar9 * fVar12;
  }
  local_58 = (ulong)(uint)fVar9;
  pfVar1 = afStack_a0 + 2;
  FUN_100900be8(param_1,param_2,&local_60,&local_50,&local_a8,pfVar1,0,1);
  FUN_100900be8(param_1,param_2,&local_60,&local_50,&local_a8,pfVar1,1,1);
  FUN_100900be8(param_1,param_2,&local_60,&local_4c,&local_a8,pfVar1,0,0xffffffff);
  FUN_100900be8(param_1,param_2,&local_60,&local_4c,&local_a8,pfVar1,1,0xffffffff);
  uVar4 = CONCAT71((int7)((ulong)&local_50 >> 8),1);
  if (local_50 < local_4c) {
    fVar12 = (float)*param_2;
    local_48[0] = local_50 * local_60 + fVar12;
    fVar10 = (float)((ulong)*param_2 >> 0x20);
    local_48[1] = local_50 * fStack_5c + fVar10;
    fVar9 = *(float *)(param_2 + 1);
    fVar13 = local_50 * (float)local_58 + fVar9;
    local_b8 = CONCAT44(local_48[1],local_48[0]);
    local_b0 = (ulong)(uint)fVar13;
    local_48[0] = (local_4c * local_60 + fVar12) - local_48[0];
    local_48[1] = (local_4c * fStack_5c + fVar10) - local_48[1];
    local_84 = SQRT(local_48[1] * local_48[1] + local_48[0] * local_48[0]);
    if (local_84 <= 1e+10) {
      fVar12 = local_4c * (float)local_58;
      if (local_84 <= 0.0) {
        local_48[0] = 0.0;
        local_48[1] = 1.0;
      }
      else {
        local_48[0] = local_48[0] / local_84;
        local_48[1] = local_48[1] / local_84;
      }
      local_48[5] = *(float *)(param_1 + 4);
      lVar8 = 0;
      do {
        local_8c = *(float *)((long)local_48 + lVar8);
        uVar3 = 0xffffffff;
        if (0.0 < local_8c) {
          uVar3 = 1;
        }
        *(undefined4 *)((long)aiStack_80 + lVar8) = uVar3;
        *(float *)((long)afStack_a0 + lVar8) = ABS(local_48[5] / local_8c);
        local_88 = *(float *)((long)afStack_a0 + lVar8 + -0x18) -
                   *(float *)((long)param_1 + lVar8 + 8);
        fVar10 = (float)_floorf(local_88 / local_48[5]);
        *(int *)((long)aiStack_80 + lVar8 + 0x18) = (int)fVar10;
        fVar10 = (float)_fmodf();
        fVar11 = 1e+09;
        if ((local_8c != 0.0) || (NAN(local_8c))) {
          fVar11 = ABS((float)(~-(uint)(0.0 < local_8c) & (uint)fVar10 |
                              (uint)(local_48[5] - fVar10) & -(uint)(0.0 < local_8c)) / local_8c);
        }
        *(float *)((long)local_48 + lVar8 + 8) = fVar11;
        lVar8 = lVar8 + 4;
      } while (lVar8 != 8);
      fVar10 = 0.0;
      bVar6 = false;
      do {
        if ((local_84 <= fVar10 + local_48[2]) && (local_84 <= fVar10 + local_48[3])) {
          return 1;
        }
        uVar7 = (ulong)(local_48[2] < local_48[3]);
        uVar5 = (ulong)(local_48[3] <= local_48[2]);
        fVar10 = fVar10 + local_48[uVar5 + 2];
        fVar11 = local_48[uVar7 + 2] - local_48[uVar5 + 2];
        local_48[uVar7 + 2] = fVar11;
        if ((((-1 < local_68[0]) && (local_68[0] < (int)param_1[3])) && (-1 < local_68[1])) &&
           (local_68[1] < *(int *)((long)param_1 + 0x1c))) {
          aiStack_80[2] = local_68[0];
          aiStack_80[3] = local_68[1];
          if (aiStack_80[uVar5] == 1) {
            aiStack_80[uVar5 + 2] = aiStack_80[uVar5 + 2] + 1;
          }
          local_70 = aiStack_80[2];
          iStack_6c = aiStack_80[3];
          aiStack_80[uVar7 + 4] = aiStack_80[uVar7 + 4] + 1;
          fVar11 = ABS((fVar11 * local_48[uVar7]) / local_48[5]);
          if (aiStack_80[uVar7] == 1) {
            fVar11 = 1.0 - fVar11;
          }
          bVar2 = true;
          if (fVar11 * *(float *)(*(long *)(*param_1 + (long)local_70 * 8) + (long)iStack_6c * 0x10)
              + (1.0 - fVar11) *
                *(float *)(*(long *)(*param_1 + (long)aiStack_80[2] * 8) +
                          (long)aiStack_80[3] * 0x10) <=
              (fVar10 / local_84) * ((fVar12 + fVar9) - fVar13) + fVar13) {
            bVar2 = bVar6;
          }
          bVar6 = bVar2;
        }
        aiStack_80[uVar5 + 6] = aiStack_80[uVar5 + 6] + aiStack_80[uVar5];
        local_48[uVar5 + 2] = afStack_a0[uVar5];
      } while (!bVar6);
    }
    uVar4 = 0;
  }
  return uVar4;
}

