// hkMatrix4f::isAffineTransformation() const  Linux 0x1388c30

/* hkMatrix4f::isAffineTransformation() const */

bool __thiscall hkMatrix4f::isAffineTransformation(hkMatrix4f *this)

{
  undefined1 auVar1 [16];
  uint uVar2;
  
  auVar1._4_4_ = -(uint)(*(float *)(this + 0x1c) == (float)0);
  auVar1._0_4_ = -(uint)(*(float *)(this + 0xc) == (float)0);
  auVar1._8_4_ = -(uint)(*(float *)(this + 0x2c) == (float)0);
  auVar1._12_4_ = -(uint)(*(float *)(this + 0x3c) == (float)0x3f800000);
  uVar2 = movmskps(0x1444950,auVar1);
  return (uVar2 & 7) == 7;
}

