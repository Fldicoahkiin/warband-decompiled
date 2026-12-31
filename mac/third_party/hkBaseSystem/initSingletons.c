// hkBaseSystem::initSingletons()  macOS 0x1007fe480

void FUN_1007fe480(void)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long local_30;
  uint local_28;
  uint uStack_24;
  
  plVar6 = &DAT_103b892f8;
  local_30 = 0;
  local_28 = 0;
  uStack_24 = 0x80000000;
  if (DAT_103b892f8 != 0) {
    plVar6 = &DAT_103b892f8;
    lVar3 = DAT_103b892f8;
    do {
      lVar7 = lVar3;
      while( true ) {
        if ((**(long **)(lVar7 + 0x18) != 0) || (*(code **)(lVar7 + 8) == (code *)0x0))
        goto LAB_1007fe547;
        lVar3 = (**(code **)(lVar7 + 8))();
        if (lVar3 != 0) break;
        if (local_28 == (uStack_24 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f50,&local_30,8);
        }
        *(long *)(local_30 + (long)(int)local_28 * 8) = lVar7;
        local_28 = local_28 + 1;
        lVar7 = *(long *)(lVar7 + 0x10);
        *(undefined8 *)(*plVar6 + 0x10) = 0;
        *plVar6 = lVar7;
        if (lVar7 == 0) goto LAB_1007fe5d0;
      }
      **(long **)(lVar7 + 0x18) = lVar3;
LAB_1007fe547:
      lVar3 = *(long *)(lVar7 + 0x10);
      plVar6 = (long *)(lVar7 + 0x10);
    } while (lVar3 != 0);
  }
LAB_1007fe5d0:
  lVar3 = CONCAT44(uStack_24,local_28);
  if (local_28 == 0) {
    local_28 = 0;
    if (-1 < (int)uStack_24) {
      (**(code **)(DAT_103b87f50 + 0x28))
                (&DAT_103b87f50,local_30,((ulong)uStack_24 & 0x1fffffff) << 3);
    }
    return;
  }
  do {
    lVar3 = (long)(int)lVar3;
    do {
      lVar7 = lVar3;
      if ((int)lVar7 < 1) goto LAB_1007fe5d0;
      lVar3 = lVar7 + -1;
      lVar2 = *(long *)(local_30 + -8 + lVar7 * 8);
      lVar4 = (**(code **)(lVar2 + 8))();
    } while (lVar4 == 0);
    **(long **)(lVar2 + 0x18) = lVar4;
    *plVar6 = lVar2;
    plVar6 = (long *)(lVar2 + 0x10);
    uVar1 = local_28 - 1;
    iVar5 = (int)lVar3 - local_28;
    local_28 = uVar1;
    if (iVar5 != -1) {
      *(undefined8 *)(local_30 + -8 + lVar7 * 8) = *(undefined8 *)(local_30 + (long)(int)uVar1 * 8);
    }
  } while( true );
}

