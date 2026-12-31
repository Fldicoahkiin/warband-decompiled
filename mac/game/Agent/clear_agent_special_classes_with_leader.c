// Agent::clear_agent_special_classes_with_leader()  macOS 0x100aa9448

void FUN_100aa9448(long param_1)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  
  lVar8 = DAT_1018450c8;
  lVar7 = DAT_1018450c0;
  uVar14 = 0xfa;
  if (DAT_101464ca8 == 0) {
    uVar14 = 7;
  }
  uVar6 = *(uint *)(param_1 + 0x984);
  if (uVar14 <= *(uint *)(param_1 + 0x984)) {
    uVar6 = uVar14;
  }
  iVar3 = *(int *)(DAT_1018450c8 + 8);
  if (iVar3 < 1) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar13 >> 4) * 8) + 8 +
                  (ulong)(uVar13 & 0xf) * 0x94a0) != 0) break;
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < iVar3);
  }
  if ((int)uVar13 < iVar3) {
    lVar1 = DAT_1018450c8 + 0xa6f0;
    do {
      lVar4 = *(long *)(*(long *)(lVar8 + 0x28) + (ulong)(uVar13 >> 4) * 8);
      lVar12 = (ulong)(uVar13 & 0xf) * 0x94a0;
      uVar10 = *(uint *)(lVar4 + 0x984 + lVar12);
      if (uVar14 <= uVar10) {
        uVar10 = uVar14;
      }
      if ((uVar10 == uVar6) && (lVar11 = (long)*(int *)(lVar4 + 0x988 + lVar12), -1 < lVar11)) {
        lVar5 = *(long *)(lVar1 + (ulong)uVar6 * 0x20);
        lVar11 = lVar11 * 0x10c0;
        uVar10 = *(uint *)(lVar5 + lVar11);
        if (((((int)uVar10 < 0) ||
             ((*(int *)(lVar8 + 0xc) <= (int)uVar10 ||
              (*(int *)(*(long *)(*(long *)(lVar8 + 0x28) + (ulong)(uVar10 >> 4) * 8) + 8 +
                       (ulong)(uVar10 & 0xf) * 0x94a0) == 0)))) &&
            (lVar9 = (long)*(int *)(lVar4 + 0x2d0 + lVar12), -1 < lVar9)) &&
           (*(int *)(lVar5 + (long)*(int *)(*(long *)(lVar7 + 0x141a8) + 0x2ec + lVar9 * 0x1070) *
                             0x10c0) == *(int *)(param_1 + 0xc))) {
          piVar2 = (int *)(lVar5 + 0x98 + lVar11);
          *piVar2 = *piVar2 + -1;
          *(undefined4 *)(lVar4 + 0x988 + lVar12) = 0xffffffff;
        }
      }
      uVar13 = uVar13 + 1;
      iVar3 = *(int *)(lVar8 + 8);
      if ((int)uVar13 < iVar3) {
        do {
          if (*(int *)(*(long *)(*(long *)(lVar8 + 0x28) + (ulong)(uVar13 >> 4) * 8) + 8 +
                      (ulong)(uVar13 & 0xf) * 0x94a0) != 0) break;
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 < iVar3);
      }
    } while ((int)uVar13 < iVar3);
  }
  return;
}

