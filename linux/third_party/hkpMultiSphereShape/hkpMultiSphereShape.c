// hkpMultiSphereShape::hkpMultiSphereShape(hkVector4f const*, int)  Linux 0x1237670

/* hkpMultiSphereShape::hkpMultiSphereShape(hkVector4f const*, int) */

void __thiscall
hkpMultiSphereShape::hkpMultiSphereShape(hkpMultiSphereShape *this,hkVector4f *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpMultiSphereShape)0x19;
  this[0xd] = (hkpMultiSphereShape)0x4;
  this[0xe] = (hkpMultiSphereShape)0x0;
  this[0xf] = (hkpMultiSphereShape)0x0;
  *(undefined ***)this = &PTR__hkpMultiSphereShape_019c47d0;
  iVar3 = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (0 < param_2) {
    do {
      lVar4 = (long)iVar3;
      uVar1 = *(undefined8 *)param_1;
      uVar2 = *(undefined8 *)(param_1 + 8);
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 0x10;
      *(undefined8 *)(this + (lVar4 + 2) * 0x10) = uVar1;
      *(undefined8 *)(this + (lVar4 + 2) * 0x10 + 8) = uVar2;
    } while (iVar3 != param_2);
  }
  *(int *)(this + 0x18) = param_2;
  return;
}

