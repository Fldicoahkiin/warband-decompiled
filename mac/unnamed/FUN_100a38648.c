// FUN_100a38648  macOS 0x100a38648

void FUN_100a38648(long param_1,uint *param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  
  lVar3 = *(long *)(param_1 + 0xa6f0 + (long)(int)*param_2 * 0x20);
  iVar1 = *(int *)(lVar3 + 0xc + (long)*param_3 * 0x10c0);
  *(uint *)(lVar3 + 0xc + (long)*param_3 * 0x10c0) = 3 - (uint)(param_4 != 0);
  lVar7 = DAT_1018450c8;
  lVar3 = DAT_1018450c0;
  iVar6 = DAT_101464ca8;
  if (((param_4 != 0) != (iVar1 == 2)) && (DAT_101464ca8 != 1)) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 < 1) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      do {
        if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8 +
                    (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar1);
    }
    if ((int)uVar8 < iVar1) {
      lVar4 = *(long *)(param_1 + 0x28);
      do {
        lVar5 = *(long *)(lVar4 + (ulong)(uVar8 >> 4) * 8);
        lVar12 = (ulong)(uVar8 & 0xf) * 0x94a0;
        if (*(int *)(lVar5 + 0x34 + lVar12) == 1) {
          uVar2 = *(uint *)(lVar5 + 0x984 + lVar12);
          uVar9 = 0xfa;
          if (iVar6 == 0) {
            uVar9 = 7;
          }
          if (uVar2 < uVar9) {
            uVar9 = uVar2;
          }
          if (uVar9 == *param_2) {
            iVar10 = *(int *)(lVar5 + 0x988 + lVar12);
            if (iVar10 < 0) {
              lVar11 = (long)*(int *)(lVar5 + 0x2d0 + lVar12);
              if (lVar11 < 0) {
                iVar10 = 0;
              }
              else {
                iVar10 = *(int *)(*(long *)(lVar3 + 0x141a8) + 0x2ec + lVar11 * 0x1070);
              }
            }
            if (((iVar10 == *param_3) && (*(int *)(lVar5 + 0xc + lVar12) != *(int *)(lVar7 + 0xd0)))
               && (*(int *)(lVar5 + 0x2a8 + lVar12) == 1)) {
              *(undefined4 *)(lVar5 + 0x922c + lVar12) = 0;
              *(undefined1 *)(lVar5 + 0x9048 + lVar12) = 1;
              *(undefined4 *)(lVar5 + 0xac0 + lVar12) = 0;
            }
          }
        }
        do {
          uVar8 = uVar8 + 1;
          if (iVar1 <= (int)uVar8) break;
        } while (*(int *)(*(long *)(lVar4 + (ulong)(uVar8 >> 4) * 8) + 8 +
                         (ulong)(uVar8 & 0xf) * 0x94a0) == 0);
      } while ((int)uVar8 < iVar1);
    }
  }
  return;
}

