// FUN_10086a2c0  macOS 0x10086a2c0

void FUN_10086a2c0(long param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = *(long *)(*(long *)(param_1 + 0x10) + 0x20);
  if (lVar11 != 0) {
    lVar10 = (long)(int)param_2[1] * 8 + *param_2;
    do {
      iVar1 = *(int *)(lVar11 + 0x48);
      lVar7 = (long)iVar1;
      if (0 < lVar7) {
        lVar6 = *(long *)(lVar11 + 0x40);
        uVar8 = (ulong)(iVar1 - 1) + 1;
        uVar9 = uVar8 & 0x1fffffffc;
        if (uVar9 == 0) {
          uVar9 = 0;
          lVar3 = lVar6;
        }
        else {
          lVar3 = (uVar8 & 0x1fffffffc) * 0x20 + lVar6;
          lVar4 = lVar10 + lVar7 * -8;
          uVar2 = 0;
          do {
            plVar5 = (long *)(lVar4 + uVar2 * 8);
            *plVar5 = lVar6;
            plVar5[1] = lVar6 + 0x20;
            plVar5 = (long *)(lVar4 + 0x10 + uVar2 * 8);
            *plVar5 = lVar6 + 0x40;
            plVar5[1] = lVar6 + 0x60;
            uVar2 = uVar2 + 4;
            lVar6 = lVar6 + 0x80;
          } while (uVar9 != uVar2);
        }
        if (uVar8 != uVar9) {
          iVar1 = iVar1 - (int)uVar9;
          plVar5 = (long *)(lVar10 + (uVar9 - lVar7) * 8);
          do {
            *plVar5 = lVar3;
            lVar3 = lVar3 + 0x20;
            plVar5 = plVar5 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
      }
      lVar10 = lVar10 + lVar7 * -8;
      lVar11 = *(long *)(lVar11 + 0x28);
    } while (lVar11 != 0);
  }
  return;
}

