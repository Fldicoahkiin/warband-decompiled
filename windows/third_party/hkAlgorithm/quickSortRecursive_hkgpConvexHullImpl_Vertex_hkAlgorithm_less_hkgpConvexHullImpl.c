// void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Vertex, hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>(hkgpConvexHullImpl::Vertex*, int, int, hkAlgorithm::less<hkgpConvexHullImpl::Vertex>)  Windows 0x7678b0

void FUN_007678b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int local_98;
  int local_94;
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  
LAB_007678c0:
  local_98 = param_2;
  iVar11 = (param_2 + param_3 >> 1) * 0x40 + param_1;
  local_30[0] = *(int *)(iVar11 + 0x20);
  local_30[1] = *(undefined4 *)(iVar11 + 0x24);
  local_20 = *(undefined4 *)(iVar11 + 0x30);
  local_30[2] = *(undefined4 *)(iVar11 + 0x28);
  local_30[3] = *(undefined4 *)(iVar11 + 0x2c);
  local_1c = *(undefined4 *)(iVar11 + 0x34);
  local_94 = param_3;
LAB_00767930:
  piVar14 = (int *)(local_98 * 0x40 + 0x20 + param_1);
  do {
    iVar11 = 0;
    piVar12 = piVar14;
LAB_00767944:
    if (local_30[iVar11] <= *piVar12) {
      if (*piVar12 <= local_30[iVar11]) break;
      goto LAB_00767960;
    }
    local_98 = local_98 + 1;
    piVar14 = piVar14 + 0x10;
  } while( true );
  iVar11 = iVar11 + 1;
  piVar12 = piVar12 + 1;
  if (2 < iVar11) {
LAB_00767960:
    piVar14 = (int *)(local_94 * 0x40 + 0x20 + param_1);
    goto LAB_00767970;
  }
  goto LAB_00767944;
LAB_00767970:
  iVar11 = 0;
  piVar12 = piVar14;
LAB_00767974:
  if (*piVar12 <= local_30[iVar11]) {
    if (local_30[iVar11] <= *piVar12) goto code_r0x00767987;
    goto LAB_00767990;
  }
  local_94 = local_94 + -1;
  piVar14 = piVar14 + -0x10;
  goto LAB_00767970;
code_r0x00767987:
  iVar11 = iVar11 + 1;
  piVar12 = piVar12 + 1;
  if (2 < iVar11) {
LAB_00767990:
    if (local_98 <= local_94) {
      if (local_94 != local_98) {
        iVar11 = local_94 * 0x40;
        uVar1 = *(undefined4 *)(iVar11 + 0x10 + param_1);
        uVar6 = *(undefined4 *)(iVar11 + 0x30 + param_1);
        uVar7 = *(undefined4 *)(iVar11 + 0x28 + param_1);
        uVar2 = *(undefined4 *)(iVar11 + 0x14 + param_1);
        iVar11 = iVar11 + param_1;
        uVar3 = *(undefined4 *)(iVar11 + 0x18);
        uVar8 = *(undefined4 *)(iVar11 + 0x24);
        uVar4 = *(undefined4 *)(iVar11 + 0x1c);
        uVar9 = *(undefined4 *)(iVar11 + 0x34);
        uVar5 = *(undefined4 *)(iVar11 + 0x2c);
        iVar13 = local_98 * 0x40 + param_1;
        uVar10 = *(undefined4 *)(iVar11 + 0x20);
        *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)(iVar13 + 0x10);
        *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)(iVar13 + 0x14);
        *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)(iVar13 + 0x18);
        *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(iVar13 + 0x1c);
        *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)(iVar13 + 0x20);
        *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(iVar13 + 0x24);
        *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)(iVar13 + 0x28);
        *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)(iVar13 + 0x2c);
        *(undefined4 *)(iVar11 + 0x30) = *(undefined4 *)(iVar13 + 0x30);
        *(undefined4 *)(iVar11 + 0x34) = *(undefined4 *)(iVar13 + 0x34);
        *(undefined4 *)(iVar13 + 0x10) = uVar1;
        *(undefined4 *)(iVar13 + 0x14) = uVar2;
        *(undefined4 *)(iVar13 + 0x18) = uVar3;
        *(undefined4 *)(iVar13 + 0x1c) = uVar4;
        *(undefined4 *)(iVar13 + 0x20) = uVar10;
        *(undefined4 *)(iVar13 + 0x24) = uVar8;
        *(undefined4 *)(iVar13 + 0x28) = uVar7;
        *(undefined4 *)(iVar13 + 0x2c) = uVar5;
        *(undefined4 *)(iVar13 + 0x30) = uVar6;
        *(undefined4 *)(iVar13 + 0x34) = uVar9;
      }
      local_94 = local_94 + -1;
      local_98 = local_98 + 1;
      if (local_98 <= local_94) goto LAB_00767930;
    }
    if (param_2 < local_94) {
      FUN_007678b0(param_1,param_2,local_94,param_4);
    }
    if (param_3 <= local_98) {
      return;
    }
    param_2 = local_98;
    goto LAB_007678c0;
  }
  goto LAB_00767974;
}

