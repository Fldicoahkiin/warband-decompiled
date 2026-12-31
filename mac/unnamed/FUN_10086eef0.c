// FUN_10086eef0  macOS 0x10086eef0

long FUN_10086eef0(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  uVar2 = *(uint *)(param_1 + 0x20);
  uVar3 = *(uint *)(param_1 + 0x24);
  uVar4 = *(uint *)(param_1 + 0x28);
  puVar5 = (uint *)(param_2 + 0xc);
  uVar6 = 0;
  do {
    uVar8 = uVar2;
    if ((uVar6 & 1) != 0) {
      uVar8 = uVar2 ^ 0x80000000;
    }
    uVar9 = uVar3;
    if ((uVar6 & 2) != 0) {
      uVar9 = uVar3 ^ 0x80000000;
    }
    uVar10 = uVar4;
    if ((uVar6 & 4) != 0) {
      uVar10 = uVar4 ^ 0x80000000;
    }
    uVar7 = uVar1;
    if ((uVar6 & 8) != 0) {
      uVar7 = uVar1 ^ 0x80000000;
    }
    puVar5[-3] = uVar8;
    puVar5[-2] = uVar9;
    puVar5[-1] = uVar10;
    *puVar5 = uVar7;
    uVar6 = uVar6 + 1;
    puVar5 = puVar5 + 4;
  } while (uVar6 != 8);
  return param_2;
}

