// rglFont::read_font_data(rglString const&, rglString const&, rglString const&)  Windows 0x5be280

void __thiscall FUN_005be280(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  char unaff_DI;
  undefined1 *puVar9;
  float fStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  float afStack_17c [7];
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int iStack_150;
  undefined ***local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined1 auStack_124 [4];
  undefined **local_120 [13];
  undefined4 *puStack_ec;
  undefined **local_d8;
  undefined4 *local_a4;
  undefined1 local_90 [144];
  
  piVar6 = (int *)(param_1 + 8);
  *piVar6 = 0x200;
  *(undefined4 *)(param_1 + 0xc) = 0x200;
  *(undefined4 *)(param_1 + 0x10) = 0;
  local_160 = 100;
  local_158 = 100;
  FUN_004536e0(param_2);
  FUN_00453740(param_3);
  uVar3 = FUN_00452f30();
  FUN_00467b70(uVar3);
  cVar2 = FUN_00469170(local_120,0);
  if (cVar2 == '\0') {
    FUN_00452fb0(local_90,param_2);
    FUN_00453740(param_4);
    uVar3 = FUN_00452f30();
    uVar3 = FUN_00467b70(uVar3);
    FUN_00468d30(uVar3);
    local_d8 = TiXmlDocument::vftable;
    if (local_a4 != &DAT_0087c238) {
      FUN_00625b52(local_a4);
    }
    FUN_00467640();
    cVar2 = FUN_00469170(local_120,0);
    if (cVar2 == '\0') {
      uVar3 = FUN_00452f30();
      uVar3 = FUN_00467b70(uVar3);
      FUN_00468d30(uVar3);
      local_d8 = TiXmlDocument::vftable;
      if (local_a4 != &DAT_0087c238) {
        FUN_00625b52(local_a4);
      }
      FUN_00467640();
      cVar2 = FUN_00469170(local_120,0);
      if (cVar2 == '\0') {
        uVar3 = FUN_00452f30();
        uVar3 = FUN_00467b70(uVar3);
        FUN_00468d30(uVar3);
        local_d8 = TiXmlDocument::vftable;
        if (local_a4 != &DAT_0087c238) {
          FUN_00625b52(local_a4);
        }
        FUN_00467640();
        cVar2 = FUN_00469170(local_120,0);
        if (cVar2 == '\0') {
          FUN_00455da0("Unable To Load Font File!",unaff_DI);
          FUN_00469620();
          goto LAB_005be7f5;
        }
      }
    }
  }
  local_14c = local_120;
  piVar1 = (int *)(param_1 + 0x14);
  local_154 = 0;
  *piVar1 = 0x4b;
  piVar4 = (int *)FUN_00468450(&local_15c);
  if ((((int *)*piVar4 != (int *)0x0) &&
      (iVar5 = (**(code **)(*(int *)*piVar4 + 0x14))(), iVar5 != 0)) &&
     (iVar5 = (**(code **)(*(int *)*piVar4 + 0x14))(), iVar5 != 0)) {
    local_154 = iVar5;
    FUN_004677a0("padding",param_1 + 0x10);
    FUN_004677a0("width",piVar6);
    FUN_004677a0("height",param_1 + 0xc);
    FUN_004677a0("font_scale",&local_160);
    FUN_004677a0("line_spacing",&local_158);
    FUN_004677a0("font_size",piVar1);
    *(float *)(param_1 + 0x20) = (float)local_160 * 0.01;
    *(float *)(param_1 + 0x24) = (float)local_158 * 0.01;
    fStack_188 = (float)*piVar1;
    *(float *)(param_1 + 0x18) = fStack_188 / (float)*piVar6;
    *(float *)(param_1 + 0x1c) = fStack_188 / (float)*(int *)(param_1 + 0xc);
    uStack_184 = 0;
    uStack_180 = 0;
    afStack_17c[4] = 0.0;
    afStack_17c[1] = 0.0;
    afStack_17c[5] = 0.0;
    puVar9 = auStack_124;
    afStack_17c[6] = 0.0;
    afStack_17c[2] = 0.0;
    afStack_17c[0] = 0.0;
    afStack_17c[3] = 0.0;
    FUN_00468420(&uStack_184,"FontDetails");
    piVar6 = (int *)FUN_00467590(puVar9);
    if (((int *)*piVar6 != (int *)0x0) &&
       (iVar5 = (**(code **)(*(int *)*piVar6 + 0x14))(), iVar5 != 0)) {
      iVar5 = (**(code **)(*(int *)*piVar6 + 0x14))();
      while (iVar5 != 0) {
        iVar5 = FUN_004677a0(&DAT_0081b3a0,&fStack_188);
        if (iVar5 == 0) {
          uStack_148 = 0;
          uStack_144 = 0;
          uStack_13c = 0;
          uStack_138 = 0;
          afStack_17c[0] = 0.0;
          afStack_17c[4] = 0.0;
          afStack_17c[5] = 0.0;
          afStack_17c[1] = 0.0;
          afStack_17c[6] = 0.0;
          afStack_17c[3] = 0.0;
          afStack_17c[2] = 0.0;
          iVar5 = FUN_004677a0(&DAT_0080e5a0,&iStack_12c);
          if (iVar5 == 0) {
            afStack_17c[0] = (float)(iStack_12c + -4) / (float)*(int *)(param_1 + 8);
          }
          iVar5 = FUN_004677a0(&DAT_0081b39c,&iStack_134);
          if (iVar5 == 0) {
            afStack_17c[3] =
                 (float)((*(int *)(param_1 + 0xc) - iStack_134) + 4) /
                 (float)*(int *)(param_1 + 0xc);
          }
          iVar5 = FUN_004677a0(&DAT_007c07e4,&iStack_130);
          if (iVar5 == 0) {
            afStack_17c[2] =
                 (float)((iStack_130 - *(int *)(param_1 + 0x10)) + 6) / (float)*(int *)(param_1 + 8)
            ;
          }
          iVar5 = FUN_004677a0(&DAT_0080e5b4,&iStack_150);
          if (iVar5 == 0) {
            afStack_17c[1] =
                 (float)((*(int *)(param_1 + 0xc) - iStack_150) + -6 + *(int *)(param_1 + 0x10)) /
                 (float)*(int *)(param_1 + 0xc);
          }
          iVar5 = FUN_004677a0("preshift",&iStack_140);
          if (iVar5 == 0) {
            afStack_17c[4] = (float)(iStack_140 + -4) / (float)*(int *)(param_1 + 8);
          }
          iVar5 = FUN_004677a0("yadjust",&iStack_128);
          if (iVar5 == 0) {
            afStack_17c[5] = (float)(iStack_128 + 4) / (float)*(int *)(param_1 + 0xc);
          }
          iVar5 = FUN_004677a0("postshift",&local_15c);
          if (iVar5 == 0) {
            afStack_17c[6] = (float)(local_15c + 4) / (float)*(int *)(param_1 + 8);
          }
          if ((int)fStack_188 < 0x200) {
            pfVar7 = (float *)(param_1 + ((int)fStack_188 + 4) * 0x1c);
          }
          else {
            pfVar7 = (float *)FUN_005bd6d0(&fStack_188);
          }
          pfVar8 = afStack_17c;
          for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
            *pfVar7 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            pfVar7 = pfVar7 + 1;
          }
        }
        iVar5 = FUN_00466e20();
      }
    }
  }
  local_120[0] = TiXmlDocument::vftable;
  if (puStack_ec != &DAT_0087c238) {
    FUN_00625b52(puStack_ec);
  }
  FUN_00467640();
LAB_005be7f5:
  FUN_00452ed0();
  return;
}

