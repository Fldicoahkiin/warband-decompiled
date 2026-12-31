// hkpTriggerVolume::postSimulationCallback(hkpWorld*)  macOS 0x100824d90

void FUN_100824d90(long *param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  long *plVar15;
  uint *puVar16;
  ulong uVar17;
  long *local_50;
  
  *(int *)(param_2 + 0xe8) = *(int *)(param_2 + 0xe8) + 1;
  *(undefined1 *)((long)param_1 + 0x54) = 1;
  plVar1 = param_1 + 0xb;
  iVar4 = (int)param_1[6];
  uVar9 = *(uint *)((long)param_1 + 100) & 0x3fffffff;
  if ((int)uVar9 < iVar4) {
    iVar7 = uVar9 * 2;
    if (iVar7 < iVar4) {
      iVar7 = iVar4;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar7,8);
  }
  iVar4 = (int)param_1[8];
  if (1 < iVar4) {
    hkAlgorithm::
    quickSortRecursive<hkpTriggerVolume::EventInfo,hkBool(*)(hkpTriggerVolume::EventInfo_const&,hkpTriggerVolume::EventInfo_const&)>
              ((EventInfo *)param_1[7],0,iVar4 + -1,FUN_100824d80);
    iVar4 = (int)param_1[8];
  }
  local_50 = (long *)param_1[5];
  plVar15 = local_50 + (int)param_1[6];
  if (0 < iVar4) {
    uVar12 = param_1[7];
    do {
      plVar6 = *(long **)(uVar12 + 8);
      for (; (local_50 < plVar15 &&
             (lVar10 = *local_50, *(uint *)(lVar10 + 0x134) < *(uint *)((long)plVar6 + 0x134)));
          local_50 = local_50 + 1) {
        uVar9 = *(uint *)(param_1 + 0xc);
        if (uVar9 == (*(uint *)((long)param_1 + 100) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,plVar1,8);
          uVar9 = *(uint *)(param_1 + 0xc);
          lVar10 = *local_50;
        }
        *(long *)(param_1[0xb] + (long)(int)uVar9 * 8) = lVar10;
        *(int *)(param_1 + 0xc) = (int)param_1[0xc] + 1;
      }
      if ((local_50 == plVar15) || (*(uint *)((long)plVar6 + 0x134) < *(uint *)(*local_50 + 0x134)))
      {
        uVar14 = 2;
        if (0xffff < *(uint *)(plVar6 + 1)) {
          do {
            uVar9 = *(uint *)(plVar6 + 1);
            cVar8 = _OSAtomicCompareAndSwap32
                              (uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,plVar6 + 1);
          } while (cVar8 == '\0');
        }
      }
      else {
        local_50 = local_50 + 1;
        uVar14 = 1;
      }
      puVar16 = (uint *)(plVar6 + 1);
      uVar17 = uVar12;
      do {
        uVar9 = *(uint *)(uVar17 + 0x10);
        if (0xffff < *puVar16) {
          do {
            uVar13 = *puVar16;
            uVar11 = uVar13 + 0xffff & 0xffff;
            cVar8 = _OSAtomicCompareAndSwap32(uVar13,uVar13 & 0xffff0000 | uVar11,puVar16);
          } while (cVar8 == '\0');
          if (uVar11 == 0) {
            (**(code **)(*plVar6 + 0x20))();
          }
        }
        lVar10 = uVar14 * 0x10;
        uVar14 = (ulong)*(uint *)(&DAT_100b47790 + (ulong)uVar9 * 4 + lVar10);
        uVar12 = uVar17 + 0x18;
      } while ((uVar12 < (ulong)((long)(int)param_1[8] * 0x18 + param_1[7])) &&
              (puVar2 = (undefined8 *)(uVar17 + 0x20), uVar17 = uVar12, (long *)*puVar2 == plVar6));
      switch(*(uint *)(&DAT_100b47790 + (ulong)uVar9 * 4 + lVar10)) {
      case 1:
        uVar9 = *(uint *)(param_1 + 0xc);
        if (uVar9 == (*(uint *)((long)param_1 + 100) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,plVar1,8);
          uVar9 = *(uint *)(param_1 + 0xc);
        }
        *(long **)(param_1[0xb] + (long)(int)uVar9 * 8) = plVar6;
        *(int *)(param_1 + 0xc) = (int)param_1[0xc] + 1;
        break;
      case 2:
        if (0xffff < *puVar16) {
          do {
            uVar9 = *puVar16;
            uVar13 = uVar9 + 0xffff & 0xffff;
            cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 & 0xffff0000 | uVar13,puVar16);
          } while (cVar8 == '\0');
          if (uVar13 == 0) {
            (**(code **)(*plVar6 + 0x20))();
          }
        }
        break;
      case 3:
      case 4:
        uVar9 = *(uint *)(param_1 + 0xc);
        if (uVar9 == (*(uint *)((long)param_1 + 100) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,plVar1,8);
          uVar9 = *(uint *)(param_1 + 0xc);
        }
        *(long **)(param_1[0xb] + (long)(int)uVar9 * 8) = plVar6;
        *(int *)(param_1 + 0xc) = (int)param_1[0xc] + 1;
        FUN_1007c2d60(plVar6,param_1 + 4);
        (**(code **)(*param_1 + 0x28))(param_1,plVar6,1);
        plVar15 = (long *)((long)(int)param_1[6] * 8 + param_1[5]);
        break;
      case 5:
        (**(code **)(*param_1 + 0x28))(param_1,plVar6,3);
        plVar15 = (long *)((long)(int)param_1[6] * 8 + param_1[5]);
        if (0xffff < *puVar16) {
          do {
            uVar9 = *puVar16;
            uVar13 = uVar9 + 0xffff & 0xffff;
            cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 & 0xffff0000 | uVar13,puVar16);
          } while (cVar8 == '\0');
LAB_100825224:
          if (uVar13 == 0) {
            (**(code **)(*plVar6 + 0x20))();
          }
        }
        break;
      case 6:
        FUN_1007c2e30(plVar6,param_1 + 4);
        (**(code **)(*param_1 + 0x28))(param_1,plVar6,2);
        plVar15 = (long *)((long)(int)param_1[6] * 8 + param_1[5]);
        if (0xffff < *puVar16) {
          do {
            uVar9 = *puVar16;
            uVar13 = uVar9 + 0xffff & 0xffff;
            cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 & 0xffff0000 | uVar13,puVar16);
          } while (cVar8 == '\0');
          goto LAB_100825224;
        }
      }
    } while (uVar12 < (ulong)((long)(int)param_1[8] * 0x18 + param_1[7]));
  }
  if (local_50 < plVar15) {
    uVar9 = *(uint *)(param_1 + 0xc);
    do {
      if (uVar9 == (*(uint *)((long)param_1 + 100) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,plVar1,8);
        uVar9 = *(uint *)(param_1 + 0xc);
      }
      *(long *)(param_1[0xb] + (long)(int)uVar9 * 8) = *local_50;
      uVar9 = (int)param_1[0xc] + 1;
      *(uint *)(param_1 + 0xc) = uVar9;
      local_50 = local_50 + 1;
    } while (local_50 < plVar15);
  }
  else {
    uVar9 = *(uint *)(param_1 + 0xc);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  lVar10 = param_1[5];
  param_1[5] = param_1[0xb];
  param_1[0xb] = lVar10;
  *(uint *)(param_1 + 6) = uVar9;
  uVar5 = *(undefined4 *)((long)param_1 + 0x34);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_1 + 100);
  *(undefined4 *)((long)param_1 + 100) = uVar5;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  piVar3 = (int *)(param_2 + 0xe8);
  *piVar3 = *piVar3 + -1;
  if ((*piVar3 == 0) && (*(char *)(param_2 + 0xf0) == '\0')) {
    if (*(int *)(param_2 + 0xe0) != 0) {
      FUN_1007c1bc0(param_2);
    }
    if ((*(int *)(param_2 + 0x100) == 1) && (*(int *)(param_2 + 0xe4) != 0)) {
      FUN_1007c1be0(param_2);
      return;
    }
  }
  return;
}

