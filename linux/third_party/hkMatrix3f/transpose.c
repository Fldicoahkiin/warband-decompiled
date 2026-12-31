// hkMatrix3f::transpose()  Linux 0x110fbc0

/* hkMatrix3f::transpose() */

void __thiscall hkMatrix3f::transpose(hkMatrix3f *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(undefined4 *)(this + 4);
  uVar2 = *(undefined4 *)(this + 0x20);
  uVar3 = *(undefined4 *)(this + 0x24);
  uVar4 = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x2c) = uVar4;
  *(undefined4 *)this = *(undefined4 *)this;
  *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar3;
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x18) = uVar3;
  *(undefined4 *)(this + 0x1c) = uVar4;
  return;
}

