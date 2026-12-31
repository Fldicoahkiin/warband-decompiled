// hkpVehicleLinearCastWheelCollide::updateWheelState(hkpVehicleInstance const*, unsigned char)  Linux 0x133d090

/* hkpVehicleLinearCastWheelCollide::updateWheelState(hkpVehicleInstance const*, unsigned char) */

void __thiscall
hkpVehicleLinearCastWheelCollide::updateWheelState
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1,uchar param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  uVar6 = (ulong)param_2;
  lVar1 = *(long *)(param_1 + 0x30);
  lVar7 = uVar6 * 0xe0 + *(long *)(param_1 + 0x98);
  lVar2 = *(long *)(param_1 + 0x38);
  lVar8 = uVar6 * 0x60 + *(long *)(this + 0x18);
  fVar9 = *(float *)(lVar1 + 0x1e0);
  fVar10 = *(float *)(lVar1 + 0x1e4);
  fVar11 = *(float *)(lVar1 + 0x1e8);
  fVar12 = *(float *)(lVar1 + 0x1ec);
  fVar13 = *(float *)(lVar7 + 0xb0);
  fVar14 = *(float *)(lVar7 + 0xb4);
  fVar3 = *(float *)(lVar7 + 0xb8);
  fVar4 = *(float *)(lVar7 + 0xbc);
  local_78 = (fVar3 * fVar10 - fVar11 * fVar14) + fVar12 * fVar13 + fVar4 * fVar9;
  fStack_74 = (fVar13 * fVar11 - fVar9 * fVar3) + fVar12 * fVar14 + fVar4 * fVar10;
  fStack_70 = (fVar14 * fVar9 - fVar10 * fVar13) + fVar12 * fVar3 + fVar4 * fVar11;
  fStack_6c = fVar4 * fVar12 - (fVar3 * fVar11 + fVar14 * fVar10 + fVar13 * fVar9);
  local_58 = *(undefined8 *)(lVar2 + 0x40);
  uStack_50 = *(undefined8 *)(lVar2 + 0x48);
  local_48 = *(undefined8 *)(lVar2 + 0x30);
  uStack_40 = *(undefined8 *)(lVar2 + 0x38);
  local_38 = *(undefined8 *)(lVar2 + 0x50);
  uStack_30 = *(undefined8 *)(lVar2 + 0x58);
  hkQuaternionf::set((hkQuaternionf *)&local_68,(hkRotationf *)&local_58);
  fVar13 = fStack_74 * local_68;
  fVar14 = local_78 * fStack_60;
  fVar9 = fStack_64 * local_78;
  fVar10 = local_68 * local_78;
  fVar11 = fStack_64 * fStack_74;
  fVar12 = fStack_60 * fStack_70;
  local_78 = (fStack_60 * fStack_74 - fStack_70 * fStack_64) + fStack_6c * local_68 +
             fStack_5c * local_78;
  fStack_74 = (local_68 * fStack_70 - fVar14) + fStack_6c * fStack_64 + fStack_5c * fStack_74;
  fStack_70 = (fVar9 - fVar13) + fStack_6c * fStack_60 + fStack_5c * fStack_70;
  fStack_6c = fStack_5c * fStack_6c - (fVar12 + fVar11 + fVar10);
  hkRotationf::set((hkRotationf *)(lVar8 + 0x10),(hkQuaternionf *)&local_78);
  uVar5 = *(undefined8 *)(lVar7 + 0x58);
  *(undefined8 *)(lVar8 + 0x40) = *(undefined8 *)(lVar7 + 0x50);
  *(undefined8 *)(lVar8 + 0x48) = uVar5;
  fVar9 = *(float *)(uVar6 * 0x30 + *(long *)(*(long *)(param_1 + 0x68) + 0x10) + 0x20);
  fVar10 = *(float *)(lVar7 + 0x84);
  fVar11 = *(float *)(lVar7 + 0x88);
  fVar12 = *(float *)(lVar7 + 0x8c);
  fVar13 = *(float *)(lVar7 + 0x54);
  fVar14 = *(float *)(lVar7 + 0x58);
  fVar3 = *(float *)(lVar7 + 0x5c);
  *(float *)(lVar8 + 0x50) = fVar9 * *(float *)(lVar7 + 0x80) + *(float *)(lVar7 + 0x50);
  *(float *)(lVar8 + 0x54) = fVar9 * fVar10 + fVar13;
  *(float *)(lVar8 + 0x58) = fVar9 * fVar11 + fVar14;
  *(float *)(lVar8 + 0x5c) = fVar9 * fVar12 + fVar3;
  return;
}

