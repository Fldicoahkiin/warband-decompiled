// hkpVehicleLinearCastWheelCollide::calcAabbOfWheel(hkpVehicleInstance const*, unsigned char, hkAabb&) const  Linux 0x133cfc0

/* hkpVehicleLinearCastWheelCollide::calcAabbOfWheel(hkpVehicleInstance const*, unsigned char,
   hkAabb&) const */

void __thiscall
hkpVehicleLinearCastWheelCollide::calcAabbOfWheel
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1,uchar param_2,
          hkAabb *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar1 = (float *)(*(long *)(*(long *)(param_1 + 0x38) + 0x90) + (ulong)param_2 * 0x28);
  fVar11 = *pfVar1;
  fVar7 = pfVar1[2] * 0.5;
  lVar6 = (ulong)param_2 * 0x60 + *(long *)(this + 0x18);
  fVar2 = *(float *)(lVar6 + 0x50);
  fVar3 = *(float *)(lVar6 + 0x54);
  fVar4 = *(float *)(lVar6 + 0x58);
  fVar5 = *(float *)(lVar6 + 0x5c);
  fVar8 = ABS(fVar11 * *(float *)(lVar6 + 0x20)) + ABS(fVar11 * *(float *)(lVar6 + 0x10)) +
          ABS(fVar7 * *(float *)(lVar6 + 0x30)) + (float)0;
  fVar9 = ABS(fVar11 * *(float *)(lVar6 + 0x24)) + ABS(fVar11 * *(float *)(lVar6 + 0x14)) +
          ABS(fVar7 * *(float *)(lVar6 + 0x34)) + (float)0;
  fVar10 = ABS(fVar11 * *(float *)(lVar6 + 0x28)) + ABS(fVar11 * *(float *)(lVar6 + 0x18)) +
           ABS(fVar7 * *(float *)(lVar6 + 0x38)) + (float)0;
  fVar11 = ABS(fVar11 * *(float *)(lVar6 + 0x2c)) + ABS(fVar11 * *(float *)(lVar6 + 0x1c)) +
           ABS(fVar7 * *(float *)(lVar6 + 0x3c)) + (float)0;
  *(float *)(param_3 + 0x10) = fVar8 + fVar2;
  *(float *)(param_3 + 0x14) = fVar9 + fVar3;
  *(float *)(param_3 + 0x18) = fVar10 + fVar4;
  *(float *)(param_3 + 0x1c) = fVar11 + fVar5;
  *(float *)param_3 = -fVar8 + fVar2;
  *(float *)(param_3 + 4) = -fVar9 + fVar3;
  *(float *)(param_3 + 8) = -fVar10 + fVar4;
  *(float *)(param_3 + 0xc) = -fVar11 + fVar5;
  return;
}

