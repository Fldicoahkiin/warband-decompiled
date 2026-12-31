// hkpVehicleLinearCastBatchingManager::buildAndAddCastJobs(hkpWorld const*, int, int, hkJobQueue*, hkSemaphore*, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  macOS 0x100031910

uint FUN_100031910(undefined8 param_1,long param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5,undefined8 param_6,long param_7,long *param_8)

{
  undefined8 uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined8 local_80;
  int *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  long local_48;
  int local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar1 = *(undefined8 *)(param_2 + 0xc0);
  iVar15 = (int)param_8[1];
  lVar7 = 0;
  lVar12 = 0;
  if (0 < iVar15) {
    lVar7 = *param_8;
    iVar5 = 0;
    iVar10 = 0;
    lVar12 = 0;
    do {
      iVar4 = (**(code **)(**(long **)(*(long *)(lVar7 + lVar12 * 8) + 0x78) + 0x70))();
      iVar5 = iVar4 + iVar5;
      lVar7 = *param_8;
      iVar10 = (uint)*(byte *)(*(long *)(*(long *)(lVar7 + lVar12 * 8) + 0x38) + 0x20) + iVar10;
      lVar12 = lVar12 + 1;
    } while ((int)lVar12 < (int)param_8[1]);
    lVar7 = (long)iVar5;
    lVar12 = (long)iVar10 * 0x7000000000 >> 0x20;
  }
  uVar14 = 0;
  lVar12 = lVar12 + param_7;
  lVar8 = ((lVar7 << 0x24) + (lVar7 << 0x26) >> 0x20) + lVar12;
  if (0 < iVar15) {
    lVar17 = 0;
    uVar14 = 0;
    lVar16 = lVar8;
    lVar18 = lVar12;
    do {
      lVar2 = *(long *)(*param_8 + lVar17 * 8);
      iVar5 = (**(code **)(**(long **)(lVar2 + 0x78) + 0x80))
                        (*(long **)(lVar2 + 0x78),lVar2,uVar1,param_7,lVar18,lVar16);
      uVar14 = uVar14 + iVar5;
      param_7 = param_7 + (ulong)*(byte *)(*(long *)(lVar2 + 0x38) + 0x20) * 0x70;
      lVar18 = lVar18 + (long)iVar5 * 0x50;
      lVar16 = lVar16 + (long)iVar5 * 0x40;
      lVar17 = lVar17 + 1;
    } while (iVar15 != (int)lVar17);
  }
  uVar6 = uVar14;
  if ((int)param_4 < (int)uVar14) {
    uVar6 = param_4;
  }
  if (uVar6 != 0) {
    if (0 < (int)uVar6) {
      piVar13 = (int *)(lVar8 + ((lVar7 << 0x26) >> 0x20));
      uVar9 = ~param_4;
      if ((int)~param_4 <= (int)~uVar14) {
        uVar9 = ~uVar14;
      }
      uVar11 = 0;
      do {
        bVar3 = (int)uVar11 < (int)uVar14 % (int)uVar6;
        iVar15 = (uint)bVar3 + (int)uVar14 / (int)uVar6;
        local_70 = *(undefined8 *)(param_2 + 0xb8);
        local_88 = 3;
        local_87 = 2;
        local_86 = 2;
        local_84 = 0x50;
        local_82 = 0xffff;
        local_68 = 0;
        local_60 = 0;
        local_50 = 0x80;
        local_5c = 0x34000000;
        local_58 = 0x3c23d70a;
        local_54 = 10;
        *piVar13 = ((int)((((uint)((int)((bVar3 - 1) + (int)uVar14 / (int)uVar6) >> 0x1f) >> 0x19) -
                          1) + iVar15) >> 7) + 1;
        local_80 = param_6;
        local_78 = piVar13;
        local_48 = lVar12;
        local_40 = iVar15;
        FUN_1008a59f0(&local_88);
        FUN_1007f3f90(param_5,&local_88,1);
        lVar12 = lVar12 + (long)iVar15 * 0x50;
        piVar13 = piVar13 + 4;
        uVar11 = uVar11 + 1;
      } while (~uVar9 != uVar11);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}

