// hkpDefaultWorldMemoryWatchDog::freeHeapMemoryTillRequestedAmountIsAvailable(hkpWorld*)  macOS 0x1007e9110

void FUN_1007e9110(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  char cVar9;
  char cVar10;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  cVar9 = '\x7f';
  do {
    iVar7 = *(int *)(param_2 + 0x48);
    cVar10 = '\0';
    while (-*(int *)(param_2 + 0x58) < iVar7) {
      iVar2 = *(int *)(param_2 + 0x48);
      iVar5 = iVar7;
      if ((iVar2 < iVar7) && (iVar5 = iVar2, iVar2 <= -*(int *)(param_2 + 0x58))) {
        return;
      }
      iVar7 = iVar5 + -1;
      if (iVar5 < 1) {
        plVar6 = (long *)((long)-iVar5 * 8 + *(long *)(param_2 + 0x50));
      }
      else {
        plVar6 = (long *)((long)iVar7 * 8 + *(long *)(param_2 + 0x40));
      }
      lVar3 = *plVar6;
      lVar8 = (long)*(int *)(lVar3 + 0x68);
      if (0 < lVar8) {
        do {
          while( true ) {
            lVar8 = lVar8 + -1;
            cVar4 = *(char *)(*(long *)(*(long *)(lVar3 + 0x60) + lVar8 * 8) + 0x130);
            if (cVar4 < cVar9) break;
            FUN_1007bc8d0(*(undefined8 *)(lVar3 + 0x20));
            plVar6 = (long *)FUN_1008165a0();
            cVar4 = (**(code **)(*plVar6 + 0x48))(plVar6,uVar1);
            if ((cVar4 == '\0') || ((int)lVar8 < 1)) goto LAB_1007e9200;
          }
          if (cVar10 < cVar4) {
            cVar10 = cVar4;
          }
        } while (0 < (int)lVar8);
      }
LAB_1007e9200:
      plVar6 = (long *)FUN_1008165a0();
      cVar4 = (**(code **)(*plVar6 + 0x48))(plVar6,uVar1);
      if (cVar4 != '\0') {
        return;
      }
    }
    cVar9 = cVar10;
    if (cVar10 < '\x01') {
      return;
    }
  } while( true );
}

