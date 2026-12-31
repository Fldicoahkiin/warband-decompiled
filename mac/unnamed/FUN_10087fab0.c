// FUN_10087fab0  macOS 0x10087fab0

undefined4 * FUN_10087fab0(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  
  puVar17 = *(undefined4 **)(param_1 + 0x40);
  iVar13 = *(int *)(param_1 + 0x50);
  iVar15 = iVar13 + -1;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  if (iVar15 < 3) {
    puVar14 = param_2;
  }
  else {
    uVar18 = iVar13 - 4U >> 2;
    puVar14 = param_2;
    puVar16 = puVar17;
    do {
      uVar2 = puVar16[1];
      uVar3 = puVar16[2];
      uVar4 = puVar16[3];
      uVar5 = puVar16[4];
      uVar6 = puVar16[5];
      uVar7 = puVar16[6];
      uVar8 = puVar16[7];
      uVar9 = puVar16[8];
      uVar10 = puVar16[9];
      uVar11 = puVar16[10];
      uVar12 = puVar16[0xb];
      *puVar14 = *puVar16;
      puVar14[1] = uVar5;
      puVar14[2] = uVar9;
      puVar14[3] = uVar1;
      puVar14[4] = uVar2;
      puVar14[5] = uVar6;
      puVar14[6] = uVar10;
      puVar14[7] = uVar1;
      puVar14[8] = uVar3;
      puVar14[9] = uVar7;
      puVar14[10] = uVar11;
      puVar14[0xb] = uVar1;
      puVar14[0xc] = uVar4;
      puVar14[0xd] = uVar8;
      puVar14[0xe] = uVar12;
      puVar14[0xf] = uVar1;
      iVar15 = iVar15 + -4;
      puVar16 = puVar16 + 0xc;
      puVar14 = puVar14 + 0x10;
    } while (2 < iVar15);
    iVar15 = iVar13 + -5 + uVar18 * -4;
    puVar17 = puVar17 + ((ulong)uVar18 + 1) * 0xc;
    puVar14 = param_2 + ((ulong)uVar18 * 4 + 4) * 4;
  }
  if (-1 < iVar15) {
    uVar2 = *puVar17;
    uVar3 = puVar17[4];
    uVar4 = puVar17[8];
    if (iVar15 != 0) {
      uVar5 = puVar17[1];
      uVar6 = puVar17[5];
      uVar7 = puVar17[9];
      if (iVar15 != 1) {
        if (iVar15 != 2) {
          return param_2;
        }
        uVar8 = puVar17[10];
        uVar9 = puVar17[6];
        puVar14[8] = puVar17[2];
        puVar14[9] = uVar9;
        puVar14[10] = uVar8;
        puVar14[0xb] = uVar1;
      }
      puVar14[4] = uVar5;
      puVar14[5] = uVar6;
      puVar14[6] = uVar7;
      puVar14[7] = uVar1;
    }
    *puVar14 = uVar2;
    puVar14[1] = uVar3;
    puVar14[2] = uVar4;
    puVar14[3] = uVar1;
  }
  return param_2;
}

