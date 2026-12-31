// Agent::is_enemy(Agent const&) const  macOS 0x100a6fb64

undefined8 FUN_100a6fb64(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  
  uVar7 = *(uint *)(param_1 + 0xc);
  uVar1 = *(uint *)(param_2 + 0xc);
  if (*(int *)(param_1 + 0x2c) == 1) {
    uVar13 = *(uint *)(param_1 + 0x124);
    uVar12 = 0xffffffff;
    if ((-1 < (int)uVar13) && ((int)uVar13 < *(int *)(DAT_1018450c8 + 0xc))) {
      lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar13 >> 4) * 8);
      lVar10 = (ulong)(uVar13 & 0xf) * 0x94a0;
      if ((*(int *)(lVar3 + 8 + lVar10) != 0) && (*(int *)(lVar3 + 0x34 + lVar10) == 1)) {
        uVar12 = *(uint *)(lVar3 + 0x980 + lVar10);
        uVar7 = uVar13;
      }
    }
  }
  else {
    uVar12 = *(uint *)(param_1 + 0x980);
  }
  if (*(int *)(param_2 + 0x2c) == 1) {
    uVar2 = *(uint *)(param_2 + 0x124);
    uVar13 = 0xffffffff;
    if ((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(DAT_1018450c8 + 0xc))) {
      lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar2 >> 4) * 8);
      lVar10 = (ulong)(uVar2 & 0xf) * 0x94a0;
      if (*(int *)(lVar3 + 8 + lVar10) != 0) {
        uVar13 = *(uint *)(lVar3 + 0x980 + lVar10);
        uVar1 = uVar2;
      }
    }
  }
  else {
    uVar13 = *(uint *)(param_2 + 0x980);
  }
  uVar5 = (ulong)uVar1;
  lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar7 >> 4) * 8);
  lVar10 = (ulong)(uVar7 & 0xf) * 0x94a0;
  if (*(char *)(lVar3 + 0x188 + lVar10) != '\0') {
    lVar4 = *(long *)(lVar3 + 400 + lVar10);
    lVar11 = *(long *)(lVar3 + 0x198 + lVar10) - lVar4;
    if (lVar11 != 0) {
      uVar8 = 0;
      do {
        if (*(uint *)(lVar4 + uVar8 * 4) == uVar1) {
          piVar9 = (int *)(uVar8 * 4 + *(long *)(lVar3 + 0x1a8 + lVar10));
          goto LAB_100a6fca5;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)(lVar11 >> 2));
    }
  }
  if ((uVar13 | uVar12) < 8) {
    uVar5 = (long)(int)uVar12 * 0x40;
    piVar9 = (int *)(DAT_1018450c8 + uVar5 + 0xc64c + (long)(int)uVar13 * 4);
LAB_100a6fca5:
    uVar6 = CONCAT71((int7)(uVar5 >> 8),*piVar9 == -1);
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

