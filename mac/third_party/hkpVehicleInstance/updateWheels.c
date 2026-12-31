// hkpVehicleInstance::updateWheels(float, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*)  macOS 0x1000284a0

void FUN_1000284a0(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 local_48 [24];
  
  if ('\0' < *(char *)(*(long *)(param_1 + 0x38) + 0x20)) {
    lVar4 = *(long *)(param_1 + 0x30);
    lVar12 = 0;
    lVar13 = 0x18;
    lVar11 = 0;
    do {
      lVar5 = *(long *)(param_1 + 0x98);
      *(undefined4 *)(lVar5 + 0x70 + lVar12) = *(undefined4 *)(param_2 + 10);
      lVar6 = *(long *)(param_1 + 0x98);
      uVar10 = param_2[1];
      puVar1 = (undefined8 *)(lVar6 + lVar12);
      *puVar1 = *param_2;
      puVar1[1] = uVar10;
      uVar10 = param_2[3];
      puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar12);
      *puVar1 = param_2[2];
      puVar1[1] = uVar10;
      *(undefined4 *)(*(long *)(param_1 + 0x98) + 0x20 + lVar12) = *(undefined4 *)(param_2 + 4);
      *(undefined8 *)(*(long *)(param_1 + 0x98) + 0x28 + lVar12) = param_2[5];
      *(undefined4 *)(*(long *)(param_1 + 0x98) + 0x30 + lVar12) = *(undefined4 *)(param_2 + 6);
      *(undefined4 *)(*(long *)(param_1 + 0x98) + 0x34 + lVar12) =
           *(undefined4 *)((long)param_2 + 0x34);
      *(undefined4 *)(*(long *)(param_1 + 0x98) + 0x38 + lVar12) = *(undefined4 *)(param_2 + 7);
      *(undefined4 *)(*(long *)(param_1 + 0x98) + 0x3c + lVar12) =
           *(undefined4 *)((long)param_2 + 0x3c);
      *(undefined4 *)(*(long *)(param_1 + 0x98) + 0x40 + lVar12) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(*(long *)(param_1 + 0x98) + 0x44 + lVar12) =
           *(undefined4 *)((long)param_2 + 0x44);
      *(undefined4 *)(*(long *)(param_1 + 0x98) + 0x48 + lVar12) = *(undefined4 *)(param_2 + 9);
      *(undefined4 *)(*(long *)(param_1 + 0x98) + 0x4c + lVar12) =
           *(undefined4 *)((long)param_2 + 0x4c);
      fVar14 = *(float *)(*(long *)(param_1 + 0xd8) + lVar11 * 4) * 0.5;
      lVar6 = *(long *)(*(long *)(param_1 + 0x68) + 0x10);
      fVar17 = *(float *)(lVar6 + -8 + lVar13) * fVar14;
      fVar18 = *(float *)(lVar6 + -4 + lVar13) * fVar14;
      fVar14 = fVar14 * *(float *)(lVar6 + lVar13);
      fVar15 = fVar14 * fVar14 + fVar18 * fVar18 + fVar17 * fVar17 + 1.0;
      fVar16 = 0.0;
      if (0.0 < fVar15) {
        fVar16 = fVar15 * 0.5;
        fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
        fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar16 * fVar15;
        fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar16 * fVar15;
        fVar16 = fVar15 * 1.5 - fVar15 * fVar15 * fVar16 * fVar15;
      }
      pfVar2 = (float *)(lVar5 + 0xb0 + lVar12);
      *pfVar2 = fVar17 * fVar16;
      pfVar2[1] = fVar18 * fVar16;
      pfVar2[2] = fVar14 * fVar16;
      pfVar2[3] = fVar16 * 1.0;
      lVar6 = *(long *)(param_1 + 0x38);
      uVar7 = *(undefined4 *)(lVar6 + 0x54);
      uVar8 = *(undefined4 *)(lVar6 + 0x58);
      uVar9 = *(undefined4 *)(lVar6 + 0x5c);
      puVar3 = (undefined4 *)(lVar5 + 0x90 + lVar12);
      *puVar3 = *(undefined4 *)(lVar6 + 0x50);
      puVar3[1] = uVar7;
      puVar3[2] = uVar8;
      puVar3[3] = uVar9;
      FUN_1007fae20(local_48,lVar5 + 0xb0 + lVar12,lVar5 + 0x90 + lVar12);
      FUN_1007faa50(lVar5 + 0xa0 + lVar12,lVar4 + 0x170,local_48);
      lVar11 = lVar11 + 1;
      param_2 = param_2 + 0xc;
      lVar12 = lVar12 + 0xe0;
      lVar13 = lVar13 + 0x30;
    } while ((int)lVar11 < (int)*(char *)(*(long *)(param_1 + 0x38) + 0x20));
  }
  return;
}

