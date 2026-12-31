// hkpVehiclePerWheelSimulation::computeAngularChassisAcceleration(hkVector4f const&, hkVector4f const&, hkVector4f&)  Linux 0x133ed30

/* hkpVehiclePerWheelSimulation::computeAngularChassisAcceleration(hkVector4f const&, hkVector4f
   const&, hkVector4f&) */

void __thiscall
hkpVehiclePerWheelSimulation::computeAngularChassisAcceleration
          (hkpVehiclePerWheelSimulation *this,hkVector4f *param_1,hkVector4f *param_2,
          hkVector4f *param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  lVar1 = *(long *)(*(long *)(this + 0x18) + 0x30);
  fVar2 = *(float *)(param_1 + 4) * *(float *)param_2 - *(float *)(param_2 + 4) * *(float *)param_1;
  fVar3 = *(float *)(param_1 + 8) * *(float *)(param_2 + 4) -
          *(float *)(param_2 + 8) * *(float *)(param_1 + 4);
  fVar4 = *(float *)param_1 * *(float *)(param_2 + 8) - *(float *)param_2 * *(float *)(param_1 + 8);
  local_18 = (fVar3 * *(float *)(lVar1 + 0x170) + *(float *)(lVar1 + 0x174) * fVar4 +
             *(float *)(lVar1 + 0x178) * fVar2) * *(float *)(lVar1 + 0x220);
  fStack_14 = (fVar3 * *(float *)(lVar1 + 0x180) + *(float *)(lVar1 + 0x184) * fVar4 +
              *(float *)(lVar1 + 0x188) * fVar2) * *(float *)(lVar1 + 0x224);
  fStack_10 = (fVar3 * *(float *)(lVar1 + 400) + *(float *)(lVar1 + 0x194) * fVar4 +
              *(float *)(lVar1 + 0x198) * fVar2) * *(float *)(lVar1 + 0x228);
  fStack_c = (fVar3 * *(float *)(lVar1 + 0x194) + *(float *)(lVar1 + 0x19c) * fVar4 +
             *(float *)(lVar1 + 0x19c) * fVar2) * *(float *)(lVar1 + 0x22c);
  hkVector4f::setRotatedDir(param_3,(hkMatrix3f *)(lVar1 + 0x170),(hkVector4f *)&local_18);
  return;
}

