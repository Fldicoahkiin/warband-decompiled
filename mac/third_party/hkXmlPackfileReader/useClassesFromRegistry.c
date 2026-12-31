// hkXmlPackfileReader::useClassesFromRegistry(hkClassNameRegistry const&) const  macOS 0x1005a1f50

void FUN_1005a1f50(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long local_38;
  int local_30;
  undefined4 uStack_2c;
  
  plVar5 = (long *)(**(code **)(*param_1 + 0x70))();
  if ((plVar5 != (long *)0x0) && (0xffff < *(uint *)(plVar5 + 1))) {
    do {
      uVar1 = *(uint *)(plVar5 + 1);
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,plVar5 + 1);
    } while (cVar4 == '\0');
  }
  local_38 = 0;
  local_30 = 0;
  uStack_2c = 0x80000000;
  (**(code **)(*plVar5 + 0x38))(plVar5,&local_38);
  uVar8 = CONCAT44(uStack_2c,local_30);
  if (0 < local_30) {
    lVar9 = 0;
    do {
      lVar2 = *(long *)(local_38 + lVar9 * 8);
      pcVar3 = *(code **)(*param_2 + 0x30);
      uVar6 = FUN_10080e230(lVar2);
      lVar7 = (*pcVar3)(param_2,uVar6);
      if ((lVar7 != 0) && (lVar7 != lVar2)) {
        (**(code **)(*plVar5 + 0x48))(plVar5,lVar7,0);
      }
      lVar9 = lVar9 + 1;
      uVar8 = CONCAT44(uStack_2c,local_30);
    } while ((int)lVar9 < local_30);
  }
  local_30 = 0;
  if (-1 < (long)uVar8) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_38,(uVar8 >> 0x20) << 3);
  }
  local_38 = 0;
  uStack_2c = 0x80000000;
  if ((plVar5 != (long *)0x0) && (0xffff < *(uint *)(plVar5 + 1))) {
    do {
      uVar1 = *(uint *)(plVar5 + 1);
      uVar10 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar10,plVar5 + 1);
    } while (cVar4 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar5 + 0x20))(plVar5);
    }
  }
  return;
}

