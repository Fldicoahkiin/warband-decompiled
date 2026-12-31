// rglEntity::set_initial_frame_and_scale(rglMatrix_frame const&, rglVec3 const&)  Windows 0x447490

void __thiscall FUN_00447490(int *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  
  pfVar1 = (float *)(param_1 + 0x16);
  pfVar7 = pfVar1;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *param_2;
    param_2 = param_2 + 1;
    pfVar7 = pfVar7 + 1;
  }
  param_1[0x50] = (int)*param_3;
  param_1[0x51] = (int)param_3[1];
  param_1[0x52] = (int)param_3[2];
  param_1[0x53] = (int)param_3[3];
  *pfVar1 = *param_3 * *pfVar1;
  param_1[0x17] = (int)(*param_3 * (float)param_1[0x17]);
  param_1[0x18] = (int)((float)param_1[0x18] * *param_3);
  param_1[0x1a] = (int)((float)param_1[0x1a] * param_3[1]);
  param_1[0x1b] = (int)((float)param_1[0x1b] * param_3[1]);
  param_1[0x1c] = (int)(param_3[1] * (float)param_1[0x1c]);
  param_1[0x1e] = (int)(param_3[2] * (float)param_1[0x1e]);
  param_1[0x1f] = (int)(param_3[2] * (float)param_1[0x1f]);
  param_1[0x20] = (int)(param_3[2] * (float)param_1[0x20]);
  (**(code **)(*param_1 + 0x10))();
  bVar3 = *param_3 * param_3[1] * param_3[2] < 0.0;
  param_2 = (float *)(uint)bVar3;
  uVar6 = 0;
  if (param_1[0x43] - param_1[0x42] >> 2 != 0) {
    do {
      if ((*(int *)(param_1[0x42] + uVar6 * 4) != 0) &&
         (iVar5 = *(int *)(param_1[0x42] + uVar6 * 4), *(int *)(iVar5 + 0x150) != 2)) {
        *(uint *)(iVar5 + 0x150) = (uint)bVar3;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(param_1[0x43] - param_1[0x42] >> 2));
  }
  uVar6 = 0;
  if (param_1[0x3f] - param_1[0x3e] >> 2 != 0) {
    do {
      if ((*(int *)(param_1[0x3e] + uVar6 * 4) != 0) &&
         (iVar5 = 0, 0 < *(int *)(*(int *)(param_1[0x3e] + uVar6 * 4) + 0x98))) {
        iVar8 = 0;
        do {
          iVar2 = *(int *)(param_1[0x3e] + uVar6 * 4);
          uVar4 = 0;
          if (*(int *)(iVar2 + 0x50 + iVar8) - *(int *)(iVar2 + 0x4c + iVar8) >> 2 != 0) {
            do {
              iVar2 = *(int *)(*(int *)(*(int *)(param_1[0x3e] + uVar6 * 4) + 0x4c + iVar8) +
                              uVar4 * 4);
              if (*(int *)(iVar2 + 0x150) != 2) {
                *(float **)(iVar2 + 0x150) = param_2;
              }
              iVar2 = *(int *)(param_1[0x3e] + uVar6 * 4);
              uVar4 = uVar4 + 1;
            } while (uVar4 < (uint)(*(int *)(iVar2 + 0x50 + iVar8) - *(int *)(iVar2 + 0x4c + iVar8)
                                   >> 2));
          }
          iVar5 = iVar5 + 1;
          iVar8 = iVar8 + 0x10;
        } while (iVar5 < *(int *)(*(int *)(param_1[0x3e] + uVar6 * 4) + 0x98));
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(param_1[0x3f] - param_1[0x3e] >> 2));
  }
  return;
}

