// FUN_100819a30  macOS 0x100819a30

void FUN_100819a30(long *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if (0 < param_2) {
    uVar9 = 0;
    do {
      lVar3 = *(long *)(*param_1 + 0x28);
      if ((((lVar3 != 0) && (*(long *)(lVar3 + 0x20) != 0)) &&
          (lVar4 = *(long *)(*param_1 + 0x30), lVar4 != 0)) && (*(long *)(lVar4 + 0x20) != 0)) {
        uVar1 = *(uint *)(lVar3 + 0x4c);
        uVar2 = *(uint *)(lVar4 + 0x4c);
        uVar5 = uVar1 >> 5 & 0x1f;
        uVar6 = uVar5;
        if (uVar5 == 0) {
          uVar6 = uVar9;
        }
        uVar9 = (uVar5 == 0) + uVar9;
        uVar7 = uVar2 >> 5 & 0x1f;
        uVar5 = uVar7;
        if (uVar7 == 0) {
          uVar5 = uVar9;
        }
        uVar9 = (uVar7 == 0) + uVar9;
        uVar7 = uVar1 >> 10 & 0x1f;
        if (uVar7 == 0) {
          uVar8 = uVar2 >> 10 & 0x1f;
          uVar7 = uVar5;
        }
        else {
          uVar8 = uVar6;
        }
        *(uint *)(lVar3 + 0x4c) = uVar1 & 0x1f | param_3 << 0x10 | uVar6 << 5 | uVar7 << 10;
        *(uint *)(lVar4 + 0x4c) = uVar2 & 0x1f | param_3 << 0x10 | uVar8 << 10 | uVar5 << 5;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

