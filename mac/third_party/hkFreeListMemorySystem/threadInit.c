// hkFreeListMemorySystem::threadInit(hkMemoryRouter&, char const*, hkFlags<hkMemorySystem::FlagBits, int>)  macOS 0x100814040

void FUN_100814040(long param_1,long param_2,undefined8 param_3,uint param_4)

{
  pthread_mutex_t *ppVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  plVar7 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((param_4 & 1) != 0) {
    ppVar1 = (pthread_mutex_t *)(param_1 + 0x79c0);
    _pthread_mutex_lock(ppVar1);
    pcVar4 = (char *)(param_1 + 0x788);
    iVar8 = 0;
    do {
      if (*pcVar4 == '\0') {
        *pcVar4 = '\x01';
        _pthread_mutex_unlock(ppVar1);
        if (0x3f < iVar8) goto LAB_1008140cf;
        goto LAB_100814127;
      }
      iVar8 = iVar8 + 1;
      pcVar4 = pcVar4 + 0x1d0;
    } while (iVar8 < 0x40);
    _pthread_mutex_unlock(ppVar1);
LAB_1008140cf:
    FUN_1007f0e10(local_250,local_238,0x200);
    FUN_1008177c0(local_250,"Too many threads");
    iVar3 = FUN_100812210(0xf03454fe,local_238,
                          "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Base/Memory/System/FreeList/hkFreeListMemorySystem.cpp"
                          ,100);
    if (iVar3 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_1007f0eb0(local_250);
    plVar7 = (long *)PTR____stack_chk_guard_100c10798;
LAB_100814127:
    lVar5 = (long)iVar8 * 0x1d0;
    lVar6 = param_1 + 0x5c0 + lVar5;
    *(undefined8 *)(param_1 + 0x780 + lVar5) = param_3;
    FUN_100807110(lVar6,*(undefined8 *)(param_1 + 0x18),8);
    *(undefined8 *)(param_2 + 0x50) = 0;
    if ((*(uint *)(param_1 + 0x7a08) & 4) == 0) {
      lVar6 = *(long *)(param_1 + 0x18);
    }
    *(long *)(param_2 + 0x58) = lVar6;
    *(long *)(param_2 + 0x60) = param_1 + 0x28;
    *(undefined8 *)(param_2 + 0x68) = 0;
    *(long *)(param_2 + 0x70) = (long)iVar8;
  }
  if ((param_4 & 2) != 0) {
    if ((*(uint *)(param_1 + 0x7a08) & 4) == 0) {
      lVar6 = *(long *)(param_1 + 0x18);
    }
    else {
      lVar6 = param_1 + 0x5c0 + (long)*(int *)(param_2 + 0x70) * 0x1d0;
    }
    lVar5 = param_1 + 0x138;
    if ((*(uint *)(param_1 + 0x7a08) & 2) == 0) {
      lVar5 = lVar6;
    }
    FUN_1008134c0(param_2,lVar5,lVar6,lVar6,*(undefined4 *)(param_1 + 0x14));
    if ((*(byte *)(param_1 + 0x7a08) & 1) == 0) {
      *(long *)(param_2 + 0x50) = lVar6;
    }
    else {
      *(long *)(param_2 + 0x50) = param_2;
    }
    *(long *)(param_2 + 0x68) = param_1 + 0x138;
  }
  if (*plVar7 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

