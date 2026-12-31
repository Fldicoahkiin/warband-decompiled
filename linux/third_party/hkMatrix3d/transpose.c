// hkMatrix3d::transpose()  Linux 0x1392a80

/* hkMatrix3d::transpose() */

void __thiscall hkMatrix3d::transpose(hkMatrix3d *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)(this + 0x20);
  uVar2 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x28);
  uVar3 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)this = *(undefined8 *)this;
  *(undefined8 *)(this + 8) = uVar1;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = uVar3;
  *(undefined8 *)(this + 0x48) = uVar2;
  return;
}

