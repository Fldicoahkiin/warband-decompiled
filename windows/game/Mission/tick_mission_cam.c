// Mission::tick_mission_cam(float&)  Windows 0x5a3820

float * __thiscall FUN_005a3820(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float10 fVar15;
  float local_80;
  float local_7c;
  double local_78;
  float local_70;
  float fStack_6c;
  float local_68;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  if (*(int *)(param_1 + 0xc8b8) < 0) {
    if (*(float *)(param_1 + 0xc8c4) <= 0.0) {
      local_60 = -*(float *)(param_1 + 0xc848);
      fStack_5c = -*(float *)(param_1 + 0xc84c);
      local_58 = *(float *)(param_1 + 0xc850);
      param_2[8] = local_60;
      local_58 = -local_58;
      param_2[9] = fStack_5c;
      param_2[10] = local_58;
      param_2[0xb] = local_54;
      param_2[4] = *(float *)(param_1 + 0xc858);
      param_2[5] = *(float *)(param_1 + 0xc85c);
      param_2[6] = *(float *)(param_1 + 0xc860);
      param_2[7] = *(float *)(param_1 + 0xc864);
      *param_2 = *(float *)(param_1 + 0xc838);
      param_2[1] = *(float *)(param_1 + 0xc83c);
      param_2[2] = *(float *)(param_1 + 0xc840);
      param_2[3] = *(float *)(param_1 + 0xc844);
      param_2[0xc] = *(float *)(param_1 + 0xc868);
      param_2[0xd] = *(float *)(param_1 + 0xc86c);
      param_2[0xe] = *(float *)(param_1 + 0xc870);
      param_2[0xf] = *(float *)(param_1 + 0xc874);
      *param_3 = *(float *)(param_1 + 0xc8bc);
    }
    else {
      fStack_5c = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0xc8c8) * 2] -
                          *(int *)(param_1 + 0xc8d4)) -
                         (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0xc8c8) * 2] <
                               *(uint *)(param_1 + 0xc8d0)));
      local_7c = (float)((float10)CONCAT44(fStack_5c,
                                           (&DAT_008b84c8)[*(int *)(param_1 + 0xc8c8) * 2] -
                                           *(uint *)(param_1 + 0xc8d0)) / (float10)100000.0) /
                 *(float *)(param_1 + 0xc8c4);
      if (0 < *(int *)(param_1 + 0xc8e0)) {
        local_60 = (float)*(int *)(param_1 + 0xc8e0) * 3.1415927;
        local_78 = (double)local_60;
        local_60 = (local_7c - 0.5) * local_60;
        fVar15 = (float10)FUN_0062a180();
        local_70 = (float)fVar15;
        local_60 = (float)((float10)local_78 * (float10)0.5);
        fVar15 = (float10)FUN_0062a180();
        local_7c = local_70 / ((float)fVar15 + (float)fVar15) + 0.5;
      }
      if (local_7c < 1.0) {
        fVar11 = 1.0 - local_7c;
        fVar1 = *(float *)(param_1 + 0xc86c);
        fVar2 = *(float *)(param_1 + 0xc870);
        fVar3 = *(float *)(param_1 + 0xc8ac);
        fVar4 = *(float *)(param_1 + 0xc8b0);
        param_2[0xc] = *(float *)(param_1 + 0xc8a8) * local_7c +
                       fVar11 * *(float *)(param_1 + 0xc868);
        param_2[0xd] = fVar3 * local_7c + fVar1 * fVar11;
        param_2[0xe] = fVar4 * local_7c + fVar11 * fVar2;
        param_2[0xf] = local_54;
        fVar1 = *(float *)(param_1 + 0xc84c);
        fVar2 = *(float *)(param_1 + 0xc850);
        fVar3 = *(float *)(param_1 + 0xc88c);
        fVar4 = *(float *)(param_1 + 0xc890);
        param_2[8] = -(*(float *)(param_1 + 0xc888) * local_7c +
                      fVar11 * *(float *)(param_1 + 0xc848));
        param_2[9] = -(fVar3 * local_7c + fVar1 * fVar11);
        param_2[10] = -(fVar4 * local_7c + fVar11 * fVar2);
        param_2[0xb] = local_54;
        fVar1 = *(float *)(param_1 + 0xc85c);
        fVar2 = *(float *)(param_1 + 0xc860);
        fVar3 = *(float *)(param_1 + 0xc89c);
        fVar4 = *(float *)(param_1 + 0xc8a0);
        param_2[4] = *(float *)(param_1 + 0xc898) * local_7c + fVar11 * *(float *)(param_1 + 0xc858)
        ;
        param_2[5] = fVar3 * local_7c + fVar1 * fVar11;
        param_2[6] = fVar4 * local_7c + fVar11 * fVar2;
        param_2[7] = local_54;
        local_70 = fVar11 * *(float *)(param_1 + 0xc838);
        fStack_6c = *(float *)(param_1 + 0xc83c) * fVar11;
        local_68 = fVar11 * *(float *)(param_1 + 0xc840);
        local_50 = *(float *)(param_1 + 0xc878) * local_7c;
        local_4c = *(float *)(param_1 + 0xc87c) * local_7c;
        local_48 = *(float *)(param_1 + 0xc880) * local_7c;
        local_60 = local_50 + local_70;
        *param_2 = local_60;
        fStack_5c = local_4c + fStack_6c;
        param_2[1] = fStack_5c;
        local_58 = local_48 + local_68;
        param_2[2] = local_58;
        param_2[3] = local_54;
        *param_3 = fVar11 * *(float *)(param_1 + 0xc8bc) + *(float *)(param_1 + 0xc8c0) * local_7c;
      }
      else {
        *(undefined4 *)(param_1 + 0xc8bc) = *(undefined4 *)(param_1 + 0xc8c0);
        pfVar13 = (float *)(param_1 + 0xc878);
        pfVar14 = (float *)(param_1 + 0xc838);
        for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar14 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          pfVar14 = pfVar14 + 1;
        }
        local_60 = -*(float *)(param_1 + 0xc848);
        fStack_5c = -*(float *)(param_1 + 0xc84c);
        local_58 = -*(float *)(param_1 + 0xc850);
        param_2[8] = local_60;
        param_2[9] = fStack_5c;
        param_2[10] = local_58;
        param_2[0xb] = local_54;
        param_2[4] = *(float *)(param_1 + 0xc858);
        param_2[5] = *(float *)(param_1 + 0xc85c);
        param_2[6] = *(float *)(param_1 + 0xc860);
        param_2[7] = *(float *)(param_1 + 0xc864);
        *param_2 = *(float *)(param_1 + 0xc838);
        param_2[1] = *(float *)(param_1 + 0xc83c);
        param_2[2] = *(float *)(param_1 + 0xc840);
        param_2[3] = *(float *)(param_1 + 0xc844);
        param_2[0xc] = *(float *)(param_1 + 0xc868);
        param_2[0xd] = *(float *)(param_1 + 0xc86c);
        param_2[0xe] = *(float *)(param_1 + 0xc870);
        param_2[0xf] = *(float *)(param_1 + 0xc874);
        *param_3 = *(float *)(param_1 + 0xc8c0);
        *(undefined4 *)(param_1 + 0xc8c4) = 0;
      }
    }
  }
  else {
    iVar12 = *(int *)(*(int *)(param_1 + 0xc8b8) * 0x134 + 0x90 + DAT_01d9dfa0);
    pfVar13 = (float *)(iVar12 + 0x18);
    local_60 = (float)((&DAT_008b84c8)[*(int *)(param_1 + 0xc8c8) * 2] - *(uint *)(param_1 + 0xc8d0)
                      );
    fStack_5c = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0xc8c8) * 2] -
                        *(int *)(param_1 + 0xc8d4)) -
                       (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0xc8c8) * 2] <
                             *(uint *)(param_1 + 0xc8d0)));
    fVar1 = (float)((float10)CONCAT44(fStack_5c,local_60) / (float10)100000.0);
    local_78 = (double)CONCAT44(local_78._4_4_,fVar1);
    if (fVar1 <= *pfVar13) {
      local_80 = 0.0;
      local_60 = (float)((&DAT_008b84c8)[*(int *)(param_1 + 0xc8c8) * 2] -
                        *(uint *)(param_1 + 0xc8d0));
      fStack_5c = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0xc8c8) * 2] -
                          *(int *)(param_1 + 0xc8d4)) -
                         (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0xc8c8) * 2] <
                               *(uint *)(param_1 + 0xc8d0)));
      local_7c = *(float *)(iVar12 + 0x20);
      local_78._0_4_ =
           ((float)((float10)CONCAT44(fStack_5c,local_60) / (float10)100000.0) *
           (float)(*(int *)(iVar12 + 0x24) - (int)local_7c)) / *pfVar13 + (float)(int)local_7c;
      FUN_0044de50(&local_7c,&local_80,&local_78);
      iVar5 = **(int **)(*(int *)(iVar12 + 0x1c) + 0xa4);
      local_78 = (double)CONCAT44(local_78._4_4_,(int)local_7c + 1);
      FUN_0044d900(&local_50,(int)local_7c * 0x10 + iVar5,((int)local_7c + 1) * 0x10 + iVar5,
                   &local_80);
      FUN_0044d720((float *)(param_1 + 0xc838),&local_50);
      fStack_6c = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0xc8c8) * 2] -
                          *(int *)(param_1 + 0xc8d4)) -
                         (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0xc8c8) * 2] <
                               *(uint *)(param_1 + 0xc8d0)));
      local_70 = (float)(*(int *)(iVar12 + 0x24) - *(int *)(iVar12 + 0x20));
      local_60 = ((float)((float10)CONCAT44(fStack_6c,
                                            (&DAT_008b84c8)[*(int *)(param_1 + 0xc8c8) * 2] -
                                            *(uint *)(param_1 + 0xc8d0)) / (float10)100000.0) *
                 (float)(int)local_70) / *pfVar13 + (float)*(int *)(iVar12 + 0x20);
      FUN_00572fe0(&local_7c,&local_78,&local_80,&local_60);
      iVar12 = *(int *)(*(int *)(iVar12 + 0x1c) + 0xb4);
      local_48 = 1.0 - local_80;
      pfVar13 = (float *)((int)local_7c * 0x10 + iVar12);
      local_44 = *(undefined4 *)(param_1 + 0xc864);
      local_50 = local_48 * *pfVar13;
      local_4c = pfVar13[1] * local_48;
      local_48 = local_48 * pfVar13[2];
      pfVar13 = (float *)((int)local_78._0_4_ * 0x10 + iVar12);
      local_70 = *pfVar13 * local_80;
      fStack_6c = pfVar13[1] * local_80;
      local_68 = local_80 * pfVar13[2];
      *(float *)(param_1 + 0xc868) = local_70 + local_50;
      *(float *)(param_1 + 0xc86c) = fStack_6c + local_4c;
      *(float *)(param_1 + 0xc870) = local_68 + local_48;
      *(float *)(param_1 + 0xc874) = local_54;
      local_60 = *(float *)(param_1 + 0xc868);
      fStack_5c = -*(float *)(param_1 + 0xc86c);
      local_58 = *(float *)(param_1 + 0xc870);
      *(float *)(param_1 + 0xc868) = local_60;
      *(float *)(param_1 + 0xc86c) = fStack_5c;
      uVar6 = *(undefined4 *)(param_1 + 0xc85c);
      *(float *)(param_1 + 0xc870) = local_58;
      uVar7 = *(undefined4 *)(param_1 + 0xc860);
      *(float *)(param_1 + 0xc874) = local_54;
      uVar8 = *(undefined4 *)(param_1 + 0xc858);
      *(undefined4 *)(param_1 + 0xc858) = *(undefined4 *)(param_1 + 0xc848);
      *(float *)(param_1 + 0xc86c) = -*(float *)(param_1 + 0xc86c);
      *(undefined4 *)(param_1 + 0xc85c) = *(undefined4 *)(param_1 + 0xc84c);
      *(undefined4 *)(param_1 + 0xc860) = *(undefined4 *)(param_1 + 0xc850);
      uVar9 = *(undefined4 *)(param_1 + 0xc854);
      *(undefined4 *)(param_1 + 0xc848) = uVar8;
      *(undefined4 *)(param_1 + 0xc84c) = uVar6;
      *(undefined4 *)(param_1 + 0xc850) = uVar7;
      *(undefined4 *)(param_1 + 0xc854) = local_44;
      *(undefined4 *)(param_1 + 0xc864) = uVar9;
      FUN_0049f5b0();
      param_2[0xc] = *(float *)(param_1 + 0xc868);
      param_2[0xd] = *(float *)(param_1 + 0xc86c);
      param_2[0xe] = *(float *)(param_1 + 0xc870);
      param_2[0xf] = *(float *)(param_1 + 0xc874);
      pfVar13 = (float *)(param_1 + 0xc838);
      pfVar14 = param_2;
      for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
        *pfVar14 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar14 = pfVar14 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xc834) = 0;
    }
  }
  uVar10 = *(uint *)(param_1 + 0xc8d8);
  if (-1 < (int)uVar10) {
    iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar10 >> 4) * 4) + 0x868 +
                     (uVar10 & 0xf) * 0x6200);
    if (*(int *)(param_1 + 0xc8dc) == 0) {
      param_2[0xc] = *(float *)(iVar12 + 0x88) + param_2[0xc];
      param_2[0xd] = *(float *)(iVar12 + 0x8c) + param_2[0xd];
      param_2[0xe] = *(float *)(iVar12 + 0x90) + param_2[0xe];
    }
    else {
      pfVar13 = (float *)FUN_00417920(local_40,param_2);
      pfVar14 = param_2;
      for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
        *pfVar14 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar14 = pfVar14 + 1;
      }
    }
  }
  FUN_00410c90(param_2);
  return param_2;
}

