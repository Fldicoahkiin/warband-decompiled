// hkBinaryPackfileReader::useClassesFromRegistry(hkClassNameRegistry const&) const  macOS 0x100090dd0

void FUN_100090dd0(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long local_40;
  int local_38;
  int local_34;
  
  lVar2 = param_1[0x1d];
  plVar6 = (long *)(**(code **)(*param_1 + 0x58))();
  plVar7 = (long *)(**(code **)(*param_1 + 0x70))(param_1);
  if ((plVar7 != (long *)0x0) && (0xffff < *(uint *)(plVar7 + 1))) {
    do {
      uVar1 = *(uint *)(plVar7 + 1);
      cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,plVar7 + 1);
    } while (cVar5 == '\0');
  }
  local_40 = 0;
  local_38 = 0;
  local_34 = -0x80000000;
  (**(code **)(*plVar7 + 0x38))(plVar7,&local_40);
  if (0 < local_38) {
    lVar11 = 0;
    do {
      lVar3 = *(long *)(local_40 + lVar11 * 8);
      pcVar4 = *(code **)(*param_2 + 0x30);
      uVar8 = FUN_10080e230(lVar3);
      lVar9 = (*pcVar4)(param_2,uVar8);
      if ((lVar9 != 0) && (lVar9 != lVar3)) {
        (**(code **)(*plVar7 + 0x48))(plVar7,lVar9,0);
        (**(code **)(*plVar6 + 0x40))(plVar6,lVar3,lVar9,&DAT_103b89b00);
        (**(code **)(*plVar6 + 0x50))(plVar6,lVar9);
      }
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < local_38);
  }
  if (lVar2 == 0) {
    plVar6 = (long *)param_1[0x1d];
    if (0xffff < *(uint *)(plVar6 + 1)) {
      do {
        uVar1 = *(uint *)(plVar6 + 1);
        uVar10 = uVar1 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar10,plVar6 + 1);
      } while (cVar5 == '\0');
      if (uVar10 == 0) {
        (**(code **)(*plVar6 + 0x20))(plVar6);
      }
    }
    param_1[0x1d] = 0;
  }
  if ((plVar7 != (long *)0x0) && (0xffff < *(uint *)(plVar7 + 1))) {
    do {
      uVar1 = *(uint *)(plVar7 + 1);
      cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,plVar7 + 1);
    } while (cVar5 == '\0');
  }
  plVar6 = (long *)param_1[0x1e];
  if ((plVar6 != (long *)0x0) && (0xffff < *(uint *)(plVar6 + 1))) {
    do {
      uVar1 = *(uint *)(plVar6 + 1);
      uVar10 = uVar1 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar10,plVar6 + 1);
    } while (cVar5 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar6 + 0x20))(plVar6);
    }
  }
  param_1[0x1e] = (long)plVar7;
  local_38 = 0;
  if (-1 < local_34) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,local_34 << 3);
  }
  local_40 = 0;
  local_34 = 0x80000000;
  if ((plVar7 != (long *)0x0) && (0xffff < *(uint *)(plVar7 + 1))) {
    do {
      uVar1 = *(uint *)(plVar7 + 1);
      uVar10 = uVar1 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar10,plVar7 + 1);
    } while (cVar5 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar7 + 0x20))(plVar7);
    }
  }
  return;
}

