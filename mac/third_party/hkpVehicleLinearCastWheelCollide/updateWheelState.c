// hkpVehicleLinearCastWheelCollide::updateWheelState(hkpVehicleInstance const*, unsigned char)  macOS 0x100025900

void FUN_100025900(long param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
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
  
  uVar13 = (ulong)param_3;
  lVar14 = *(long *)(param_2 + 0x30);
  lVar10 = *(long *)(param_2 + 0x98);
  lVar11 = *(long *)(param_1 + 0x18);
  fVar18 = *(float *)(lVar14 + 0x1e0);
  fVar3 = *(float *)(lVar14 + 0x1e4);
  fVar4 = *(float *)(lVar14 + 0x1e8);
  fVar5 = *(float *)(lVar14 + 0x1ec);
  lVar15 = uVar13 * 0xe0;
  fVar6 = *(float *)(lVar10 + 0xb0 + lVar15);
  fVar7 = *(float *)(lVar10 + 0xb4 + lVar15);
  fVar8 = *(float *)(lVar10 + 0xb8 + lVar15);
  fVar9 = *(float *)(lVar10 + 0xbc + lVar15);
  fVar17 = fVar18 * fVar9 + fVar5 * fVar6 + (fVar3 * fVar8 - fVar4 * fVar7);
  fVar16 = fVar3 * fVar9 + fVar5 * fVar7 + (fVar4 * fVar6 - fVar18 * fVar8);
  fVar19 = fVar9 * fVar4 + fVar5 * fVar8 + (fVar18 * fVar7 - fVar3 * fVar6);
  fVar18 = fVar5 * fVar9 - (fVar4 * fVar8 + fVar3 * fVar7 + fVar18 * fVar6);
  lVar14 = *(long *)(param_2 + 0x38);
  local_78 = *(undefined8 *)(lVar14 + 0x40);
  uStack_70 = *(undefined8 *)(lVar14 + 0x48);
  local_68 = *(undefined8 *)(lVar14 + 0x30);
  uStack_60 = *(undefined8 *)(lVar14 + 0x38);
  local_58 = *(undefined4 *)(lVar14 + 0x50);
  uStack_54 = *(undefined4 *)(lVar14 + 0x54);
  uStack_50 = *(undefined4 *)(lVar14 + 0x58);
  uStack_4c = *(undefined4 *)(lVar14 + 0x5c);
  local_48 = fVar17;
  local_44 = fVar16;
  local_40 = fVar19;
  local_3c = fVar18;
  FUN_1008171d0(&local_88,&local_78);
  local_48 = fVar17 * local_7c + fVar18 * local_88 + (fVar16 * local_80 - fVar19 * local_84);
  local_44 = fVar16 * local_7c + fVar18 * local_84 + (fVar19 * local_88 - fVar17 * local_80);
  local_40 = local_7c * fVar19 + fVar18 * local_80 + (fVar17 * local_84 - fVar16 * local_88);
  local_3c = fVar18 * local_7c - (fVar19 * local_80 + fVar16 * local_84 + fVar17 * local_88);
  lVar14 = uVar13 * 0x60;
  FUN_1008061a0(lVar11 + 0x10 + lVar14,&local_48);
  puVar1 = (undefined8 *)(lVar10 + 0x50 + lVar15);
  uVar12 = puVar1[1];
  puVar2 = (undefined8 *)(lVar11 + 0x40 + lVar14);
  *puVar2 = *puVar1;
  puVar2[1] = uVar12;
  fVar18 = *(float *)(*(long *)(*(long *)(param_2 + 0x68) + 0x10) + 0x20 + uVar13 * 0x30);
  *(float *)(lVar11 + 0x50 + lVar14) =
       *(float *)(lVar10 + 0x80 + lVar15) * fVar18 + *(float *)(lVar10 + 0x50 + lVar15);
  *(float *)(lVar11 + 0x54 + lVar14) =
       *(float *)(lVar10 + 0x84 + lVar15) * fVar18 + *(float *)(lVar10 + 0x54 + lVar15);
  *(float *)(lVar11 + 0x58 + lVar14) =
       *(float *)(lVar10 + 0x88 + lVar15) * fVar18 + *(float *)(lVar10 + 0x58 + lVar15);
  *(float *)(lVar11 + 0x5c + lVar14) =
       fVar18 * *(float *)(lVar10 + 0x8c + lVar15) + *(float *)(lVar10 + 0x5c + lVar15);
  return;
}

