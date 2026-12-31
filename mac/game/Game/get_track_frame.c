// Game::get_track_frame(Track&)  macOS 0x10090f0d4

uint FUN_10090f0d4(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong uVar14;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_1c;
  
  local_30 = *param_2;
  local_28 = param_2[1];
  local_1c = *(undefined4 *)(param_2 + 2);
  *(undefined8 *)((long)param_2 + 0x1c) = 0x3f800000;
  *(undefined4 *)((long)param_2 + 0x24) = 0;
  *(undefined8 *)((long)param_2 + 0x2c) = 0x3f80000000000000;
  *(undefined4 *)((long)param_2 + 0x34) = 0;
  *(undefined8 *)((long)param_2 + 0x3c) = 0;
  *(undefined4 *)((long)param_2 + 0x44) = 0x3f800000;
  *(undefined8 *)((long)param_2 + 0x4c) = *param_2;
  *(undefined8 *)((long)param_2 + 0x54) = param_2[1];
  lVar2 = FUN_10090dd52(param_1,&local_30,0);
  if (lVar2 == 0) {
    fVar10 = *(float *)((long)param_2 + 0x1c);
    fVar3 = *(float *)(param_2 + 4);
    fVar5 = *(float *)((long)param_2 + 0x24);
    fVar6 = *(float *)((long)param_2 + 0x2c);
    fVar9 = *(float *)(param_2 + 6);
    fVar8 = *(float *)((long)param_2 + 0x34);
    fVar13 = *(float *)((long)param_2 + 0x3c);
    uVar14 = (ulong)*(uint *)(param_2 + 8);
    fVar12 = *(float *)((long)param_2 + 0x44);
  }
  else {
    *(float *)((long)param_2 + 0x54) =
         (*(float *)(lVar2 + 0x58) -
         ((local_30._4_4_ - *(float *)(lVar2 + 0x54)) * *(float *)(lVar2 + 0xd4) +
         ((float)local_30 - *(float *)(lVar2 + 0x50)) * *(float *)(lVar2 + 0xd0)) /
         *(float *)(lVar2 + 0xd8)) + 0.01;
    lVar1 = *(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18);
    lVar2 = (long)*(int *)(lVar2 + 8) * 0x90;
    uVar4 = *(undefined8 *)(lVar1 + 0x54 + lVar2);
    *(undefined8 *)((long)param_2 + 0x44) = *(undefined8 *)(lVar1 + 0x5c + lVar2);
    *(undefined8 *)((long)param_2 + 0x3c) = uVar4;
    uVar4 = ___sincosf_stret(local_1c);
    fVar5 = (float)((ulong)uVar4 >> 0x20);
    fVar6 = fVar5 * *(float *)((long)param_2 + 0x2c) - (float)uVar4 * *(float *)(param_2 + 6);
    fVar3 = (float)uVar4 * *(float *)((long)param_2 + 0x2c) + fVar5 * *(float *)(param_2 + 6);
    *(float *)(param_2 + 6) = fVar3;
    *(float *)((long)param_2 + 0x2c) = fVar6;
    fVar12 = *(float *)((long)param_2 + 0x44);
    fVar13 = *(float *)((long)param_2 + 0x3c);
    fVar10 = fVar12 * fVar3 - (float)param_2[8] * *(float *)((long)param_2 + 0x34);
    *(ulong *)((long)param_2 + 0x1c) =
         CONCAT44(fVar13 * *(float *)((long)param_2 + 0x34) -
                  (float)((ulong)param_2[8] >> 0x20) * fVar6,fVar10);
    *(ulong *)((long)param_2 + 0x24) =
         CONCAT44(fVar5,fVar6 * *(float *)(param_2 + 8) - fVar3 * fVar13);
    fVar3 = (float)param_2[4];
    fVar5 = (float)((ulong)param_2[4] >> 0x20);
    fVar6 = SQRT(fVar5 * fVar5 + fVar10 * fVar10 + fVar3 * fVar3);
    if (fVar6 <= 1e-10) {
      *(undefined4 *)((long)param_2 + 0x1c) = 0;
      fVar3 = 1.0;
      fVar5 = 0.0;
      fVar10 = 0.0;
    }
    else {
      fVar6 = 1.0 / fVar6;
      fVar10 = fVar10 * fVar6;
      *(float *)((long)param_2 + 0x1c) = fVar10;
      fVar3 = fVar3 * fVar6;
      fVar5 = fVar5 * fVar6;
    }
    *(float *)(param_2 + 4) = fVar3;
    *(float *)((long)param_2 + 0x24) = fVar5;
    uVar14 = param_2[8];
    fVar9 = (float)(uVar14 >> 0x20);
    fVar6 = fVar5 * (float)uVar14 - fVar9 * fVar3;
    *(ulong *)((long)param_2 + 0x2c) = CONCAT44(fVar10 * fVar9 - fVar13 * fVar5,fVar6);
    *(ulong *)((long)param_2 + 0x34) = CONCAT44(fVar5,fVar3 * fVar13 - (float)uVar14 * fVar10);
    fVar9 = (float)param_2[6];
    fVar8 = (float)((ulong)param_2[6] >> 0x20);
    fVar7 = SQRT(fVar8 * fVar8 + fVar6 * fVar6 + fVar9 * fVar9);
    if (fVar7 <= 1e-10) {
      *(undefined8 *)((long)param_2 + 0x2c) = 0x3f80000000000000;
      fVar6 = 0.0;
      fVar9 = 1.0;
      fVar8 = 0.0;
    }
    else {
      fVar7 = 1.0 / fVar7;
      fVar6 = fVar6 * fVar7;
      *(float *)((long)param_2 + 0x2c) = fVar6;
      fVar9 = fVar9 * fVar7;
      *(float *)(param_2 + 6) = fVar9;
      fVar8 = fVar8 * fVar7;
    }
    *(float *)((long)param_2 + 0x34) = fVar8;
  }
  fVar11 = (float)*(byte *)(param_2 + 3) * 0.01 + 0.5;
  fVar7 = 2.5;
  if (fVar11 <= 2.5) {
    fVar7 = fVar11;
  }
  *(float *)((long)param_2 + 0x1c) = fVar10 * fVar7;
  *(float *)(param_2 + 4) = fVar3 * fVar7;
  *(float *)((long)param_2 + 0x24) = fVar5 * fVar7;
  *(float *)((long)param_2 + 0x2c) = fVar6 * fVar7;
  *(float *)(param_2 + 6) = fVar9 * fVar7;
  *(float *)((long)param_2 + 0x34) = fVar8 * fVar7;
  *(float *)((long)param_2 + 0x3c) = fVar13 * fVar7;
  *(float *)(param_2 + 8) = (float)uVar14 * fVar7;
  *(float *)((long)param_2 + 0x44) = fVar7 * fVar12;
  return (uint)*(byte *)(param_2 + 3);
}

