// hkpTypedBroadPhaseDispatcher::removeDuplicates(hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Windows 0x77ad70

void FUN_0077ad70(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_10;
  int local_c;
  int local_4;
  
  piVar7 = param_1;
  iVar8 = param_2[1];
  iVar10 = param_1[1];
  iVar3 = iVar10;
  if (iVar8 <= iVar10) {
    iVar3 = iVar8;
  }
  if (0x1f < iVar3) {
    iVar8 = FUN_00655540(iVar10);
    piVar4 = TlsGetValue(DAT_02dad240);
    local_10 = piVar4[8];
    uVar9 = iVar8 + 0x10U & 0xfffffff0;
    uVar5 = local_10 + uVar9;
    if ((uint)piVar4[0xb] < uVar5) {
      local_10 = (**(code **)(*piVar4 + 0x14))(uVar9);
    }
    else {
      piVar4[8] = uVar5;
    }
    FUN_006557c0(local_10,iVar8);
    iVar8 = 0;
    if (0 < param_1[1]) {
      do {
        uVar5 = *(uint *)(*param_1 + iVar8 * 8);
        uVar9 = *(uint *)(*param_1 + 4 + iVar8 * 8);
        uVar6 = uVar5;
        if (uVar9 < uVar5) {
          uVar6 = uVar9;
          uVar9 = uVar5;
        }
        iVar10 = FUN_006558a0(uVar6,uVar9);
        if (local_4 < iVar10) {
          uVar5 = iVar8 << 8 | 1;
          FUN_00655800(uVar6,uVar9,uVar5,(int)uVar5 >> 0x1f);
        }
        else {
          puVar2 = (uint *)(iVar10 * 0x10 + 8 + local_c);
          uVar5 = *puVar2;
          *puVar2 = *puVar2 + 1;
          piVar4 = (int *)(iVar10 * 0x10 + local_c + 0xc);
          *piVar4 = *piVar4 + (uint)(0xfffffffe < uVar5);
          *(undefined4 *)(*param_1 + iVar8 * 8) = 0;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < param_1[1]);
    }
    iVar10 = 0;
    param_1 = (int *)0x0;
    iVar8 = 0;
    if (0 < param_2[1]) {
      do {
        uVar5 = *(uint *)(*param_2 + iVar10 * 8);
        uVar9 = *(uint *)(*param_2 + 4 + iVar10 * 8);
        uVar6 = uVar5;
        if (uVar9 < uVar5) {
          uVar6 = uVar9;
          uVar9 = uVar5;
        }
        iVar8 = FUN_006558a0(uVar6,uVar9);
        if (local_4 < iVar8) {
          iVar8 = *param_2;
          *(undefined4 *)(iVar8 + (int)param_1 * 8) = *(undefined4 *)(iVar8 + iVar10 * 8);
          *(undefined4 *)(iVar8 + 4 + (int)param_1 * 8) = *(undefined4 *)(iVar8 + 4 + iVar10 * 8);
          param_1 = (int *)((int)param_1 + 1);
        }
        else {
          uVar5 = *(uint *)(iVar8 * 0x10 + 8 + local_c);
          piVar4 = (int *)(iVar8 * 0x10 + 8 + local_c);
          if ((uVar5 & 0xff) < 2) {
            FUN_00655950(iVar8);
            *(undefined4 *)(*piVar7 + (uVar5 >> 8) * 8) = 0;
          }
          else {
            *piVar4 = uVar5 - 1;
            piVar4[1] = piVar4[1] + -1 + (uint)(uVar5 != 0);
          }
        }
        iVar10 = iVar10 + 1;
        iVar8 = (int)param_1;
      } while (iVar10 < param_2[1]);
    }
    if ((int)(param_2[2] & 0x3fffffffU) < iVar8) {
      iVar10 = (param_2[2] & 0x3fffffffU) * 2;
      if (iVar10 <= iVar8) {
        iVar10 = iVar8;
      }
      FUN_00645390(param_2,iVar10,8);
    }
    param_2[1] = iVar8;
    iVar8 = 0;
    iVar10 = 0;
    if (0 < piVar7[1]) {
      do {
        iVar3 = *piVar7;
        if (*(int *)(iVar3 + iVar8 * 8) != 0) {
          *(undefined4 *)(iVar3 + iVar10 * 8) = *(undefined4 *)(iVar3 + iVar8 * 8);
          *(undefined4 *)(iVar3 + 4 + iVar10 * 8) = *(undefined4 *)(iVar3 + 4 + iVar8 * 8);
          iVar10 = iVar10 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < piVar7[1]);
    }
    if ((int)(piVar7[2] & 0x3fffffffU) < iVar10) {
      iVar8 = (piVar7[2] & 0x3fffffffU) * 2;
      if (iVar8 <= iVar10) {
        iVar8 = iVar10;
      }
      FUN_00645390(piVar7,iVar8,8);
    }
    piVar7[1] = iVar10;
    FUN_00655c70();
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = local_10;
    if (local_10 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_10);
    }
    return;
  }
  iVar10 = 0;
  param_1 = (int *)0x0;
  local_10 = 0;
  if (0 < iVar8) {
    do {
      iVar8 = 0;
      if (0 < piVar7[1]) {
        iVar3 = *(int *)(*param_2 + local_10 * 8);
        iVar10 = *param_2 + local_10 * 8;
        piVar4 = (int *)*piVar7;
        do {
          if (((*piVar4 == iVar3) && (piVar4[1] == *(int *)(iVar10 + 4))) ||
             ((piVar4[1] == iVar3 && (*piVar4 == *(int *)(iVar10 + 4))))) break;
          iVar8 = iVar8 + 1;
          piVar4 = piVar4 + 2;
        } while (iVar8 < piVar7[1]);
        iVar10 = (int)param_1;
      }
      if (iVar8 == piVar7[1]) {
        if (iVar10 != local_10) {
          iVar8 = *param_2;
          *(undefined4 *)(iVar8 + iVar10 * 8) = *(undefined4 *)(iVar8 + local_10 * 8);
          *(undefined4 *)(iVar8 + 4 + iVar10 * 8) = *(undefined4 *)(iVar8 + 4 + local_10 * 8);
        }
        iVar10 = iVar10 + 1;
        param_1 = (int *)iVar10;
      }
      else {
        iVar3 = piVar7[1] + -1;
        piVar7[1] = iVar3;
        if (iVar8 < iVar3) {
          do {
            puVar1 = (undefined4 *)(*piVar7 + iVar8 * 8);
            *puVar1 = *(undefined4 *)(*piVar7 + 8 + iVar8 * 8);
            iVar8 = iVar8 + 1;
            puVar1[1] = puVar1[3];
          } while (iVar8 < piVar7[1]);
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_2[1]);
  }
  if ((int)(param_2[2] & 0x3fffffffU) < iVar10) {
    iVar8 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar10) {
      iVar8 = iVar10;
    }
    FUN_00645390(param_2,iVar8,8);
    iVar10 = (int)param_1;
  }
  param_2[1] = iVar10;
  return;
}

