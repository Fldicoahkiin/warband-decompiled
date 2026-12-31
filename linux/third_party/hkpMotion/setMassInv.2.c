// hkpMotion::setMassInv(hkSimdFloat32 const&)  Linux 0x1257380

/* hkpMotion::setMassInv(hkSimdFloat32 const&) */

void __thiscall hkpMotion::setMassInv(hkpMotion *this,hkSimdFloat32 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(this + 0xd0);
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)(this + 0xd4);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xd8);
  *(undefined4 *)(this + 0xdc) = uVar1;
  return;
}

