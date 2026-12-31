// hk1AxisSweep::AabbInt::set(hkAabb const&, int)  Linux 0x137f8b0

/* hk1AxisSweep::AabbInt::set(hkAabb const&, int) */

void __thiscall hk1AxisSweep::AabbInt::set(AabbInt *this,hkAabb *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar3 = *(uint *)(param_1 + 0x18);
  uVar4 = *(uint *)(param_1 + 0x1c);
  auVar5._0_8_ = CONCAT44((((int)*(uint *)(param_1 + 4) >> 0x1f | 0x80000000U) ^
                          *(uint *)(param_1 + 4)) >> 1,
                          (((int)*(uint *)param_1 >> 0x1f | 0x80000000U) ^ *(uint *)param_1) >> 1);
  auVar5._8_4_ = (((int)*(uint *)(param_1 + 8) >> 0x1f | 0x80000000U) ^ *(uint *)(param_1 + 8)) >> 1
  ;
  auVar5._12_4_ =
       (((int)*(uint *)(param_1 + 0xc) >> 0x1f | 0x80000000U) ^ *(uint *)(param_1 + 0xc)) >> 1;
  *(undefined8 *)this = auVar5._0_8_;
  *(ulong *)(this + 8) =
       auVar5._8_8_ & 0xffffffff | ((ulong)(uint)param_2 & 0xffff) << 0x20 |
       (ulong)(ushort)((uint)param_2 >> 0x10) << 0x30;
  *(uint *)(this + 0x10) = ((((int)uVar1 >> 0x1f | 0x80000000U) ^ uVar1) >> 1) + 1;
  *(uint *)(this + 0x14) = ((((int)uVar2 >> 0x1f | 0x80000000U) ^ uVar2) >> 1) + 1;
  *(uint *)(this + 0x18) = ((((int)uVar3 >> 0x1f | 0x80000000U) ^ uVar3) >> 1) + 1;
  *(uint *)(this + 0x1c) = ((((int)uVar4 >> 0x1f | 0x80000000U) ^ uVar4) >> 1) + 1;
  return;
}

