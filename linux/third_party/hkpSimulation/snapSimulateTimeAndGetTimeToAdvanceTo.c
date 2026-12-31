// hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo()  Linux 0x1263a30

/* hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo() */

float __thiscall hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo(hkpSimulation *this)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(this + 0x28);
  fVar1 = *(float *)(this + 0x20);
  if (fVar2 == -1.0) {
    return fVar1;
  }
  if (ABS(fVar2 - fVar1) < *(float *)(this + 0x2c)) {
    *(float *)(this + 0x28) = fVar1;
    if (fVar1 == -1.0) {
      return fVar1;
    }
    fVar2 = fVar1;
  }
  if (fVar2 <= fVar1) {
    fVar1 = fVar2;
  }
  return fVar1;
}

