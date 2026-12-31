// hkMatrix4d::transpose()  Linux 0x1391c40

/* hkMatrix4d::transpose() */

void __thiscall hkMatrix4d::transpose(hkMatrix4d *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)this = *(undefined8 *)this;
  *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = uVar1;
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x28);
  uVar1 = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(this + 0x58);
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(this + 0x78);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x50);
  *(undefined8 *)(this + 0x58) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  uVar2 = *(undefined8 *)(this + 0x18);
  uVar3 = *(undefined8 *)(this + 0x30);
  uVar4 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0x60);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x68);
  *(undefined8 *)(this + 0x40) = uVar1;
  *(undefined8 *)(this + 0x48) = uVar3;
  *(undefined8 *)(this + 0x60) = uVar2;
  *(undefined8 *)(this + 0x68) = uVar4;
  return;
}

