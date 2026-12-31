// Terrain_generator::transfer_to_havok()  macOS 0x100978458

void FUN_100978458(long param_1)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  uint uVar6;
  undefined1 local_118 [8];
  long *local_110;
  undefined4 local_78;
  undefined4 local_70;
  undefined1 local_64;
  undefined1 local_4c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((DAT_1014b3828 != 0) && (*(long *)(param_1 + 0xfb8860) != 0)) {
    for (plVar3 = DAT_1014b3870; plVar3 < DAT_1014b3878; plVar3 = plVar3 + 1) {
      if ((*(long *)(*plVar3 + 0x18) == *(long *)(param_1 + 0xfb8860)) && (*plVar3 != 0)) {
        FUN_1007bc8d0();
        break;
      }
    }
    plVar3 = (long *)FUN_100a69e95(param_1 + 0xfb8868,param_1 + 0xfb8880);
    FUN_1007b2860(local_118);
    local_70 = 0;
    local_64 = 5;
    local_4c = 0;
    local_78 = 0x40000000;
    local_110 = plVar3;
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    plVar5 = (long *)(**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                               (*(long **)((long)pvVar4 + 0x58),0x2d0);
    thunk_FUN_1007aa510(plVar5,local_118);
    if (0xffff < *(uint *)(plVar3 + 1)) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        uVar6 = uVar1 + 0xffff & 0xffff;
        cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar3 + 1);
      } while (cVar2 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
    *(undefined4 *)((long)plVar5 + 0x4c) = 5;
    FUN_100a6ac70(plVar5,*(undefined8 *)(param_1 + 0xfb8860));
    if (0xffff < *(uint *)(plVar5 + 1)) {
      do {
        uVar1 = *(uint *)(plVar5 + 1);
        uVar6 = uVar1 + 0xffff & 0xffff;
        cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar5 + 1);
      } while (cVar2 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar5 + 0x20))(plVar5);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

