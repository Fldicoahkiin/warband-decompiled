// hkpBallAndSocketConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&)  Linux 0x1241910

/* hkpBallAndSocketConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpBallAndSocketConstraintData::setInBodySpace
          (hkpBallAndSocketConstraintData *this,hkVector4f *param_1,hkVector4f *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x38) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x48) = uVar1;
  return;
}

