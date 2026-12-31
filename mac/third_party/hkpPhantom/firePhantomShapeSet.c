// hkpPhantom::firePhantomShapeSet()  macOS 0x1007e05b0

void FUN_1007e05b0(long param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  
  uVar8 = (ulong)*(int *)(param_1 + 0xe0);
  if (0 < (long)uVar8) {
    lVar5 = uVar8 * 8;
    do {
      lVar5 = lVar5 + -8;
      plVar2 = *(long **)(*(long *)(param_1 + 0xd8) + lVar5);
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
      }
      uVar7 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar7;
    } while (0 < (int)uVar7);
    lVar5 = (long)*(int *)(param_1 + 0xe0);
    if (0 < lVar5) {
      do {
        iVar3 = (int)(lVar5 + -1);
        if (*(long *)(*(long *)(param_1 + 0xd8) + -8 + lVar5 * 8) == 0) {
          iVar4 = *(int *)(param_1 + 0xe0) + -1;
          *(int *)(param_1 + 0xe0) = iVar4;
          iVar4 = (iVar4 - iVar3) * 8;
          if (0 < iVar4) {
            lVar1 = *(long *)(param_1 + 0xd8) + lVar5 * 8;
            lVar6 = 0;
            do {
              *(undefined8 *)(lVar1 + -8 + lVar6) = *(undefined8 *)(lVar1 + lVar6);
              lVar6 = lVar6 + 8;
            } while ((int)lVar6 < iVar4);
          }
        }
        lVar5 = lVar5 + -1;
      } while (0 < iVar3);
    }
  }
  return;
}

