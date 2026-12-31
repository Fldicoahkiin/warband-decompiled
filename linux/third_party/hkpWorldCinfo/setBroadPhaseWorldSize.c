// hkpWorldCinfo::setBroadPhaseWorldSize(float)  Linux 0x12750f0

/* hkpWorldCinfo::setBroadPhaseWorldSize(float) */

void __thiscall hkpWorldCinfo::setBroadPhaseWorldSize(hkpWorldCinfo *this,float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_1 * -0.5;
  fVar1 = param_1 * 0.5;
  *(float *)(this + 0x30) = fVar2;
  *(float *)(this + 0x34) = fVar2;
  *(float *)(this + 0x38) = fVar2;
  *(float *)(this + 0x3c) = fVar2;
  *(float *)(this + 0x40) = fVar1;
  *(float *)(this + 0x44) = fVar1;
  *(float *)(this + 0x48) = fVar1;
  *(float *)(this + 0x4c) = fVar1;
  return;
}

