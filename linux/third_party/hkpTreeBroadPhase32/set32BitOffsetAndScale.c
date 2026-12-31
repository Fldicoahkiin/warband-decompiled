// hkpTreeBroadPhase32::set32BitOffsetAndScale(hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x12ff330

/* hkpTreeBroadPhase32::set32BitOffsetAndScale(hkVector4f const&, hkVector4f const&, hkVector4f
   const&) */

void __thiscall
hkpTreeBroadPhase32::set32BitOffsetAndScale
          (hkpTreeBroadPhase32 *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  uVar2 = *(undefined4 *)(this + 0x15c);
  uVar3 = *(undefined4 *)(this + 0x18c);
  if (*(long **)(this + 400) != (long *)0x0) {
    (**(code **)(**(long **)(this + 400) + 0x100))();
  }
  auVar5._0_8_ = *(ulong *)param_1 ^ 0x8000000080000000;
  auVar5._8_4_ = (uint)*(undefined8 *)(param_1 + 8) ^ 0x80000000;
  auVar5._12_4_ = uVar2;
  *(undefined1 (*) [16])(this + 0x150) = auVar5;
  auVar1 = *(undefined1 (*) [16])param_3;
  auVar5 = rcpps(auVar5,auVar1);
  *(float *)(this + 0x180) = ((float)0x40000000 - auVar1._0_4_ * auVar5._0_4_) * auVar5._0_4_;
  *(float *)(this + 0x184) = ((float)0x40000000 - auVar1._4_4_ * auVar5._4_4_) * auVar5._4_4_;
  *(float *)(this + 0x188) = ((float)0x40000000 - auVar1._8_4_ * auVar5._8_4_) * auVar5._8_4_;
  *(undefined4 *)(this + 0x18c) = uVar3;
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x160) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x168) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x170) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x178) = uVar4;
  return;
}

