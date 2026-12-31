// hkpVehicleInstance::calcCurrentPositionAndRotation(hkpRigidBody const*, hkpVehicleSuspension const*, int, hkVector4f&, hkQuaternionf&)  macOS 0x100029100

void FUN_100029100(long param_1,long param_2,long param_3,int param_4,float *param_5,float *param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  lVar9 = *(long *)(param_1 + 0x38);
  lVar6 = *(long *)(param_1 + 0x98);
  local_78 = *(undefined8 *)(lVar9 + 0x40);
  uStack_70 = *(undefined8 *)(lVar9 + 0x48);
  local_68 = *(undefined8 *)(lVar9 + 0x30);
  uStack_60 = *(undefined8 *)(lVar9 + 0x38);
  local_58 = *(undefined4 *)(lVar9 + 0x50);
  uStack_54 = *(undefined4 *)(lVar9 + 0x54);
  uStack_50 = *(undefined4 *)(lVar9 + 0x58);
  uStack_4c = *(undefined4 *)(lVar9 + 0x5c);
  FUN_1008171d0(&local_48,&local_78);
  lVar9 = (long)param_4 * 0xe0;
  uVar1 = *(uint *)(lVar6 + 200 + lVar9);
  FUN_1007faee0(local_88,&local_48,lVar6 + 0x90 + lVar9);
  FUN_100817120(uVar1 ^ 0x80000000,&local_98,local_88);
  fVar10 = *(float *)(param_2 + 0x1e0);
  fVar12 = *(float *)(param_2 + 0x1e4);
  fVar15 = *(float *)(param_2 + 0x1e8);
  fVar18 = *(float *)(param_2 + 0x1ec);
  fVar13 = *(float *)(lVar6 + 0xb0 + lVar9);
  fVar2 = *(float *)(lVar6 + 0xb4 + lVar9);
  fVar3 = *(float *)(lVar6 + 0xb8 + lVar9);
  fVar16 = *(float *)(lVar6 + 0xbc + lVar9);
  fVar14 = fVar10 * fVar16 + fVar18 * fVar13 + (fVar12 * fVar3 - fVar15 * fVar2);
  fVar11 = fVar12 * fVar16 + fVar18 * fVar2 + (fVar15 * fVar13 - fVar10 * fVar3);
  fVar19 = fVar16 * fVar15 + fVar18 * fVar3 + (fVar10 * fVar2 - fVar12 * fVar13);
  fVar18 = fVar18 * fVar16 - (fVar15 * fVar3 + fVar12 * fVar2 + fVar10 * fVar13);
  fVar15 = fVar14 * local_3c + local_48 * fVar18 + (fVar11 * local_40 - fVar19 * local_44);
  fVar12 = fVar11 * local_3c + fVar18 * local_44 + (local_48 * fVar19 - fVar14 * local_40);
  fVar10 = local_3c * fVar19 + fVar18 * local_40 + (local_44 * fVar14 - local_48 * fVar11);
  fVar18 = fVar18 * local_3c - (fVar19 * local_40 + local_44 * fVar11 + local_48 * fVar14);
  *param_6 = fVar15 * local_8c + local_98 * fVar18 + (fVar12 * local_90 - local_94 * fVar10);
  param_6[1] = fVar12 * local_8c + local_94 * fVar18 + (local_98 * fVar10 - fVar15 * local_90);
  param_6[2] = local_8c * fVar10 + fVar18 * local_90 + (local_94 * fVar15 - local_98 * fVar12);
  param_6[3] = fVar18 * local_8c - (fVar10 * local_90 + local_94 * fVar12 + local_98 * fVar15);
  fVar10 = *(float *)(lVar6 + 0x70 + lVar9);
  fVar12 = 0.0;
  if (0.0 <= fVar10) {
    fVar12 = fVar10;
  }
  lVar7 = *(long *)(param_3 + 0x10);
  lVar8 = (long)param_4 * 0x30;
  fVar10 = *(float *)(lVar7 + lVar8);
  fVar15 = *(float *)(lVar7 + 4 + lVar8);
  fVar18 = *(float *)(lVar7 + 8 + lVar8);
  fVar13 = *(float *)(param_2 + 0x174);
  fVar2 = *(float *)(param_2 + 0x178);
  fVar3 = *(float *)(param_2 + 0x17c);
  fVar16 = *(float *)(param_2 + 0x184);
  fVar11 = *(float *)(param_2 + 0x188);
  fVar14 = *(float *)(param_2 + 0x18c);
  fVar19 = *(float *)(param_2 + 0x194);
  fVar4 = *(float *)(param_2 + 0x198);
  fVar5 = *(float *)(param_2 + 0x19c);
  fVar17 = *(float *)(param_2 + 400) * fVar18 +
           *(float *)(param_2 + 0x180) * fVar15 + *(float *)(param_2 + 0x170) * fVar10 +
           *(float *)(param_2 + 0x1a0);
  *param_5 = fVar17;
  fVar16 = fVar19 * fVar18 + fVar16 * fVar15 + fVar13 * fVar10 + *(float *)(param_2 + 0x1a4);
  param_5[1] = fVar16;
  fVar13 = fVar4 * fVar18 + fVar11 * fVar15 + fVar2 * fVar10 + *(float *)(param_2 + 0x1a8);
  param_5[2] = fVar13;
  fVar10 = fVar18 * fVar5 + fVar15 * fVar14 + fVar10 * fVar3 + *(float *)(param_2 + 0x1ac);
  param_5[3] = fVar10;
  *param_5 = *(float *)(lVar6 + 0x80 + lVar9) * fVar12 + fVar17;
  param_5[1] = *(float *)(lVar6 + 0x84 + lVar9) * fVar12 + fVar16;
  param_5[2] = *(float *)(lVar6 + 0x88 + lVar9) * fVar12 + fVar13;
  param_5[3] = fVar12 * *(float *)(lVar6 + 0x8c + lVar9) + fVar10;
  return;
}

