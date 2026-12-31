// Mission::setup_scene_manifold(int, int)  Windows 0x4f26c0

void __thiscall FUN_004f26c0(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  float10 fVar11;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float afStack_34 [3];
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar8 = *(int *)(DAT_008b82a0 + 0x14144);
  iVar5 = param_1[0x2dff];
  if ((*(uint *)(iVar8 + 0x140 + param_2 * 0x38b0) & 0x100) == 0) {
    iVar4 = FUN_00624936(0x68);
    if (iVar4 != 0) {
      FUN_0050d520(iVar4);
    }
    cVar3 = FUN_00453120(&DAT_007c34bc);
    if (cVar3 != '\0') {
      iVar8 = FUN_0043d220(iVar5 * 0x38b0 + iVar8 + 0x1d4);
      if (iVar8 == 0) {
        cVar3 = FUN_00452f30();
        FUN_00455da0("Unable to find body %s",cVar3);
      }
      else {
        pfVar6 = (float *)(**(code **)(**(int **)(iVar8 + 0xa0) + 0x2c))();
        fStack_50 = *pfVar6;
        fStack_4c = pfVar6[1];
        fStack_48 = pfVar6[2];
        local_60 = fStack_50 + 1.0;
        fStack_44 = pfVar6[3];
        local_5c = fStack_4c + 1.0;
        local_58 = local_60;
        local_54 = local_5c;
        pfVar6 = (float *)(**(code **)(**(int **)(iVar8 + 0xa0) + 0x28))();
        fStack_48 = *pfVar6;
        fStack_44 = pfVar6[1];
        fStack_40 = pfVar6[2];
        local_60 = fStack_48 - 1.0;
        fStack_3c = pfVar6[3];
        local_5c = fStack_44 - 1.0;
        fStack_50 = local_60;
        fStack_4c = local_5c;
      }
    }
    cVar3 = FUN_00453050(&DAT_007c34bc);
    if (cVar3 != '\0') {
      local_60 = (float)param_1[0x3175] - 1.0;
      local_5c = (float)param_1[0x3176] - 1.0;
      fVar1 = (float)param_1[0x3177] + 1.0;
      fVar2 = (float)param_1[0x3178] + 1.0;
      local_58 = fVar1;
      local_54 = fVar2;
      fStack_50 = local_60;
      fStack_4c = local_5c;
      iVar8 = FUN_00624936(0xa4);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_0043aa70();
      }
      fStack_38 = local_60;
      afStack_34[0] = local_5c;
      afStack_34[1] = 0.0;
      afStack_34[2] = fStack_3c;
      fStack_24 = local_5c;
      uStack_20 = 0;
      fStack_1c = fStack_3c;
      fStack_48 = local_60;
      uStack_10 = 0;
      fStack_40 = 0.0;
      fStack_c = fStack_3c;
      fStack_8 = local_60;
      fStack_44 = fVar2;
      fStack_28 = fVar1;
      fStack_18 = fVar1;
      fStack_14 = fVar2;
      fStack_4 = fVar2;
      iVar5 = FUN_00624936(0x11c);
      if (iVar5 == 0) {
        pfVar6 = (float *)0x0;
      }
      else {
        pfVar6 = (float *)FUN_00502220(&fStack_38,&fStack_28,&fStack_18,&fStack_8);
      }
      local_60 = *pfVar6;
      uVar7 = FUN_004146c0(&fStack_38);
      (**(code **)((int)local_60 + 0x20))(uVar7);
      pfVar6[2] = (float)((uint)pfVar6[2] | 1);
      *(float **)(iVar8 + 0xa0) = pfVar6;
    }
  }
  else {
    local_58 = (float)param_1[0x3175] - 1.0;
    local_54 = (float)param_1[0x3176] - 1.0;
    local_5c = (float)param_1[0x3178] + 1.0;
  }
  local_60 = (local_58 - fStack_50) / 3.0;
  fVar11 = (float10)FUN_0062a030();
  local_60 = (float)fVar11 * 1.442695;
  uVar7 = FUN_004fc800(&local_60);
  local_5c = (fStack_50 - fStack_48) / 3.0;
  fVar11 = (float10)FUN_0062a030();
  local_5c = (float)fVar11 * 1.442695;
  local_58 = (float)FUN_004fc800(&local_5c);
  iVar8 = FUN_00624936(0x374);
  if (iVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_0050e160(&fStack_48,&fStack_50,&local_60,&local_58,&DAT_00811374);
  }
  *param_1 = uVar9;
  if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_2 * 0x38b0) & 0x100) == 0) {
    FUN_0050f170(uVar7);
    piVar10 = (int *)FUN_00502300();
    iVar8 = *piVar10;
    uVar7 = FUN_004146c0(afStack_34 + 1);
    (**(code **)(iVar8 + 0x20))(uVar7);
    uVar9 = 0;
    uVar7 = FUN_004146c0(afStack_34);
    FUN_0044ad20(piVar10,uVar7,uVar9);
  }
  return;
}

