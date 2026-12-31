// hkpPlaneShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x1008bb970

undefined1 FUN_1008bb970(long param_1,float *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  byte bVar5;
  void *pvVar6;
  byte bVar7;
  undefined1 uVar8;
  float fVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar10 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar10 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar10 = "TtrcPlane";
    uVar4 = rdtsc();
    *(int *)(puVar10 + 1) = (int)uVar4;
    puVar10 = puVar10 + 2;
    *(undefined8 **)((long)pvVar6 + 8) = puVar10;
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar11 = *(float *)(param_1 + 0x28) * fVar3 +
           *(float *)(param_1 + 0x24) * fVar2 + *(float *)(param_1 + 0x20) * fVar1 +
           *(float *)(param_1 + 0x2c);
  uVar8 = 0;
  if (0.0 <= fVar11) {
    fVar12 = *(float *)(param_1 + 0x2c) +
             *(float *)(param_1 + 0x28) * param_2[6] +
             *(float *)(param_1 + 0x24) * param_2[5] + *(float *)(param_1 + 0x20) * param_2[4];
    if (fVar12 < 0.0) {
      fVar12 = fVar11 - fVar12;
      fVar9 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                     0x7f000000U - (int)fVar12);
      fVar9 = (2.0 - fVar12 * fVar9) * fVar9;
      fVar9 = (2.0 - fVar12 * fVar9) * fVar9;
      fVar11 = (2.0 - fVar12 * fVar9) * fVar9 * fVar11;
      if (*(float *)(param_3 + 2) <= fVar11) {
        uVar8 = 0;
      }
      else {
        bVar5 = 2;
        if (*(float *)(param_1 + 0x44) <
            ABS(((param_2[5] - fVar2) * fVar11 + fVar2) - *(float *)(param_1 + 0x34))) {
          bVar5 = 0;
        }
        bVar7 = 4;
        if (*(float *)(param_1 + 0x48) <
            ABS(((param_2[6] - fVar3) * fVar11 + fVar3) - *(float *)(param_1 + 0x38))) {
          bVar7 = 0;
        }
        if ((byte)(bVar5 | ABS(((param_2[4] - fVar1) * fVar11 + fVar1) - *(float *)(param_1 + 0x30))
                           <= *(float *)(param_1 + 0x40) | bVar7) == 7) {
          *(float *)(param_3 + 2) = fVar11;
          uVar4 = *(undefined8 *)(param_1 + 0x28);
          *param_3 = *(undefined8 *)(param_1 + 0x20);
          param_3[1] = uVar4;
          *(undefined4 *)((long)param_3 + (long)*(int *)(param_3 + 8) * 4 + 0x20) = 0xffffffff;
          puVar10 = *(undefined8 **)((long)pvVar6 + 8);
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
      }
    }
  }
  if (puVar10 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar10 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar10 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar10 + 2;
  }
  return uVar8;
}

