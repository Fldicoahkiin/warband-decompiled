// hkpSampledHeightFieldShape::castSphere(hkpHeightFieldShape::hkpSphereCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x1212a00

/* hkpSampledHeightFieldShape::castSphere(hkpHeightFieldShape::hkpSphereCastInput const&, hkpCdBody
   const&, hkpRayHitCollector&) const */

void hkpSampledHeightFieldShape::castSphere
               (hkpSphereCastInput *param_1,hkpCdBody *param_2,hkpRayHitCollector *param_3)

{
  uint uVar1;
  code *pcVar2;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_38 = *(undefined8 *)(param_2 + 0x20);
  uVar1 = *(uint *)(param_1 + 0x54);
  local_30 = *(undefined8 *)(param_2 + 0x28);
  fStack_44 = (float)(*(uint *)(param_2 + 0x40) ^ 0x80000000 ^ uVar1 & 0x80000000);
  local_28 = *(undefined8 *)(param_2 + 0x30);
  local_58 = *(float *)param_2 + (float)(uVar1 & 0x80000000);
  fStack_54 = *(float *)(param_2 + 4) + fStack_44;
  fStack_50 = *(float *)(param_2 + 8) + (float)(uVar1 & 0x80000000);
  fStack_4c = *(float *)(param_2 + 0xc) + (float)(uVar1 & 0x80000000);
  local_48 = (float)(uVar1 & 0x80000000) + *(float *)(param_2 + 0x10);
  fStack_44 = fStack_44 + *(float *)(param_2 + 0x14);
  fStack_40 = (float)(uVar1 & 0x80000000) + *(float *)(param_2 + 0x18);
  fStack_3c = (float)(uVar1 & 0x80000000) + *(float *)(param_2 + 0x1c);
  local_20 = *(undefined8 *)(param_2 + 0x38);
  local_18 = *(undefined8 *)(param_2 + 0x40);
  local_10 = *(undefined8 *)(param_2 + 0x48);
  pcVar2 = s_sphereCastFunc;
  if (((ulong)s_sphereCastFunc & 1) != 0) {
    pcVar2 = *(code **)(s_sphereCastFunc + *(long *)(param_1 + DAT_04875238) + -1);
  }
  (*pcVar2)(param_1 + DAT_04875238,&local_58);
  return;
}

