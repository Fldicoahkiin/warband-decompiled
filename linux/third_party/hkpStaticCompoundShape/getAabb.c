// hkpStaticCompoundShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x12e9900

/* hkpStaticCompoundShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpStaticCompoundShape::getAabb
          (hkpStaticCompoundShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSCS::getAabb";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_48 = *(undefined8 *)(this + 0x70);
  uStack_40 = *(undefined8 *)(this + 0x78);
  local_38 = *(undefined8 *)(this + 0x80);
  uStack_30 = *(undefined8 *)(this + 0x88);
  hkAabbUtil::calcAabb(param_1,(hkAabb *)&local_48,(hkAabb *)&local_48);
  *(float *)param_3 = (float)local_48 - param_2;
  *(float *)(param_3 + 4) = local_48._4_4_ - param_2;
  *(float *)(param_3 + 8) = (float)uStack_40 - param_2;
  *(float *)(param_3 + 0xc) = uStack_40._4_4_ - param_2;
  *(float *)(param_3 + 0x10) = (float)local_38 + param_2;
  *(float *)(param_3 + 0x14) = local_38._4_4_ + param_2;
  *(float *)(param_3 + 0x18) = (float)uStack_30 + param_2;
  *(float *)(param_3 + 0x1c) = uStack_30._4_4_ + param_2;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

