// hkgpConvexHull::generateGeometry(hkgpConvexHull::Inputs, hkGeometry&, int, bool) const  Windows 0x762be0

void __thiscall FUN_00762be0(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_2c;
  uint local_28;
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x188);
  if (iVar5 == 2) {
    iVar5 = param_3[1];
    local_2c = (undefined4 *)0x0;
    local_28 = 0;
    local_24 = 0x80000000;
    iVar10 = *(int *)(*(int *)(param_1 + 8) + 0x18) + iVar5;
    if ((int)(param_3[2] & 0x3fffffffU) < iVar10) {
      iVar8 = (param_3[2] & 0x3fffffffU) * 2;
      if (iVar8 <= iVar10) {
        iVar8 = iVar10;
      }
      FUN_00645390(param_3,iVar8,0x10);
    }
    param_3[1] = iVar10;
    iVar8 = param_3[4];
    pfVar9 = (float *)(iVar5 * 0x10 + *param_3);
    iVar10 = iVar8 + -4 + *(int *)(*(int *)(param_1 + 8) + 0x18) * 2;
    if ((int)(param_3[5] & 0x3fffffffU) < iVar10) {
      iVar3 = (param_3[5] & 0x3fffffffU) * 2;
      iVar7 = iVar10;
      if (iVar10 < iVar3) {
        iVar7 = iVar3;
      }
      FUN_00645390(param_3 + 3,iVar7,0xc);
    }
    param_3[4] = iVar10;
    puVar11 = (undefined4 *)(param_3[3] + iVar8 * 0xc);
    iVar10 = *(int *)(*(int *)(param_1 + 8) + 0x18);
    if ((int)(local_24 & 0x3fffffff) < iVar10) {
      iVar8 = (local_24 & 0x3fffffff) * 2;
      if (iVar10 < iVar8) {
        iVar10 = iVar8;
      }
      FUN_00645390(&local_2c,iVar10,4);
    }
    uVar2 = local_24;
    piVar6 = *(int **)(*(int *)(param_1 + 8) + 0x14);
    if (piVar6 != (int *)0x0) {
      do {
        local_2c[local_28] = iVar5 + local_28;
        local_28 = local_28 + 1;
        if (param_2 != 0) {
          iVar10 = *(int *)(param_1 + 8);
          local_20 = *(float *)(iVar10 + 0xd0) + (float)piVar6[8] * *(float *)(iVar10 + 0xf0);
          local_1c = *(float *)(iVar10 + 0xd4) + *(float *)(iVar10 + 0xf4) * (float)piVar6[9];
          local_18 = *(float *)(iVar10 + 0xd8) + *(float *)(iVar10 + 0xf8) * (float)piVar6[10];
          local_14 = *(float *)(iVar10 + 0xdc) + *(float *)(iVar10 + 0xfc) * 0.0;
          *pfVar9 = local_20;
          pfVar9[1] = local_1c;
          pfVar9[2] = local_18;
          pfVar9[3] = local_14;
        }
        else {
          *pfVar9 = (float)piVar6[4];
          pfVar9[1] = (float)piVar6[5];
          pfVar9[2] = (float)piVar6[6];
          pfVar9[3] = (float)piVar6[7];
        }
        pfVar9 = pfVar9 + 4;
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
    iVar5 = 1;
    if (1 < (int)(local_28 + -1)) {
      do {
        *puVar11 = *local_2c;
        puVar11[1] = local_2c[iVar5];
        puVar11[2] = local_2c[iVar5 + 1];
        puVar11[3] = *local_2c;
        puVar11[4] = local_2c[iVar5 + 1];
        puVar11[5] = local_2c[iVar5];
        iVar5 = iVar5 + 1;
        puVar11 = puVar11 + 6;
      } while (iVar5 < (int)(local_28 + -1));
    }
    if (-1 < (int)local_24) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_2c,uVar2 * 4,0x18);
    }
  }
  else if (iVar5 == 3) {
    iVar5 = param_3[1];
    FUN_00655ad0();
    iVar10 = param_3[1];
    iVar8 = *(int *)(*(int *)(param_1 + 8) + 0x18) + iVar10;
    if ((int)(param_3[2] & 0x3fffffffU) < iVar8) {
      iVar3 = (param_3[2] & 0x3fffffffU) * 2;
      if (iVar3 <= iVar8) {
        iVar3 = iVar8;
      }
      FUN_00645390(param_3,iVar3,0x10);
    }
    pfVar9 = (float *)(iVar10 * 0x10 + *param_3);
    param_3[1] = iVar8;
    iVar10 = param_3[4];
    iVar8 = *(int *)(*(int *)(param_1 + 8) + 0x24) + iVar10;
    if ((int)(param_3[5] & 0x3fffffffU) < iVar8) {
      iVar3 = (param_3[5] & 0x3fffffffU) * 2;
      if (iVar3 <= iVar8) {
        iVar3 = iVar8;
      }
      FUN_00645390(param_3 + 3,iVar3,0xc);
    }
    param_3[4] = iVar8;
    puVar11 = (undefined4 *)(param_3[3] + iVar10 * 0xc);
    FUN_00655da0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18));
    piVar6 = *(int **)(*(int *)(param_1 + 8) + 0x14);
    if (piVar6 != (int *)0x0) {
      do {
        FUN_006555a0(piVar6,(local_28 & 0x7fffffff) + iVar5);
        if (param_2 != 0) {
          iVar10 = *(int *)(param_1 + 8);
          local_20 = *(float *)(iVar10 + 0xd0) + *(float *)(iVar10 + 0xf0) * (float)piVar6[8];
          local_1c = *(float *)(iVar10 + 0xd4) + *(float *)(iVar10 + 0xf4) * (float)piVar6[9];
          local_18 = *(float *)(iVar10 + 0xd8) + *(float *)(iVar10 + 0xf8) * (float)piVar6[10];
          local_14 = *(float *)(iVar10 + 0xdc) + *(float *)(iVar10 + 0xfc) * 0.0;
          *pfVar9 = local_20;
          pfVar9[1] = local_1c;
          pfVar9[2] = local_18;
          pfVar9[3] = local_14;
        }
        else {
          *pfVar9 = (float)piVar6[4];
          pfVar9[1] = (float)piVar6[5];
          pfVar9[2] = (float)piVar6[6];
          pfVar9[3] = (float)piVar6[7];
        }
        pfVar9 = pfVar9 + 4;
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
    for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x20); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      uVar4 = FUN_00655660(puVar1[2],0xffffffff);
      *puVar11 = uVar4;
      uVar4 = FUN_00655660(puVar1[3],0xffffffff);
      puVar11[1] = uVar4;
      uVar4 = FUN_00655660(puVar1[4],0xffffffff);
      puVar11[2] = uVar4;
      puVar11 = puVar11 + 3;
    }
    FUN_00655b10();
    return;
  }
  return;
}

