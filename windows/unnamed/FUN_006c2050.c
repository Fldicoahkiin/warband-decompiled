// FUN_006c2050  Windows 0x6c2050

void __thiscall FUN_006c2050(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  uint uVar19;
  float10 fVar20;
  float local_5c;
  
  iVar12 = *(int *)(param_2 + 0x4c);
  pcVar18 = (char *)((uint)*(ushort *)(param_1 + 0x1c) + iVar12);
  uVar19 = (uint)*(ushort *)(param_1 + 0x1e);
  if (*pcVar18 == '\0') {
    iVar17 = 0;
    local_5c = 0.0;
    if (3 < uVar19) {
      iVar16 = (uVar19 - 4 >> 2) + 1;
      iVar17 = iVar16 * 4;
      pfVar15 = (float *)(iVar12 + 0x10);
      do {
        iVar16 = iVar16 + -1;
        local_5c = pfVar15[2] * pfVar15[2] +
                   *pfVar15 * *pfVar15 +
                   pfVar15[-2] * pfVar15[-2] + pfVar15[-4] * pfVar15[-4] + local_5c;
        pfVar15 = pfVar15 + 8;
      } while (iVar16 != 0);
    }
    for (; iVar17 < (int)uVar19; iVar17 = iVar17 + 1) {
      fVar1 = *(float *)(iVar12 + iVar17 * 8);
      local_5c = fVar1 * fVar1 + local_5c;
    }
    if (*(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) < local_5c) {
      fVar20 = (float10)FUN_00623ff0();
      FUN_006c1e90(*(undefined4 *)(param_2 + 0x48),1,(float)fVar20);
      if (*(char *)(param_1 + 0x25) != '\0') {
        iVar17 = *(int *)(param_2 + 0x30);
        iVar16 = *(int *)(param_2 + 0x34);
        fVar14 = (1.0 / (float)fVar20) * *(float *)(param_1 + 0x20);
        fVar1 = *(float *)(pcVar18 + 8);
        fVar2 = *(float *)(pcVar18 + 0xc);
        fVar3 = *(float *)(pcVar18 + 0x10);
        fVar4 = *(float *)(pcVar18 + 0x14);
        fVar5 = *(float *)(pcVar18 + 0x18);
        fVar6 = *(float *)(pcVar18 + 0x1c);
        fVar7 = *(float *)(pcVar18 + 0x20);
        fVar8 = *(float *)(pcVar18 + 0x24);
        fVar9 = *(float *)(pcVar18 + 0x28);
        fVar10 = *(float *)(pcVar18 + 0x2c);
        fVar11 = *(float *)(pcVar18 + 0x30);
        fVar13 = 1.0 - fVar14;
        *(float *)(iVar17 + 0x10) =
             fVar13 * *(float *)(pcVar18 + 4) + *(float *)(iVar17 + 0x10) * fVar14;
        *(float *)(iVar17 + 0x14) = fVar13 * fVar1 + *(float *)(iVar17 + 0x14) * fVar14;
        *(float *)(iVar17 + 0x18) = fVar13 * fVar2 + *(float *)(iVar17 + 0x18) * fVar14;
        *(float *)(iVar17 + 0x1c) = *(float *)(iVar17 + 0x1c) * fVar14 + fVar13 * 0.0;
        *(float *)(iVar16 + 0x10) = fVar13 * fVar3 + *(float *)(iVar16 + 0x10) * fVar14;
        *(float *)(iVar16 + 0x14) = fVar13 * fVar4 + *(float *)(iVar16 + 0x14) * fVar14;
        *(float *)(iVar16 + 0x18) = *(float *)(iVar16 + 0x18) * fVar14 + fVar5 * fVar13;
        *(float *)(iVar16 + 0x1c) = fVar13 * 0.0 + fVar14 * *(float *)(iVar16 + 0x1c);
        *(float *)(iVar17 + 0x20) = fVar13 * fVar6 + *(float *)(iVar17 + 0x20) * fVar14;
        *(float *)(iVar17 + 0x24) = *(float *)(iVar17 + 0x24) * fVar14 + fVar7 * fVar13;
        *(float *)(iVar17 + 0x28) = fVar14 * *(float *)(iVar17 + 0x28) + fVar8 * fVar13;
        *(float *)(iVar17 + 0x2c) = fVar13 * 0.0 + *(float *)(iVar17 + 0x2c) * fVar14;
        *(float *)(iVar16 + 0x20) = fVar14 * *(float *)(iVar16 + 0x20) + fVar13 * fVar9;
        *(float *)(iVar16 + 0x24) = fVar14 * *(float *)(iVar16 + 0x24) + fVar10 * fVar13;
        *(float *)(iVar16 + 0x28) = fVar11 * fVar13 + *(float *)(iVar16 + 0x28) * fVar14;
        *(float *)(iVar16 + 0x2c) = fVar13 * 0.0 + *(float *)(iVar16 + 0x2c) * fVar14;
      }
    }
  }
  iVar17 = 0;
  if (uVar19 != 0) {
    do {
      *(undefined4 *)(iVar12 + iVar17 * 8) = 0;
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)uVar19);
  }
  return;
}

