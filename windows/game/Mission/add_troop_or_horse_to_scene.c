// Mission::add_troop_or_horse_to_scene(rglScene*, int, int, rglMatrix_frame const&, int const&, int const&, rglMeta_mesh**, int, int, int*)  Windows 0x4f8620

int * FUN_004f8620(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,
                  undefined4 param_6,undefined4 *param_7,undefined4 param_8,undefined4 param_9,
                  undefined4 param_10)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int local_bc [3];
  undefined4 uStack_b0;
  int local_ac;
  undefined1 local_a8 [8];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int iStack_94;
  undefined4 local_90 [36];
  
  piVar3 = (int *)FUN_0044b400(9);
  piVar9 = param_4;
  piVar10 = piVar3 + 0x16;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar10 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar10 = piVar10 + 1;
  }
  FUN_004e17b0(param_3);
  puVar2 = param_7;
  *param_7 = 0;
  param_7[1] = 0;
  param_7[2] = 0;
  param_7[3] = 0;
  param_7[4] = 0;
  param_7[5] = 0;
  param_7[6] = 0;
  param_7[7] = 0;
  param_7[8] = 0;
  param_7[9] = 0;
  param_7[10] = 0;
  param_7[0xb] = 0;
  param_7[0xc] = 0;
  param_7[0xd] = 0;
  param_7[0xe] = 0;
  param_7[0xf] = 0;
  param_7[0x10] = 0;
  param_7[0x11] = 0;
  param_7[0x12] = 0;
  param_7[0x13] = 0;
  param_7[0x14] = 0;
  param_7[0x15] = 0;
  param_7[0x16] = 0;
  param_7[0x17] = 0;
  param_7[0x18] = 0;
  param_7[0x19] = 0;
  param_7[0x1a] = 0;
  param_7[0x1b] = 0;
  iVar7 = FUN_00624936(0x90);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_0050cac0(0);
  }
  piVar3[0xb5] = iVar7;
  local_bc[0] = 2;
  FUN_005067e0(local_bc);
  iVar7 = param_2;
  *(undefined4 *)(piVar3[0xb5] + 0x70) = 0;
  if (param_2 < 0) {
    FUN_00452e60("skel_horse");
    uVar5 = FUN_0043d300(local_90);
    FUN_0044f670(uVar5);
    FUN_00452ed0();
    local_bc[0] = 1;
  }
  else {
    iVar7 = param_2 * 0xfc8;
    uVar4 = *(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + iVar7) & 0xf;
    if (uVar4 < DAT_02d54858) {
      uVar5 = *(undefined4 *)(uVar4 * 0x2fc + 0x2ec + DAT_02d5484c);
    }
    else {
      uVar5 = 0;
    }
    FUN_0044f670(uVar5);
    local_bc[0] = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x260 + iVar7);
    iVar7 = 0;
    puVar8 = local_90;
    do {
      puVar6 = (undefined4 *)
               FUN_00506060(local_bc + 1,param_2,iVar7,param_8,param_9,param_10,0,
                            (int)&uStack_b0 + 3);
      uVar5 = puVar6[1];
      *puVar8 = *puVar6;
      puVar8[1] = uVar5;
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 2;
    } while (iVar7 < 10);
    iVar7 = param_2;
  }
  local_ac = -1;
  local_bc[1] = 0xffffffff;
  FUN_004f68c0(piVar3,local_bc,&param_2,param_6,&local_98,puVar2,local_a8,local_90,local_bc + 1,
               &local_ac);
  if (-1 < iVar7) {
    FUN_004f2fa0(piVar3,local_bc[0],iVar7,puVar2,local_bc + 1,local_90,0xffffffff);
    FUN_004f1bf0(piVar3,local_90,puVar2);
    iVar7 = puVar2[0x16];
    if (DAT_008b8270 == 0) {
      iVar11 = 0;
      if (iVar7 != 0) {
        local_bc[1] = 0x41a00000;
        *(undefined4 *)(iVar7 + 0xc) = 0;
        if (0 < *(int *)(iVar7 + 0x98)) {
          local_bc[0] = iVar7 + 0x48;
          do {
            FUN_004acb40(local_bc + 1);
            local_bc[0] = local_bc[0] + 0x10;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(iVar7 + 0x98));
        }
      }
      iVar7 = puVar2[0x17];
      if (iVar7 != 0) {
        iVar11 = 0;
        local_bc[1] = 0x41a00000;
        *(undefined4 *)(iVar7 + 0xc) = 0;
        if (0 < *(int *)(iVar7 + 0x98)) {
          do {
            FUN_004acb40(local_bc + 1);
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(iVar7 + 0x98));
        }
      }
    }
    else {
      local_ac = iVar7;
      if (iVar7 != 0) {
        iVar11 = 0;
        local_bc[1] = 0x41a00000;
        if (0 < *(int *)(iVar7 + 0x98)) {
          do {
            FUN_004acbb0(local_bc + 1);
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(local_ac + 0x98));
        }
      }
      iVar7 = puVar2[0x17];
      if (iVar7 != 0) {
        iVar11 = 0;
        local_bc[1] = 0x41a00000;
        if (0 < *(int *)(iVar7 + 0x98)) {
          do {
            FUN_004acbb0(local_bc + 1);
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(iVar7 + 0x98));
        }
      }
    }
  }
  iVar7 = *param_5 * 0x134 + DAT_01d9dfa0;
  if (0 < *(int *)(iVar7 + 0x94)) {
    iVar7 = *(int *)(iVar7 + 0x90);
    if (*(int *)piVar3[0xb5] !=
        (*(int *)(*(int *)(iVar7 + 0x1c) + 0xa8) - *(int *)(*(int *)(iVar7 + 0x1c) + 0xa4)) / 0x1c)
    {
      FUN_00455da0("Incorrect skeleton type for anim %d at creation.",(char)*param_5);
    }
    iVar11 = *(int *)(iVar7 + 0x1c);
    puVar1 = (uint *)piVar3[0xb5];
    if (*puVar1 <= (uint)((*(int *)(iVar11 + 0xa8) - *(int *)(iVar11 + 0xa4)) / 0x1c)) {
      *(undefined4 *)(puVar1[0x14] + 0x3c) = 0x33;
      *(undefined4 *)(puVar1[0x14] + 0x40) = 0x33;
      *(int *)(puVar1[0x14] + 0x4c) = iVar11;
    }
    iVar11 = piVar3[0xb5];
    *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x3c) = 0x35;
    *(undefined4 **)(*(int *)(iVar11 + 0x50) + 0x8c) = (undefined4 *)(iVar7 + 0x18);
    *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x4c) = *(undefined4 *)(iVar7 + 0x1c);
    *(undefined4 *)(*(int *)(piVar3[0xb5] + 0x50) + 0x94) = *(undefined4 *)(iVar7 + 0x18);
    iVar7 = piVar3[0xb5];
    uStack_b0 = 0;
    FUN_0049fe00(&uStack_b0);
    **(undefined4 **)(iVar7 + 0x50) = 0x3f800000;
    FUN_0044f350(piVar3,0x3dcccccd,piVar3 + 0x16);
  }
  local_a0 = 0;
  local_9c = 0;
  piVar3[0x38] = 0;
  local_98 = 0x3f8ccccd;
  uStack_b0 = 0x47c35000;
  piVar3[0x39] = 0;
  piVar3[0x3a] = 0x3f8ccccd;
  piVar3[0x3b] = iStack_94;
  (**(code **)(*piVar3 + 0x18))(&uStack_b0,1);
  return piVar3;
}

