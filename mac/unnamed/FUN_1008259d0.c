// FUN_1008259d0  macOS 0x1008259d0

void FUN_1008259d0(float param_1,long param_2)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  
  iVar6 = *(int *)(param_2 + 0x48);
  if (0 < iVar6) {
    lVar8 = 0;
    do {
      plVar3 = *(long **)(*(long *)(param_2 + 0x40) + lVar8 * 8);
      if ((*(byte *)(plVar3 + 3) & 1) == 0) {
        *(float *)(plVar3 + 5) = *(float *)(plVar3 + 5) + param_1;
        (**(code **)(*plVar3 + 0x38))();
      }
      lVar8 = lVar8 + 1;
    } while (iVar6 != (int)lVar8);
    iVar6 = *(int *)(param_2 + 0x48);
    if (0 < iVar6) {
      lVar8 = 0;
      do {
        pbVar1 = (byte *)(*(long *)(*(long *)(param_2 + 0x40) + lVar8 * 8) + 0x18);
        *pbVar1 = *pbVar1 & 0xfd;
        lVar8 = lVar8 + 1;
      } while (iVar6 != (int)lVar8);
      iVar6 = *(int *)(param_2 + 0x48);
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          plVar3 = *(long **)(*(long *)(param_2 + 0x40) + (long)iVar7 * 8);
          if ((*(byte *)(plVar3 + 3) & 1) != 0) {
            if (0xffff < *(uint *)(plVar3 + 1)) {
              do {
                uVar2 = *(uint *)(plVar3 + 1);
                uVar9 = uVar2 + 0xffff & 0xffff;
                cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,plVar3 + 1);
              } while (cVar4 == '\0');
              if (uVar9 == 0) {
                (**(code **)(*plVar3 + 0x20))(plVar3);
              }
            }
            iVar5 = *(int *)(param_2 + 0x48) + -1;
            *(int *)(param_2 + 0x48) = iVar5;
            if (iVar5 != iVar7) {
              *(undefined8 *)(*(long *)(param_2 + 0x40) + (long)iVar7 * 8) =
                   *(undefined8 *)(*(long *)(param_2 + 0x40) + (long)iVar5 * 8);
            }
            iVar6 = iVar6 + -1;
            iVar7 = iVar7 + -1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
    }
  }
  return;
}

