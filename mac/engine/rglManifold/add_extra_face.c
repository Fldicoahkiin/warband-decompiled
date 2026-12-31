// rglManifold::add_extra_face(int, rglVec3 const*)  macOS 0x100a47fc4

ulong FUN_100a47fc4(long *param_1,uint param_2,float *param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  undefined8 uVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  uVar8 = (param_1[1] - *param_1 >> 2) * -0x71c71c71c71c71c7;
  FUN_1009ded6c(param_1,(long)(int)((int)uVar8 + param_2));
  fVar9 = param_3[4] - *param_3;
  fVar13 = (float)*(undefined8 *)(param_3 + 1);
  fVar10 = (float)*(undefined8 *)(param_3 + 5) - fVar13;
  fVar15 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar12 = (float)((ulong)*(undefined8 *)(param_3 + 5) >> 0x20) - fVar15;
  fVar13 = param_3[9] - fVar13;
  fVar15 = param_3[10] - fVar15;
  fVar16 = param_3[8] - *param_3;
  fVar14 = fVar10 * fVar15 - fVar13 * fVar12;
  fVar12 = fVar12 * fVar16 - fVar15 * fVar9;
  fVar9 = fVar9 * fVar13 - fVar16 * fVar10;
  fVar10 = SQRT(fVar9 * fVar9 + fVar12 * fVar12 + fVar14 * fVar14);
  fVar13 = 0.0;
  if (fVar10 <= 1e-10) {
    uVar11 = 0x3f80000000000000;
    fVar9 = 0.0;
  }
  else {
    fVar10 = 1.0 / fVar10;
    uVar11 = CONCAT44(fVar10 * fVar12,fVar10 * fVar14);
    fVar9 = fVar9 * fVar10;
  }
  fVar12 = 0.0;
  fVar10 = 0.0;
  if (0 < (int)param_2) {
    lVar4 = *param_1;
    uVar2 = (ulong)param_2;
    lVar7 = (long)(int)uVar8 * 0x24;
    fVar10 = 0.0;
    fVar12 = 0.0;
    fVar13 = 0.0;
    do {
      uVar1 = *(undefined8 *)param_3;
      *(undefined8 *)(lVar4 + 8 + lVar7) = *(undefined8 *)(param_3 + 2);
      *(undefined8 *)(lVar4 + lVar7) = uVar1;
      lVar4 = *param_1;
      *(undefined8 *)(lVar4 + 0x10 + lVar7) = uVar11;
      *(ulong *)(lVar4 + 0x18 + lVar7) = (ulong)(uint)fVar9;
      lVar4 = *param_1;
      *(undefined4 *)(lVar4 + 0x20 + lVar7) = 0;
      fVar13 = fVar13 + *param_3;
      fVar12 = fVar12 + param_3[1];
      fVar10 = fVar10 + param_3[2];
      param_3 = param_3 + 4;
      lVar7 = lVar7 + 0x24;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  uVar2 = (param_1[4] - param_1[3] >> 4) * -0x71c71c71c71c71c7;
  FUN_1009dedaa(param_1 + 3);
  lVar5 = (long)(int)uVar2;
  lVar4 = param_1[3];
  lVar7 = lVar5 * 0x90;
  *(uint *)(lVar4 + lVar7) = param_2;
  *(float *)(lVar4 + 0x74 + lVar7) = fVar13;
  *(float *)(lVar4 + 0x78 + lVar7) = fVar12;
  *(float *)(lVar4 + 0x7c + lVar7) = fVar10;
  lVar4 = param_1[3];
  *(undefined4 *)(lVar4 + 0x24 + lVar7) = 0;
  *(undefined4 *)(lVar4 + 0x68 + lVar7) = 0;
  if (0 < (int)param_2) {
    uVar3 = (ulong)param_2;
    puVar6 = (undefined4 *)(lVar4 + 0x38 + lVar5 * 0x90);
    do {
      puVar6[-4] = 0xffffffff;
      puVar6[-0xd] = (int)uVar8;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      uVar8 = (ulong)((int)uVar8 + 1);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return uVar2 & 0xffffffff;
}

