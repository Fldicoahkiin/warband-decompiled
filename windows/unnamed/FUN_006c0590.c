// FUN_006c0590  Windows 0x6c0590

void FUN_006c0590(int *param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined1 local_18 [24];
  
  *param_1 = *param_1 + 4;
  iVar3 = *(int *)(param_5 + 0x4c);
  iVar4 = *(int *)*param_1;
  puVar5 = (undefined4 *)*param_2;
  fVar1 = (float)puVar5[1];
  param_1 = (int *)puVar5[2];
  *param_2 = (int)(puVar5 + 4);
  iVar7 = FUN_00624870();
  iVar7 = *(int *)(*(int *)(param_3 + 0x34) + iVar7 * 4);
  iVar10 = (*(int *)(&DAT_008699f8 + iVar4 * 4) + 8) * 0x10;
  pfVar11 = (float *)(iVar10 + param_4);
  iVar8 = (*(int *)(&DAT_008699f4 + iVar4 * 4) + 5) * 0x10;
  pfVar9 = (float *)(iVar8 + param_4);
  pfVar12 = (float *)((*(int *)(&DAT_008699f4 + iVar4 * 4) + 8) * 0x10 + param_4);
  fVar13 = (float10)FUN_007568b0(-(pfVar11[2] * pfVar9[2] +
                                  *pfVar11 * *pfVar9 +
                                  *(float *)(iVar10 + 4 + param_4) * *(float *)(iVar8 + 4 + param_4)
                                  ),-(pfVar12[2] * pfVar9[2] +
                                     *pfVar12 * *pfVar9 + pfVar12[1] * pfVar9[1]));
  fVar2 = (float)(fVar13 + (float10)3.1415927410125732);
  if ((float10)-3.1415927410125732 <= (float10)fVar2 - (float10)fVar1) {
    if ((float10)3.1415927410125732 < (float10)fVar2 - (float10)fVar1) {
      param_1 = (int *)((float)param_1 - 1.0);
    }
  }
  else {
    param_1 = (int *)((float)param_1 + 1.0);
  }
  *puVar5 = *puVar5;
  puVar5[1] = fVar2;
  puVar5[2] = param_1;
  puVar5[3] = 0;
  if (iVar7 == 0) {
    *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
    return;
  }
  local_28 = 0;
  uVar6 = *param_6;
  local_24 = 0;
  FUN_00784e30((iVar4 + 5) * 0x10 + param_4,param_5,uVar6,local_30);
  local_2c = param_5;
  local_28 = *(undefined4 *)(iVar3 + *(int *)(param_4 + 0xb8) * 8);
  local_24 = *(undefined4 *)(iVar3 + 4 + *(int *)(param_4 + 0xb8) * 8);
  local_20 = 0;
  local_1c = -((float)param_1 * 6.2831855 + fVar2);
  FUN_00790150(iVar7,local_30,local_18);
  FUN_00785010(local_18,param_5,uVar6,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}

