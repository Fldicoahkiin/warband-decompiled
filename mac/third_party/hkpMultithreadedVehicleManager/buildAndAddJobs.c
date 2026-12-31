// hkpMultithreadedVehicleManager::buildAndAddJobs(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&, hkpWorld const*, hkStepInfo const&, int, hkJobQueue*, void*)  macOS 0x1000247c0

uint FUN_1000247c0(long *param_1,undefined8 param_2,undefined4 *param_3,uint param_4,
                  undefined8 param_5,long *param_6)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  long lVar12;
  ulong local_78;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined2 local_64;
  undefined2 local_62;
  long *local_60;
  long local_58;
  int local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar4 = *(uint *)(param_1 + 1);
  uVar9 = 0;
  if (0 < (int)uVar4) {
    lVar12 = ((long)((ulong)uVar4 << 0x24) >> 0x20) + (long)param_6;
    lVar7 = 0;
    plVar8 = param_6;
    do {
      lVar1 = *(long *)(*(long *)(*param_1 + lVar7 * 8) + 0x78);
      if (*(char *)(lVar1 + 0xd) == '\x02') {
        iVar6 = *(int *)(lVar1 + 0x20);
        if (0 < iVar6) {
          cVar11 = '\x01';
          do {
            (**(code **)(**(long **)(*(long *)(lVar1 + 0x18) + (long)(char)(cVar11 + -1) * 0x60) +
                        0x68))();
            iVar3 = (int)cVar11;
            cVar11 = cVar11 + '\x01';
          } while (iVar3 < iVar6);
        }
      }
      else {
        (**(code **)(**(long **)(lVar1 + 0x18) + 0x68))();
      }
      *plVar8 = lVar12;
      plVar8 = plVar8 + 2;
      lVar12 = lVar12 + 0x270;
      lVar7 = lVar7 + 1;
    } while ((uint)lVar7 != uVar4);
    uVar9 = uVar4;
  }
  uVar4 = uVar9;
  if ((int)param_4 < (int)uVar9) {
    uVar4 = param_4;
  }
  if (uVar4 != 0) {
    local_78 = (long)(int)uVar9 % (long)(int)uVar4 & 0xffffffff;
    if (0 < (int)uVar4) {
      uVar5 = ~param_4;
      if ((int)~param_4 <= (int)~uVar9) {
        uVar5 = ~uVar9;
      }
      uVar10 = 0;
      iVar6 = 0;
      uVar2 = (long)(int)uVar9 % (long)(int)uVar4;
      do {
        iVar3 = (uint)((int)uVar10 < (int)uVar2) + (int)uVar9 / (int)uVar4;
        local_58 = *param_1 + (long)iVar6 * 8;
        local_68 = 0;
        local_67 = 0xc;
        local_66 = 2;
        local_64 = 0x30;
        local_62 = 0xffff;
        local_48 = *param_3;
        uStack_44 = param_3[1];
        uStack_40 = param_3[2];
        uStack_3c = param_3[3];
        local_60 = param_6;
        local_50 = iVar3;
        FUN_100024230(&local_68);
        FUN_1007f3f90(param_5,&local_68,0);
        iVar6 = iVar6 + iVar3;
        param_6 = param_6 + (long)iVar3 * 2;
        uVar10 = uVar10 + 1;
        uVar2 = local_78;
      } while (~uVar5 != uVar10);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}

