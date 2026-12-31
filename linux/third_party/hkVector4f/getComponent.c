// hkVector4f::getComponent(int) const  Linux 0x13eae30

/* hkVector4f::getComponent(int) const */

ulong __thiscall hkVector4f::getComponent(hkVector4f *this,int param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  lVar1 = (long)(4 << ((byte)param_1 & 0x1f)) * 4;
  auVar2._0_4_ = *(uint *)(&DAT_014f7ff0 + lVar1) & *(uint *)this;
  auVar2._4_4_ = *(uint *)(&UNK_014f7ff4 + lVar1) & *(uint *)(this + 4);
  auVar2._8_4_ = *(uint *)(&UNK_014f7ff8 + lVar1) & *(uint *)(this + 8);
  auVar2._12_4_ = *(uint *)(&UNK_014f7ffc + lVar1) & *(uint *)(this + 0xc);
  auVar3._4_4_ = auVar2._12_4_;
  auVar3._0_4_ = auVar2._8_4_;
  auVar3._8_4_ = auVar2._0_4_;
  auVar3._12_4_ = auVar2._4_4_;
  auVar3 = auVar3 | auVar2;
  return CONCAT44(auVar3._0_4_,auVar3._4_4_) | auVar3._0_8_;
}

