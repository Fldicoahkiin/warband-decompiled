// hkHeightFieldRayForwardingCollector::addRayHit(hkpCdBody const&, hkpShapeRayCastCollectorOutput const&)  Linux 0x1207260

/* hkHeightFieldRayForwardingCollector::addRayHit(hkpCdBody const&, hkpShapeRayCastCollectorOutput
   const&) */

void __thiscall
hkHeightFieldRayForwardingCollector::addRayHit
          (hkHeightFieldRayForwardingCollector *this,hkpCdBody *param_1,
          hkpShapeRayCastCollectorOutput *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined8 local_18;
  hkpCdBody *local_10;
  
  fStack_1c = *(float *)(param_2 + 0x10);
  pfVar1 = *(float **)(param_1 + 0x10);
  fVar5 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  local_18 = *(undefined8 *)(this + 0x40);
  local_28 = fVar3 * pfVar1[8] + fVar2 * pfVar1[4] + fVar5 * *pfVar1;
  fStack_24 = fVar3 * pfVar1[9] + fVar2 * pfVar1[5] + fVar5 * pfVar1[1];
  fStack_20 = fVar3 * pfVar1[10] + fVar2 * pfVar1[6] + fVar5 * pfVar1[2];
  local_38 = CONCAT44(fStack_24,local_28);
  fVar4 = -*(float *)(this + 0x20);
  local_30 = CONCAT44(fStack_1c,fStack_20);
  local_48 = CONCAT44(fVar4 * fStack_24 +
                      fStack_1c * *(float *)(this + 0x34) + *(float *)(this + 0x14),
                      fVar4 * local_28 +
                      fStack_1c * *(float *)(this + 0x30) + *(float *)(this + 0x10));
  local_40 = CONCAT44(fVar4 * (fVar3 * pfVar1[0xb] + fVar2 * pfVar1[7] + fVar5 * pfVar1[3]) +
                      fStack_1c * *(float *)(this + 0x3c) + *(float *)(this + 0x1c),
                      fVar4 * fStack_20 +
                      fStack_1c * *(float *)(this + 0x38) + *(float *)(this + 0x18));
  local_10 = param_1;
  (**(code **)(**(long **)(this + 0x48) + 0x10))(*(long **)(this + 0x48),&local_48);
  fVar5 = *(float *)(*(long *)(this + 0x48) + 8);
  if (*(float *)(this + 8) <= *(float *)(*(long *)(this + 0x48) + 8)) {
    fVar5 = *(float *)(this + 8);
  }
  *(float *)(this + 8) = fVar5;
  return;
}

