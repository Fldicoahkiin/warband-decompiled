// FUN_10092101a  macOS 0x10092101a

void FUN_10092101a(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  iVar1 = *(int *)(param_1 + 8);
  if (0 < (long)iVar1) {
    iVar2 = *(int *)(param_1 + 0xc);
    lVar9 = 0;
    do {
      if (0 < iVar2) {
        lVar3 = *(long *)(param_1 + 0x20);
        lVar7 = 0;
        do {
          lVar4 = *(long *)(lVar3 + lVar9 * 8);
          plVar5 = *(long **)(lVar4 + lVar7 * 8);
          if (plVar5 != (long *)0x0) {
            plVar6 = plVar5;
            do {
              plVar8 = plVar6;
              plVar6 = (long *)*plVar8;
            } while (plVar6 != (long *)0x0);
            *plVar8 = *(long *)(param_1 + 0x50);
            *(long **)(param_1 + 0x50) = plVar5;
            *(undefined8 *)(lVar4 + lVar7 * 8) = 0;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 != iVar2);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != iVar1);
  }
  FUN_1009211d0(param_1 + 0x30);
  return;
}

