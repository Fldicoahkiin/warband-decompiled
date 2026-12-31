// Mission::setup_scene_manifold(int, int)  Windows 0x4f26c0

void __thiscall FUN_004f26c0(undefined4 *param_1,int param_2)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 local_74;
  float *pfStack_70;
  float fStack_6c;
  int *local_68;
  float local_64;
  float *local_60;
  float local_5c;
  float *local_58;
  float local_54;
  int *piStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int *piStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float *pfStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float *pfStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  int *piStack_10;
  float fStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  iVar6 = *(int *)(DAT_008b82a0 + 0x14144);
  iVar5 = param_1[0x2dff];
  local_74 = 0;
  if ((*(uint *)(iVar6 + 0x140 + param_2 * 0x38b0) & 0x100) == 0) {
    iVar3 = FUN_00624936(0x68);
    if (iVar3 == 0) {
      local_74 = 0;
    }
    else {
      local_74 = FUN_0050d520();
    }
    cVar2 = FUN_00453120(&DAT_007c34bc);
    if (cVar2 != '\0') {
      iVar6 = FUN_0043d220(iVar5 * 0x38b0 + iVar6 + 0x1d4);
      if (iVar6 == 0) {
        uVar7 = FUN_00452f30();
        FUN_00455da0("Unable to find body %s",uVar7);
      }
      else {
        pfVar4 = (float *)(**(code **)(**(int **)(iVar6 + 0xa0) + 0x2c))();
        piStack_50 = (int *)*pfVar4;
        fStack_4c = pfVar4[1];
        fStack_48 = pfVar4[2];
        local_60 = (float *)((float)piStack_50 + 1.0);
        fStack_44 = pfVar4[3];
        local_5c = fStack_4c + 1.0;
        local_58 = local_60;
        local_54 = local_5c;
        pfVar4 = (float *)(**(code **)(**(int **)(iVar6 + 0xa0) + 0x28))();
        piStack_50 = (int *)*pfVar4;
        fStack_4c = pfVar4[1];
        fStack_48 = pfVar4[2];
        local_68 = (int *)((float)piStack_50 - 1.0);
        fStack_44 = pfVar4[3];
        local_64 = fStack_4c - 1.0;
        local_58 = (float *)local_68;
        local_54 = local_64;
      }
    }
    cVar2 = FUN_00453050(&DAT_007c34bc);
    if (cVar2 != '\0') {
      local_68 = (int *)((float)param_1[0x3175] - 1.0);
      local_64 = (float)param_1[0x3176] - 1.0;
      pfStack_70 = (float *)((float)param_1[0x3177] + 1.0);
      fStack_6c = (float)param_1[0x3178] + 1.0;
      local_60 = pfStack_70;
      local_5c = fStack_6c;
      local_58 = (float *)local_68;
      local_54 = local_64;
      iVar6 = FUN_00624936(0xa4);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_0043aa70();
      }
      piStack_40 = local_68;
      fStack_3c = local_64;
      uStack_38 = 0;
      fStack_34 = fStack_44;
      fStack_2c = local_64;
      pfStack_30 = pfStack_70;
      uStack_28 = 0;
      fStack_24 = fStack_44;
      piStack_50 = local_68;
      pfStack_20 = pfStack_70;
      fStack_1c = fStack_6c;
      fStack_4c = fStack_6c;
      uStack_18 = 0;
      fStack_48 = 0.0;
      fStack_14 = fStack_44;
      piStack_10 = local_68;
      fStack_c = fStack_6c;
      uStack_8 = 0;
      fStack_4 = fStack_44;
      iVar5 = FUN_00624936(0x11c);
      if (iVar5 == 0) {
        pfStack_70 = (float *)0x0;
      }
      else {
        pfStack_70 = (float *)FUN_00502220(&piStack_40,&pfStack_30,&pfStack_20,&piStack_10);
      }
      local_68 = (int *)*pfStack_70;
      uVar7 = FUN_004146c0(&piStack_40);
      pfVar1 = pfStack_70;
      (**(code **)((int)local_68 + 0x20))(uVar7);
      pfVar4 = pfVar1 + 2;
      *pfVar4 = (float)((uint)*pfVar4 | 1);
      *(float **)(iVar6 + 0xa0) = pfVar1;
    }
  }
  else {
    local_58 = (float *)((float)param_1[0x3175] - 1.0);
    local_54 = (float)param_1[0x3176] - 1.0;
    local_60 = (float *)((float)param_1[0x3177] + 1.0);
    local_64 = (float)param_1[0x3178] + 1.0;
    local_5c = local_64;
  }
  local_68 = (int *)(((float)local_60 - (float)local_58) / 3.0);
  fVar9 = (float10)FUN_0062a030();
  local_68 = (int *)((float)fVar9 * 1.442695);
  pfStack_70 = (float *)FUN_004fc800(&local_68);
  local_68 = (int *)((local_5c - local_54) / 3.0);
  fVar9 = (float10)FUN_0062a030();
  local_68 = (int *)((float)fVar9 * 1.442695);
  local_68 = (int *)FUN_004fc800(&local_68);
  iVar6 = FUN_00624936(0x374);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_0050e160(&local_58,&local_60,&pfStack_70,&local_68,&DAT_00811374);
  }
  *param_1 = uVar7;
  if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_2 * 0x38b0) & 0x100) == 0) {
    FUN_0050f170(local_74);
    piVar8 = (int *)FUN_00502300();
    iVar6 = *piVar8;
    uVar7 = FUN_004146c0(&piStack_40);
    (**(code **)(iVar6 + 0x20))(uVar7);
    uVar10 = 0;
    uVar7 = FUN_004146c0(&fStack_44,0);
    FUN_0044ad20(piVar8,uVar7,uVar10);
  }
  return;
}

