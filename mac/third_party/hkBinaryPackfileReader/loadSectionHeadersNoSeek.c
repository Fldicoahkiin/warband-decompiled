// hkBinaryPackfileReader::loadSectionHeadersNoSeek(hkStreamReader*, hkPackfileSectionHeader*)  macOS 0x1000912c0

undefined8 FUN_1000912c0(long param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  
  plVar2 = *(long **)(param_1 + 0xf0);
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar8 = *(uint *)(plVar2 + 1);
      uVar10 = uVar8 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar8,uVar8 & 0xffff0000 | uVar10,plVar2 + 1);
    } while (cVar4 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  *(undefined8 *)(param_1 + 0xf0) = 0;
  FUN_10085e340(*(undefined8 *)(param_1 + 0x28),0);
  if (param_3 == 0) {
    iVar5 = *(int *)(*(long *)(param_1 + 0x30) + 0x14);
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    param_3 = FUN_1008060a0(*(undefined8 *)((long)pvVar6 + 0x58),iVar5 << 6);
    lVar3 = *(long *)(param_1 + 0x28);
    uVar8 = *(uint *)(lVar3 + 0x60);
    if (uVar8 == (*(uint *)(lVar3 + 100) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar3 + 0x58,8);
      uVar8 = *(uint *)(lVar3 + 0x60);
    }
    *(long *)(*(long *)(lVar3 + 0x58) + (long)(int)uVar8 * 8) = param_3;
    *(int *)(lVar3 + 0x60) = *(int *)(lVar3 + 0x60) + 1;
  }
  iVar11 = 0x30;
  iVar5 = *(int *)(*(long *)(param_1 + 0x30) + 0xc);
  if (10 < iVar5) {
    iVar11 = (uint)(iVar5 == 0xb) << 6;
  }
  iVar9 = *(int *)(*(long *)(param_1 + 0x30) + 0x14) * iVar11;
  iVar5 = (**(code **)(*param_2 + 0x30))(param_2,param_3,iVar9);
  uVar7 = 1;
  if (iVar5 == iVar9) {
    *(long *)(param_1 + 0x38) = param_3;
    *(int *)(param_1 + 0x40) = iVar11;
    iVar5 = *(int *)(*(long *)(param_1 + 0x30) + 0x14);
    uVar8 = *(uint *)(param_1 + 0x54) & 0x3fffffff;
    if ((int)uVar8 < iVar5) {
      iVar11 = uVar8 * 2;
      if (iVar11 < iVar5) {
        iVar11 = iVar5;
      }
      FUN_1007fb270(&DAT_103b87f60,(long *)(param_1 + 0x48),iVar11,8);
    }
    iVar11 = *(int *)(param_1 + 0x50);
    if (0 < iVar5 - iVar11) {
      _memset((void *)(*(long *)(param_1 + 0x48) + (long)iVar11 * 8),0,
              (ulong)(uint)((iVar5 + -1) - iVar11) * 8 + 8);
    }
    *(int *)(param_1 + 0x50) = iVar5;
    uVar7 = 0;
    if ((*(int *)(*(long *)(param_1 + 0x30) + 0xc) < 4) &&
       (uVar7 = 0, 0 < *(int *)(*(long *)(param_1 + 0x30) + 0x14))) {
      iVar5 = 0;
      do {
        lVar3 = *(long *)(param_1 + 0x38);
        lVar12 = (long)(*(int *)(param_1 + 0x40) * iVar5);
        uVar1 = *(undefined4 *)(lVar12 + 0x28 + lVar3);
        *(undefined4 *)(lVar12 + 0x2c + lVar3) = uVar1;
        *(undefined4 *)(lVar12 + 0x24 + lVar3) = uVar1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(*(long *)(param_1 + 0x30) + 0x14));
    }
  }
  return uVar7;
}

