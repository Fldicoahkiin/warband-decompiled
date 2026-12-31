// hkBinaryPackfileReader::getPackfileData() const  macOS 0x100090be0

long FUN_100090be0(long *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  
  (**(code **)(*param_1 + 0x48))();
  iVar5 = FUN_10085e150(param_1[5]);
  if (iVar5 == 0) {
    lVar2 = param_1[0x1d];
    (**(code **)(*param_1 + 0x58))(param_1);
    pcVar6 = (char *)(**(code **)(*param_1 + 0x60))(param_1);
    if (pcVar6 != (char *)0x0) {
      pcVar7 = (char *)FUN_1008495e0();
      iVar5 = _strcmp(pcVar7,pcVar6);
      if (iVar5 == 0) {
        lVar8 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
      }
      else {
        lVar8 = thunk_FUN_10024a810(DAT_103968640,pcVar6);
      }
      if (lVar8 != 0) {
        FUN_100090dd0(param_1,lVar8);
      }
    }
    lVar8 = param_1[0x1d];
    iVar5 = *(int *)(lVar8 + 0x4c);
    uVar15 = 0;
    if (-1 < iVar5) {
      plVar11 = *(long **)(lVar8 + 0x40);
      uVar12 = 0;
      do {
        uVar15 = uVar12;
        if (*plVar11 != -1) break;
        uVar15 = uVar12 + 1;
        iVar3 = (int)uVar12;
        plVar11 = plVar11 + 2;
        uVar12 = uVar15;
      } while (iVar3 < iVar5);
    }
    if ((int)uVar15 <= iVar5) {
      do {
        lVar14 = (long)(int)uVar15 * 0x10;
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  ((hkMemoryAllocator *)(param_1[5] + 0x20),0x103b87f60,
                   *(ulonglong *)(*(long *)(lVar8 + 0x40) + lVar14));
        uVar12 = uVar15 & 0xffffffff;
        uVar15 = (long)(int)uVar15;
        do {
          lVar14 = lVar14 + 0x10;
          uVar15 = uVar15 + 1;
          if (*(int *)(lVar8 + 0x4c) <= (int)uVar12) break;
          uVar12 = (ulong)((int)uVar12 + 1);
        } while (*(long *)(*(long *)(lVar8 + 0x40) + lVar14) == -1);
      } while ((int)uVar15 <= *(int *)(lVar8 + 0x4c));
    }
    lVar8 = param_1[5];
    uVar9 = (**(code **)(*param_1 + 0x70))(param_1);
    FUN_10085e340(lVar8,uVar9);
    lVar8 = param_1[5];
    uVar9 = *(undefined8 *)(param_1[0x1d] + 0x50);
    uVar10 = (**(code **)(*param_1 + 0x40))(param_1);
    FUN_10085e310(lVar8,uVar9,uVar10);
    if (lVar2 == 0) {
      plVar11 = (long *)param_1[0x1d];
      if (0xffff < *(uint *)(plVar11 + 1)) {
        do {
          uVar1 = *(uint *)(plVar11 + 1);
          uVar13 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar13,plVar11 + 1);
        } while (cVar4 == '\0');
        if (uVar13 == 0) {
          (**(code **)(*plVar11 + 0x20))(plVar11);
        }
      }
      param_1[0x1d] = 0;
    }
  }
  return param_1[5];
}

