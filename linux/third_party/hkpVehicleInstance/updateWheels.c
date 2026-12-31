// hkpVehicleInstance::updateWheels(float, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*)  Linux 0x133ade0

/* hkpVehicleInstance::updateWheels(float, hkpVehicleWheelCollide::CollisionDetectionWheelOutput
   const*) */

float hkpVehicleInstance::updateWheels
                (void *result,float param_2,CollisionDetectionWheelOutput *param_3)

{
  CollisionDetectionWheelOutput *pCVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar18;
  float fVar19;
  undefined1 auVar17 [16];
  float fVar20;
  hkVector4f local_48 [24];
  
  lVar3 = *(long *)((long)result + 0x30);
  if ('\0' < *(char *)(*(long *)((long)result + 0x38) + 0x20)) {
    iVar7 = 0;
    lVar6 = 0;
    do {
      lVar2 = lVar6 * 0x38;
      iVar7 = iVar7 + 1;
      lVar8 = *(long *)((long)result + 0x98) + lVar2;
      *(undefined4 *)(lVar8 + 0x70) = *(undefined4 *)(param_3 + 0x50);
      uVar4 = *(undefined8 *)(param_3 + 8);
      puVar5 = (undefined8 *)(*(long *)((long)result + 0x98) + lVar2);
      *puVar5 = *(undefined8 *)param_3;
      puVar5[1] = uVar4;
      uVar4 = *(undefined8 *)(param_3 + 0x18);
      puVar5[2] = *(undefined8 *)(param_3 + 0x10);
      puVar5[3] = uVar4;
      *(undefined4 *)(*(long *)((long)result + 0x98) + 0x20 + lVar2) =
           *(undefined4 *)(param_3 + 0x20);
      *(undefined8 *)(*(long *)((long)result + 0x98) + 0x28 + lVar2) =
           *(undefined8 *)(param_3 + 0x28);
      *(undefined4 *)(*(long *)((long)result + 0x98) + 0x30 + lVar2) =
           *(undefined4 *)(param_3 + 0x30);
      *(undefined4 *)(*(long *)((long)result + 0x98) + 0x34 + lVar2) =
           *(undefined4 *)(param_3 + 0x34);
      *(undefined4 *)(*(long *)((long)result + 0x98) + 0x38 + lVar2) =
           *(undefined4 *)(param_3 + 0x38);
      *(undefined4 *)(*(long *)((long)result + 0x98) + 0x3c + lVar2) =
           *(undefined4 *)(param_3 + 0x3c);
      *(undefined4 *)(*(long *)((long)result + 0x98) + 0x40 + lVar2) =
           *(undefined4 *)(param_3 + 0x40);
      *(undefined4 *)(*(long *)((long)result + 0x98) + 0x44 + lVar2) =
           *(undefined4 *)(param_3 + 0x44);
      *(undefined4 *)(*(long *)((long)result + 0x98) + 0x48 + lVar2) =
           *(undefined4 *)(param_3 + 0x48);
      pCVar1 = param_3 + 0x4c;
      param_3 = param_3 + 0x60;
      *(undefined4 *)(*(long *)((long)result + 0x98) + 0x4c + lVar2) = *(undefined4 *)pCVar1;
      fVar9 = *(float *)(*(long *)((long)result + 0xd8) + lVar6) * 0.5;
      lVar2 = *(long *)(*(long *)((long)result + 0x68) + 0x10) + lVar6 * 0xc;
      fVar10 = fVar9 * *(float *)(lVar2 + 0x10);
      fVar11 = fVar9 * *(float *)(lVar2 + 0x14);
      fVar9 = fVar9 * *(float *)(lVar2 + 0x18);
      fVar12 = fVar9 * fVar9 + fVar10 * fVar10;
      fVar13 = fVar11 * fVar11 + 1.0;
      fVar14 = fVar10 * fVar10 + fVar9 * fVar9;
      fVar15 = fVar11 * fVar11 + 1.0;
      fVar16 = fVar13 + fVar12;
      fVar12 = fVar12 + fVar13;
      fVar13 = fVar15 + fVar14;
      fVar14 = fVar14 + fVar15;
      auVar17._4_4_ = fVar12;
      auVar17._0_4_ = fVar16;
      auVar17._8_4_ = fVar13;
      auVar17._12_4_ = fVar14;
      auVar17 = rsqrtps(ZEXT816(0),auVar17);
      fVar15 = auVar17._0_4_;
      fVar18 = auVar17._4_4_;
      fVar19 = auVar17._8_4_;
      fVar20 = auVar17._12_4_;
      *(float *)(lVar8 + 0xb0) =
           (float)(~-(uint)(fVar16 <= 0.0) & (uint)(fVar15 * 0.5 * (3.0 - fVar16 * fVar15 * fVar15))
                  ) * fVar10;
      *(float *)(lVar8 + 0xb4) =
           (float)(~-(uint)(fVar12 <= 0.0) & (uint)(fVar18 * 0.5 * (3.0 - fVar12 * fVar18 * fVar18))
                  ) * fVar11;
      *(float *)(lVar8 + 0xb8) =
           (float)(~-(uint)(fVar13 <= 0.0) & (uint)(fVar19 * 0.5 * (3.0 - fVar13 * fVar19 * fVar19))
                  ) * fVar9;
      *(float *)(lVar8 + 0xbc) =
           (float)(~-(uint)(fVar14 <= 0.0) & (uint)(fVar20 * 0.5 * (3.0 - fVar14 * fVar20 * fVar20))
                  ) * 1.0;
      uVar4 = *(undefined8 *)(*(long *)((long)result + 0x38) + 0x58);
      *(undefined8 *)(lVar8 + 0x90) = *(undefined8 *)(*(long *)((long)result + 0x38) + 0x50);
      *(undefined8 *)(lVar8 + 0x98) = uVar4;
      hkVector4f::setRotatedDir
                (local_48,(hkQuaternionf *)(lVar8 + 0xb0),(hkVector4f *)(lVar8 + 0x90));
      param_2 = (float)hkVector4f::setRotatedDir
                                 ((hkVector4f *)(lVar8 + 0xa0),(hkMatrix3f *)(lVar3 + 0x170),
                                  local_48);
      lVar6 = lVar6 + 4;
    } while (iVar7 < *(char *)(*(long *)((long)result + 0x38) + 0x20));
  }
  return param_2;
}

