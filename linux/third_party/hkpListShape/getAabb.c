// hkpListShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x120acc0

/* hkpListShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpListShape::getAabb(hkpListShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  undefined8 *puVar1;
  undefined4 in_EAX;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  auVar4._4_4_ = -(uint)(*(float *)(this + 0x44) <= 0.0);
  auVar4._0_4_ = -(uint)(*(float *)(this + 0x40) <= 0.0);
  auVar4._8_4_ = -(uint)(*(float *)(this + 0x48) <= 0.0);
  auVar4._12_4_ = -(uint)(*(float *)(this + 0x4c) <= 0.0);
  iVar2 = movmskps(in_EAX,auVar4);
  if (iVar2 == 0xf) {
    recalcAabbExtents(this);
  }
  *(undefined4 *)param_3 = 0x7effffee;
  *(undefined4 *)(param_3 + 4) = 0x7effffee;
  *(undefined4 *)(param_3 + 8) = 0x7effffee;
  *(undefined4 *)(param_3 + 0xc) = 0x7effffee;
  *(undefined4 *)(param_3 + 0x10) = 0xfeffffee;
  *(undefined4 *)(param_3 + 0x14) = 0xfeffffee;
  *(undefined4 *)(param_3 + 0x18) = 0xfeffffee;
  *(undefined4 *)(param_3 + 0x1c) = 0xfeffffee;
  if (0 < *(int *)(this + 0x30)) {
    lVar3 = 0;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x28) + lVar3);
      lVar3 = lVar3 + 0x20;
      (**(code **)(*(long *)*puVar1 + 0x30))((long *)*puVar1,param_1,local_48);
      auVar4 = minps(*(undefined1 (*) [16])param_3,local_48);
      *(undefined1 (*) [16])param_3 = auVar4;
      auVar4 = maxps(*(undefined1 (*) [16])(param_3 + 0x10),local_38);
      *(undefined1 (*) [16])(param_3 + 0x10) = auVar4;
    } while (iVar2 < *(int *)(this + 0x30));
  }
  return;
}

