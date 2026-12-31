// hkpCylinderShape::hkpCylinderShape(hkVector4f const&, hkVector4f const&, float, float)  Linux 0x12330e0

/* hkpCylinderShape::hkpCylinderShape(hkVector4f const&, hkVector4f const&, float, float) */

void __thiscall
hkpCylinderShape::hkpCylinderShape
          (hkpCylinderShape *this,hkVector4f *param_1,hkVector4f *param_2,float param_3,
          float param_4)

{
  undefined8 uVar1;
  int iVar2;
  float fVar3;
  
  *(float *)(this + 0x18) = param_4;
  fVar3 = 0.0;
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpCylinderShape)0x1;
  this[0xd] = (hkpCylinderShape)0x4;
  *(undefined ***)this = &PTR__hkpCylinderShape_019c41d0;
  this[0xe] = (hkpCylinderShape)0x0;
  this[0xf] = (hkpCylinderShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  if (s_intRoundUpThreshold < 0.0) {
    iVar2 = 0x6f;
    do {
      if ((int)fVar3 != 0) {
        s_intRoundUpThreshold = 1.0 - fVar3;
        goto LAB_01233125;
      }
      iVar2 = iVar2 + -1;
      fVar3 = fVar3 + 0.01;
    } while (iVar2 != 0);
    s_intRoundUpThreshold = 0.0;
  }
LAB_01233125:
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x38) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x48) = uVar1;
  setCylinderRadius(this,param_3);
  presetPerpendicularVector(this);
  *(undefined4 *)(this + 0x20) = 0x3f4ccccd;
  return;
}

