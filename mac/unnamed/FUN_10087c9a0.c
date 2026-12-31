// FUN_10087c9a0  macOS 0x10087c9a0

long FUN_10087c9a0(long param_1,long param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar6 = (**(code **)(**(long **)(param_1 + 0x28) + 0x70))();
  iVar5 = (**(code **)(**(long **)(param_1 + 0x28) + 0x68))();
  if (0 < iVar5) {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    lVar6 = lVar6 + -4 + (long)iVar5 * 0x10;
    puVar7 = (undefined4 *)(param_2 + -4 + (long)iVar5 * 0x10);
    do {
      fVar14 = (*(float *)(lVar6 + -8) - *(float *)(param_1 + 0x6c)) * *(float *)(param_1 + 0x74) +
               *(float *)(lVar6 + -8) * *(float *)(param_1 + 100);
      fVar15 = (*(float *)(lVar6 + -0xc) - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x70)
               + *(float *)(lVar6 + -0xc) * *(float *)(param_1 + 0x60);
      fVar13 = (*(float *)(lVar6 + -4) - *(float *)(param_1 + 0x7c)) * *(float *)(param_1 + 0x78) +
               *(float *)(lVar6 + -4) * *(float *)(param_1 + 0x68);
      fVar2 = *(float *)(param_1 + 0x5c);
      fVar8 = fVar2 * fVar2 - 0.5;
      fVar3 = *(float *)(param_1 + 0x50);
      fVar12 = *(float *)(param_1 + 0x54);
      fVar4 = *(float *)(param_1 + 0x58);
      fVar9 = fVar13 * fVar4 + fVar14 * fVar12 + fVar15 * fVar3;
      fVar10 = fVar2 * (fVar13 * fVar12 - fVar14 * fVar4) + fVar3 * fVar9 + fVar8 * fVar15;
      fVar11 = fVar2 * (fVar4 * fVar15 - fVar13 * fVar3) + fVar12 * fVar9 + fVar8 * fVar14;
      fVar12 = fVar2 * (fVar14 * fVar3 - fVar15 * fVar12) + fVar4 * fVar9 + fVar8 * fVar13;
      fVar2 = *(float *)(param_1 + 0x44);
      fVar3 = *(float *)(param_1 + 0x48);
      puVar7[-3] = *(float *)(param_1 + 0x40) + fVar10 + fVar10;
      puVar7[-2] = fVar11 + fVar11 + fVar2;
      puVar7[-1] = fVar12 + fVar12 + fVar3;
      *puVar7 = uVar1;
      lVar6 = lVar6 + -0x10;
      puVar7 = puVar7 + -4;
      iVar5 = iVar5 + -1;
    } while (0 < iVar5);
  }
  return param_2;
}

