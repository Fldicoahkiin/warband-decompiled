// hkpVehicleRayCastBatchingManager::buildAndAddCastJobs(hkpWorld const*, int, int, hkJobQueue*, hkSemaphore*, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  macOS 0x10002e590

uint FUN_10002e590(undefined8 param_1,long param_2,undefined4 param_3,uint param_4,
                  undefined8 param_5,undefined8 param_6,long param_7,long *param_8)

{
  undefined8 uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  int *piVar18;
  long lVar19;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined8 local_70;
  int *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  int local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar1 = *(undefined8 *)(param_2 + 0xc0);
  iVar6 = (int)param_8[1];
  uVar8 = 0;
  lVar7 = 0;
  if (0 < iVar6) {
    lVar7 = *param_8;
    uVar14 = (ulong)(iVar6 - 1) + 1;
    uVar15 = uVar14 & 0x1fffffffe;
    iVar4 = 0;
    iVar11 = 0;
    uVar13 = 0;
    if (uVar15 != 0) {
      uVar13 = 0;
      iVar4 = 0;
      iVar11 = 0;
      do {
        iVar4 = (uint)*(byte *)(*(long *)(*(long *)(lVar7 + uVar13 * 8) + 0x38) + 0x20) + iVar4;
        iVar11 = (uint)*(byte *)(*(long *)(*(long *)(lVar7 + 8 + uVar13 * 8) + 0x38) + 0x20) +
                 iVar11;
        uVar13 = uVar13 + 2;
      } while (uVar15 != uVar13);
      uVar13 = uVar15;
    }
    iVar4 = iVar4 + iVar11;
    if (uVar14 != uVar13) {
      iVar11 = iVar6 - (int)uVar13;
      plVar10 = (long *)(lVar7 + uVar13 * 8);
      do {
        iVar4 = iVar4 + (uint)*(byte *)(*(long *)(*plVar10 + 0x38) + 0x20);
        plVar10 = plVar10 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    lVar7 = (long)iVar4;
  }
  lVar12 = (lVar7 * 0x7000000000 >> 0x20) + param_7;
  lVar7 = ((lVar7 << 0x24) + (lVar7 << 0x26) >> 0x20) + lVar12;
  if (0 < iVar6) {
    lVar19 = 0;
    uVar8 = 0;
    lVar17 = param_7;
    do {
      lVar2 = *(long *)(*param_8 + lVar19 * 8);
      plVar10 = *(long **)(lVar2 + 0x78);
      iVar4 = (**(code **)(*plVar10 + 0x70))(plVar10,lVar2,uVar1,param_3,lVar17,lVar12);
      if (iVar4 < 1) {
        *(undefined1 *)(lVar7 + lVar19) = 0;
      }
      else {
        *(char *)(lVar7 + lVar19) = (char)iVar4;
        uVar8 = uVar8 + iVar4;
        lVar17 = lVar17 + (long)iVar4 * 0x70;
        lVar12 = lVar12 + (long)iVar4 * 0x50;
      }
      lVar19 = lVar19 + 1;
    } while (iVar6 != (int)lVar19);
  }
  uVar5 = uVar8;
  if ((int)param_4 < (int)uVar8) {
    uVar5 = param_4;
  }
  if (uVar5 != 0) {
    if (0 < (int)uVar5) {
      piVar18 = (int *)(lVar7 + (int)(iVar6 + 0xfU & 0xfffffff0));
      uVar9 = ~param_4;
      if ((int)~param_4 <= (int)~uVar8) {
        uVar9 = ~uVar8;
      }
      uVar16 = 0;
      do {
        bVar3 = (int)uVar16 < (int)uVar8 % (int)uVar5;
        iVar4 = (uint)bVar3 + (int)uVar8 / (int)uVar5;
        local_58 = *(undefined8 *)(param_2 + 0xb8);
        local_78 = 0;
        local_77 = 3;
        local_74 = 0x40;
        local_72 = 0xffff;
        local_60 = 0;
        local_76 = 1;
        local_50 = 0x5a;
        iVar6 = (int)((ulong)((long)(int)((bVar3 - 1) + (int)uVar8 / (int)uVar5) * -0x49f49f49) >>
                     0x20) + -1 + iVar4;
        *piVar18 = ((iVar6 >> 6) + 1) - (iVar6 >> 0x1f);
        local_70 = param_6;
        local_68 = piVar18;
        local_48 = param_7;
        local_40 = iVar4;
        FUN_1008912a0(&local_78);
        FUN_1007f3f90(param_5,&local_78,1);
        param_7 = param_7 + (long)iVar4 * 0x70;
        piVar18 = piVar18 + 4;
        uVar16 = uVar16 + 1;
      } while (~uVar9 != uVar16);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5;
}

