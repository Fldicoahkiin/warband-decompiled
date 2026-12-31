// hkpDashpotAction::applyAction(hkStepInfo const&)  Linux 0x1324d90

/* hkpDashpotAction::applyAction(hkStepInfo const&) */

void __thiscall hkpDashpotAction::applyAction(hkpDashpotAction *this,hkStepInfo *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  hkpEntity *this_00;
  hkpEntity *this_01;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  float fVar4;
  float fVar5;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtDashpot";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  this_00 = *(hkpEntity **)(this + 0x30);
  fVar5 = *(float *)(param_1 + 8);
  this_01 = *(hkpEntity **)(this + 0x38);
  hkVector4f::setTransformedPos
            ((hkVector4f *)&local_48,(hkTransformf *)(this_00 + 0x170),(hkVector4f *)(this + 0x40));
  hkVector4f::setTransformedPos
            ((hkVector4f *)&local_38,(hkTransformf *)(this_01 + 0x170),(hkVector4f *)(this + 0x50));
  fVar4 = *(float *)(this + 0x60) * fVar5 * 151.0;
  fVar5 = *(float *)(this + 100) * fVar5 * 151.0;
  local_28 = fVar4 * (local_48 - local_38) +
             fVar5 * (*(float *)(this_00 + 0x230) - *(float *)(this_01 + 0x230));
  fStack_24 = fVar4 * (fStack_44 - fStack_34) +
              fVar5 * (*(float *)(this_00 + 0x234) - *(float *)(this_01 + 0x234));
  fStack_20 = fVar4 * (fStack_40 - fStack_30) +
              fVar5 * (*(float *)(this_00 + 0x238) - *(float *)(this_01 + 0x238));
  fStack_1c = fVar4 * (fStack_3c - fStack_2c) +
              fVar5 * (*(float *)(this_00 + 0x23c) - *(float *)(this_01 + 0x23c));
  *(float *)(this + 0x70) = local_28;
  *(float *)(this + 0x74) = fStack_24;
  *(float *)(this + 0x78) = fStack_20;
  *(float *)(this + 0x7c) = fStack_1c;
  fStack_20 = -fStack_20;
  fStack_1c = -fStack_1c;
  local_28 = -local_28;
  fStack_24 = -fStack_24;
  hkpEntity::activate(this_00);
  (**(code **)(*(long *)(this_00 + 0x150) + 200))(this_00 + 0x150,&local_28,&local_48);
  hkpEntity::activate(this_01);
  (**(code **)(*(long *)(this_01 + 0x150) + 200))(this_01 + 0x150,this + 0x70,&local_38);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

