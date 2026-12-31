// _hk1dLinearFrictionBuildJacobian  macOS 0x10082f980

void FUN_10082f980(float *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  lVar2 = *(long *)(param_2 + 0x30);
  lVar3 = *(long *)(param_2 + 0x38);
  puVar4 = (undefined8 *)*param_3;
  fVar1 = *(float *)(param_2 + 0x24);
  uVar5 = *(undefined8 *)(param_1 + 6);
  *puVar4 = *(undefined8 *)(param_1 + 4);
  puVar4[1] = uVar5;
  fVar12 = *param_1 - *(float *)(lVar2 + 0x70);
  fVar10 = param_1[1] - *(float *)(lVar2 + 0x74);
  fVar13 = param_1[2] - *(float *)(lVar2 + 0x78);
  fVar9 = *param_1 - *(float *)(lVar3 + 0x70);
  fVar14 = param_1[1] - *(float *)(lVar3 + 0x74);
  fVar7 = param_1[2] - *(float *)(lVar3 + 0x78);
  fVar15 = param_1[6];
  fVar11 = param_1[5];
  fVar6 = fVar10 * fVar15 - fVar13 * fVar11;
  fVar8 = param_1[4];
  fVar13 = fVar13 * fVar8 - fVar12 * fVar15;
  fVar10 = fVar12 * fVar11 - fVar10 * fVar8;
  fVar12 = fVar7 * fVar11 - fVar14 * fVar15;
  fVar16 = fVar15 * fVar9 - fVar7 * fVar8;
  fVar15 = fVar14 * fVar8 - fVar9 * fVar11;
  fVar8 = *(float *)(lVar2 + 0x40) * fVar6;
  *(float *)(puVar4 + 2) = fVar8;
  fVar7 = *(float *)(lVar2 + 0x44) * fVar6;
  *(float *)((long)puVar4 + 0x14) = fVar7;
  fVar11 = *(float *)(lVar2 + 0x48) * fVar6;
  *(float *)(puVar4 + 3) = fVar11;
  fVar6 = fVar6 * *(float *)(lVar2 + 0x4c);
  *(float *)((long)puVar4 + 0x1c) = fVar6;
  fVar8 = *(float *)(lVar2 + 0x50) * fVar13 + fVar8;
  *(float *)(puVar4 + 2) = fVar8;
  fVar7 = *(float *)(lVar2 + 0x54) * fVar13 + fVar7;
  *(float *)((long)puVar4 + 0x14) = fVar7;
  fVar11 = *(float *)(lVar2 + 0x58) * fVar13 + fVar11;
  *(float *)(puVar4 + 3) = fVar11;
  fVar6 = fVar13 * *(float *)(lVar2 + 0x5c) + fVar6;
  *(float *)((long)puVar4 + 0x1c) = fVar6;
  fVar8 = *(float *)(lVar2 + 0x60) * fVar10 + fVar8;
  *(float *)(puVar4 + 2) = fVar8;
  fVar7 = *(float *)(lVar2 + 100) * fVar10 + fVar7;
  *(float *)((long)puVar4 + 0x14) = fVar7;
  fVar11 = *(float *)(lVar2 + 0x68) * fVar10 + fVar11;
  *(float *)(puVar4 + 3) = fVar11;
  *(float *)((long)puVar4 + 0x1c) = fVar10 * *(float *)(lVar2 + 0x6c) + fVar6;
  fVar6 = *(float *)(lVar3 + 0x40) * fVar12;
  *(float *)(puVar4 + 4) = fVar6;
  fVar9 = *(float *)(lVar3 + 0x44) * fVar12;
  *(float *)((long)puVar4 + 0x24) = fVar9;
  fVar10 = *(float *)(lVar3 + 0x48) * fVar12;
  *(float *)(puVar4 + 5) = fVar10;
  fVar12 = fVar12 * *(float *)(lVar3 + 0x4c);
  *(float *)((long)puVar4 + 0x2c) = fVar12;
  fVar6 = *(float *)(lVar3 + 0x50) * fVar16 + fVar6;
  *(float *)(puVar4 + 4) = fVar6;
  fVar9 = *(float *)(lVar3 + 0x54) * fVar16 + fVar9;
  *(float *)((long)puVar4 + 0x24) = fVar9;
  fVar10 = *(float *)(lVar3 + 0x58) * fVar16 + fVar10;
  *(float *)(puVar4 + 5) = fVar10;
  fVar12 = fVar16 * *(float *)(lVar3 + 0x5c) + fVar12;
  *(float *)((long)puVar4 + 0x2c) = fVar12;
  fVar6 = *(float *)(lVar3 + 0x60) * fVar15 + fVar6;
  *(float *)(puVar4 + 4) = fVar6;
  fVar9 = *(float *)(lVar3 + 100) * fVar15 + fVar9;
  *(float *)((long)puVar4 + 0x24) = fVar9;
  fVar10 = *(float *)(lVar3 + 0x68) * fVar15 + fVar10;
  *(float *)(puVar4 + 5) = fVar10;
  *(float *)((long)puVar4 + 0x2c) = fVar15 * *(float *)(lVar3 + 0x6c) + fVar12;
  fVar15 = *(float *)(lVar2 + 0x3c) + *(float *)(lVar3 + 0x3c);
  if (fVar15 <= 1.4210855e-14) {
    fVar15 = 1.4210855e-14;
  }
  fVar15 = fVar9 * fVar9 * *(float *)(lVar3 + 0x34) + fVar7 * fVar7 * *(float *)(lVar2 + 0x34) +
           fVar6 * fVar6 * *(float *)(lVar3 + 0x30) + fVar8 * fVar8 * *(float *)(lVar2 + 0x30) +
           fVar10 * fVar10 * *(float *)(lVar3 + 0x38) + fVar11 * fVar11 * *(float *)(lVar2 + 0x38) +
           fVar15;
  *(float *)((long)puVar4 + 0x2c) = fVar15;
  fVar11 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                  0x7f000000U - (int)fVar15);
  fVar11 = (2.0 - fVar15 * fVar11) * fVar11;
  fVar11 = (2.0 - fVar15 * fVar11) * fVar11;
  *(float *)((long)puVar4 + 0x1c) = (2.0 - fVar15 * fVar11) * fVar11 * fVar1;
  *(float *)((long)puVar4 + 0xc) =
       *(float *)(*(long *)(param_1 + 10) + 4) * *(float *)(param_2 + 0x20);
  *param_3 = puVar4 + 8;
  *(float *)(puVar4 + 6) = param_1[8] * *(float *)(param_2 + 4);
  *(undefined1 *)puVar4 = 9;
  return;
}

