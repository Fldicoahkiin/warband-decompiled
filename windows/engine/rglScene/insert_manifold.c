// rglScene::insert_manifold(rglManifold*)  Windows 0x50f170

uint __thiscall FUN_0050f170(int param_1,int param_2)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  int local_90;
  undefined4 local_80;
  uint local_7c;
  int *local_74;
  undefined4 local_70 [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30 [12];
  
  iVar11 = *(int *)(param_1 + 0xd0);
  if (iVar11 != 0) {
    FUN_00446a10();
    FUN_00624159(iVar11);
  }
  *(int *)(param_1 + 0xd0) = param_2;
  iVar10 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14);
  iVar11 = iVar10 >> 0x1f;
  local_7c = 0;
  if (iVar10 / 0x88 + iVar11 != iVar11) {
    local_90 = 0;
    do {
      piVar7 = (int *)FUN_00624936(0x11c);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        FUN_00410da0();
        *piVar7 = (int)rglQuad::vftable;
        piVar7[0x45] = 0;
        piVar7[0x46] = -1;
      }
      piVar7[0x45] = *(int *)(local_90 + *(int *)(param_2 + 0x14));
      iVar11 = *(int *)(param_2 + 0x14);
      iVar10 = 0;
      if (0 < *(int *)(local_90 + iVar11)) {
        piVar8 = piVar7 + 0x21;
        iVar13 = local_90;
        do {
          piVar1 = (int *)(*(int *)(param_2 + 4) + *(int *)(iVar13 + 4 + iVar11) * 0x24);
          *piVar8 = *piVar1;
          piVar8[1] = piVar1[1];
          piVar8[2] = piVar1[2];
          piVar8[3] = piVar1[3];
          iVar11 = *(int *)(param_2 + 0x14);
          iVar10 = iVar10 + 1;
          iVar13 = iVar13 + 4;
          piVar8 = piVar8 + 4;
        } while (iVar10 < *(int *)(local_90 + iVar11));
      }
      piVar7[1] = local_7c;
      piVar7[2] = *(int *)(local_90 + 0x68 + *(int *)(param_2 + 0x14));
      puVar9 = (undefined4 *)FUN_00414630(local_30);
      puVar15 = local_70;
      for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar15 = puVar15 + 1;
      }
      local_40 = 0;
      local_38 = 0;
      local_3c = 0;
      (**(code **)(*piVar7 + 0x20))(local_70);
      iVar11 = *(int *)(param_1 + 0x58);
      if (iVar11 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(int *)(param_1 + 0x60) - iVar11 >> 2;
      }
      puVar9 = *(undefined4 **)(param_1 + 0x5c);
      local_74 = piVar7;
      if ((uint)((int)puVar9 - iVar11 >> 2) < uVar12) {
        *puVar9 = piVar7;
        *(undefined4 **)(param_1 + 0x5c) = puVar9 + 1;
      }
      else {
        FUN_00438900(puVar9,1,&local_74);
      }
      FUN_00448c50(piVar7);
      *(int **)(local_90 + 0x84 + *(int *)(param_2 + 0x14)) = piVar7;
      local_90 = local_90 + 0x88;
      local_7c = local_7c + 1;
    } while (local_7c < (uint)((*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14)) / 0x88));
  }
  iVar11 = *(int *)(param_2 + 4);
  iVar13 = *(int *)(param_2 + 8) - iVar11;
  iVar10 = iVar13 >> 0x1f;
  uVar12 = 0;
  if (iVar13 / 0x24 + iVar10 != iVar10) {
    iVar10 = 0;
    do {
      *(undefined4 *)(iVar11 + 0x10 + iVar10) = 0;
      *(undefined4 *)(iVar11 + 0x14 + iVar10) = 0;
      *(undefined4 *)(iVar11 + 0x18 + iVar10) = 0;
      *(undefined4 *)(iVar11 + 0x1c + iVar10) = local_80;
      iVar11 = *(int *)(param_2 + 4);
      uVar12 = uVar12 + 1;
      iVar10 = iVar10 + 0x24;
    } while (uVar12 < (uint)((*(int *)(param_2 + 8) - iVar11) / 0x24));
  }
  iVar10 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14);
  iVar11 = iVar10 >> 0x1f;
  uVar12 = 0;
  if (iVar10 / 0x88 + iVar11 != iVar11) {
    iVar11 = *(int *)(param_2 + 0x14);
    iVar10 = 0;
    do {
      iVar13 = 0;
      if (0 < *(int *)(iVar11 + iVar10)) {
        iVar14 = iVar10;
        do {
          iVar11 = *(int *)(param_2 + 0x14);
          iVar13 = iVar13 + 1;
          iVar14 = iVar14 + 4;
          fVar3 = *(float *)(iVar11 + 0x58 + iVar10);
          fVar4 = *(float *)(iVar11 + 100 + iVar10);
          fVar5 = *(float *)(iVar11 + 0x5c + iVar10);
          fVar6 = *(float *)(iVar11 + 100 + iVar10);
          pfVar2 = (float *)(*(int *)(param_2 + 4) + 0x10 + *(int *)(iVar11 + iVar14) * 0x24);
          *pfVar2 = *(float *)(iVar11 + 0x54 + iVar10) * *(float *)(iVar11 + 100 + iVar10) + *pfVar2
          ;
          pfVar2[1] = pfVar2[1] + fVar3 * fVar4;
          pfVar2[2] = pfVar2[2] + fVar5 * fVar6;
          iVar11 = *(int *)(param_2 + 0x14);
        } while (iVar13 < *(int *)(iVar11 + iVar10));
      }
      uVar12 = uVar12 + 1;
      iVar10 = iVar10 + 0x88;
    } while (uVar12 < (uint)((*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14)) / 0x88));
  }
  iVar11 = *(int *)(param_2 + 4);
  iVar10 = *(int *)(param_2 + 8) - iVar11;
  uVar12 = iVar10 * 0x38e38e39;
  uVar16 = 0;
  if (iVar10 / 0x24 + (iVar10 >> 0x1f) != iVar10 >> 0x1f) {
    iVar10 = 0;
    do {
      FUN_0040f340((float *)(iVar11 + 0x10 + iVar10));
      iVar11 = *(int *)(param_2 + 4);
      uVar12 = (*(int *)(param_2 + 8) - iVar11) / 0x24;
      uVar16 = uVar16 + 1;
      iVar10 = iVar10 + 0x24;
    } while (uVar16 < uVar12);
  }
  return uVar12;
}

