// hkpMotion::getMass() const  Linux 0x12575b0

/* hkpMotion::getMass() const */

undefined8 __thiscall hkpMotion::getMass(hkpMotion *this)

{
  float fVar1;
  undefined1 in_XMM3 [16];
  undefined1 auVar2 [16];
  
  fVar1 = *(float *)(this + 0xdc);
  auVar2._4_4_ = fVar1;
  auVar2._0_4_ = fVar1;
  auVar2._8_4_ = fVar1;
  auVar2._12_4_ = fVar1;
  auVar2 = rcpps(in_XMM3,auVar2);
  return CONCAT44(~-(uint)(fVar1 == 0.0) &
                  (uint)(((float)0x40000000 - fVar1 * auVar2._4_4_) * auVar2._4_4_),
                  ~-(uint)(fVar1 == 0.0) &
                  (uint)(((float)0x40000000 - fVar1 * auVar2._0_4_) * auVar2._0_4_));
}

