// FUN_004fe890  Windows 0x4fe890

void __fastcall FUN_004fe890(int param_1)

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
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  FUN_004fe610();
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  puVar13 = (undefined4 *)(*(int *)(param_1 + 0x2c4) + 0x2a4);
  puVar14 = (undefined4 *)(*(int *)(param_1 + 0x2c4) + 0x2e4);
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar14 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar14 = puVar14 + 1;
  }
  iVar11 = *(int *)(param_1 + 0x2c4);
  *(undefined4 *)(iVar11 + 0x314) = *(undefined4 *)(iVar11 + 0x294);
  *(undefined4 *)(iVar11 + 0x318) = *(undefined4 *)(iVar11 + 0x298);
  *(undefined4 *)(iVar11 + 0x31c) = *(undefined4 *)(iVar11 + 0x29c);
  *(undefined4 *)(iVar11 + 800) = *(undefined4 *)(iVar11 + 0x2a0);
  iVar11 = *(int *)(param_1 + 0x2c4);
  fVar1 = *(float *)(iVar11 + 0x254);
  fVar2 = *(float *)(iVar11 + 0x284);
  fVar3 = *(float *)(iVar11 + 600);
  fVar4 = *(float *)(iVar11 + 0x288);
  fVar5 = *(float *)(iVar11 + 0x264);
  fVar6 = *(float *)(iVar11 + 0x284);
  fVar7 = *(float *)(iVar11 + 0x268);
  fVar8 = *(float *)(iVar11 + 0x288);
  fVar9 = (*(float *)(iVar11 + 0x26c) - *(float *)(iVar11 + 0x28c)) -
          (*(float *)(iVar11 + 0x25c) - *(float *)(iVar11 + 0x28c));
  fVar10 = fVar9 * 0.5 + 20.0;
  *(float *)(iVar11 + 0x314) = *(float *)(iVar11 + 0x314) + fVar10 * *(float *)(iVar11 + 0x304);
  *(float *)(iVar11 + 0x318) = *(float *)(iVar11 + 0x318) + *(float *)(iVar11 + 0x308) * fVar10;
  *(float *)(iVar11 + 0x31c) = *(float *)(iVar11 + 0x31c) + fVar10 * *(float *)(iVar11 + 0x30c);
  iVar11 = *(int *)(param_1 + 0x2c4);
  puVar13 = (undefined4 *)(iVar11 + 0x2e4);
  puVar14 = (undefined4 *)(iVar11 + 500);
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar14 = puVar14 + 1;
  }
  FUN_00417b70((char *)(iVar11 + 300));
  iVar11 = *(int *)(param_1 + 0x2c4);
  *(char *)(iVar11 + 300) = '\0';
  *(undefined4 *)(iVar11 + 0x244) = 0x41a00000;
  *(float *)(iVar11 + 0x248) = fVar9 + 20.0;
  *(float *)(iVar11 + 0x234) = fVar1 - fVar2;
  *(float *)(iVar11 + 0x238) = fVar5 - fVar6;
  *(float *)(iVar11 + 0x240) = fVar3 - fVar4;
  *(float *)(iVar11 + 0x23c) = fVar7 - fVar8;
  FUN_00417b70((char *)(iVar11 + 300));
  puVar13 = (undefined4 *)(*(int *)(param_1 + 0x2c4) + 300);
  puVar14 = (undefined4 *)(param_1 + 0x8c);
  for (iVar11 = 0x4a; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar14 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar14 = puVar14 + 1;
  }
  *(undefined1 *)(param_1 + 0x1b6) = 1;
  return;
}

