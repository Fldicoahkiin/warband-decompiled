// hkJobQueue::processAllJobs(bool)  macOS 0x1007f3930

int FUN_1007f3930(long param_1,char param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  byte bVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  char *pcVar8;
  byte local_138;
  byte local_137;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar5 = FUN_1007f3af0(param_1,0,&local_138,0);
  if (iVar5 == 0) {
    if (param_2 == '\0') {
      do {
        uVar7 = (ulong)local_137;
        _pthread_getspecific(DAT_103b87b40);
        plVar2 = *(long **)(param_1 + 0x360);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0x10))(plVar2,uVar7,local_138);
        }
        iVar5 = (**(code **)(*(long *)(param_1 + 0x168 + uVar7 * 0x20) + (ulong)local_138 * 8))
                          (param_1,&local_138);
        plVar2 = *(long **)(param_1 + 0x360);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0x18))(plVar2,uVar7);
        }
      } while (iVar5 == 0);
    }
    else {
      do {
        bVar4 = local_137;
        uVar7 = (ulong)local_137;
        pcVar8 = "TtOther";
        if (local_137 < 0xf) {
          pcVar8 = (&PTR_s_TtPhysics_2012_100dbabd0)[uVar7];
        }
        pvVar6 = _pthread_getspecific(DAT_103b87b40);
        puVar1 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar1 = pcVar8;
          uVar3 = rdtsc();
          *(int *)(puVar1 + 1) = (int)uVar3;
          *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
        }
        plVar2 = *(long **)(param_1 + 0x360);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0x10))(plVar2,bVar4,local_138);
        }
        iVar5 = (**(code **)(*(long *)(param_1 + 0x168 + uVar7 * 0x20) + (ulong)local_138 * 8))
                          (param_1,&local_138);
        plVar2 = *(long **)(param_1 + 0x360);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0x18))(plVar2,uVar7);
        }
        puVar1 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar1 = "Et";
          uVar3 = rdtsc();
          *(int *)(puVar1 + 1) = (int)uVar3;
          *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
        }
      } while (iVar5 == 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar5;
}

