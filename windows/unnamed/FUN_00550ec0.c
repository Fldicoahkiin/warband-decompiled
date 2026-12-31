// FUN_00550ec0  Windows 0x550ec0

undefined4 * FUN_00550ec0(undefined4 param_1,undefined4 param_2)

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
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 local_4;
  
  puVar16 = (undefined4 *)FUN_0050e630();
  puVar16[0x1c] = param_1;
  puVar16[0x1d] = param_2;
  iVar15 = DAT_008b82a0;
  puVar16[1] = *(undefined4 *)(DAT_008b82a0 + 0x161ac);
  puVar16[2] = *(undefined4 *)(iVar15 + 0x161b0);
  puVar16[3] = *(undefined4 *)(iVar15 + 0x161b4);
  puVar16[4] = *(undefined4 *)(iVar15 + 0x161b8);
  *puVar16 = 0;
  fVar1 = *(float *)(DAT_008b82a0 + 0x16210);
  fVar2 = *(float *)(DAT_008b82a0 + 0x161bc);
  fVar3 = *(float *)(DAT_008b82a0 + 0x16220);
  fVar4 = *(float *)(DAT_008b82a0 + 0x161c0);
  fVar5 = *(float *)(DAT_008b82a0 + 0x16230);
  fVar6 = *(float *)(DAT_008b82a0 + 0x161c4);
  fVar7 = *(float *)(DAT_008b82a0 + 0x16240);
  fVar8 = *(float *)(DAT_008b82a0 + 0x16214);
  fVar9 = *(float *)(DAT_008b82a0 + 0x161bc);
  fVar10 = *(float *)(DAT_008b82a0 + 0x16224);
  fVar11 = *(float *)(DAT_008b82a0 + 0x161c0);
  fVar12 = *(float *)(DAT_008b82a0 + 0x16234);
  fVar13 = *(float *)(DAT_008b82a0 + 0x161c4);
  fVar14 = *(float *)(DAT_008b82a0 + 0x16244);
  puVar16[9] = *(float *)(DAT_008b82a0 + 0x1622c) * *(float *)(DAT_008b82a0 + 0x161c4) +
               *(float *)(DAT_008b82a0 + 0x161bc) * *(float *)(DAT_008b82a0 + 0x1620c) +
               *(float *)(DAT_008b82a0 + 0x1621c) * *(float *)(DAT_008b82a0 + 0x161c0) +
               *(float *)(DAT_008b82a0 + 0x1623c);
  puVar16[10] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7;
  puVar16[0xb] = fVar12 * fVar13 + fVar10 * fVar11 + fVar8 * fVar9 + fVar14;
  puVar16[0xc] = local_4;
  puVar16[5] = puVar16[1];
  puVar16[6] = puVar16[2];
  puVar16[7] = puVar16[3];
  puVar16[8] = puVar16[4];
  puVar16[0x15] = ((float)puVar16[2] + (float)puVar16[1] + (float)puVar16[3]) * 10.0;
  return puVar16;
}

