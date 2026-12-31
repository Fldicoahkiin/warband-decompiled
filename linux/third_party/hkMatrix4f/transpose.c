// hkMatrix4f::transpose()  Linux 0x1388b80

/* hkMatrix4f::transpose() */

void __thiscall hkMatrix4f::transpose(hkMatrix4f *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = *(undefined4 *)(this + 4);
  uVar2 = *(undefined4 *)(this + 8);
  uVar3 = *(undefined4 *)(this + 0xc);
  uVar4 = *(undefined4 *)(this + 0x2c);
  uVar5 = *(undefined4 *)(this + 0x18);
  uVar6 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)this = *(undefined4 *)this;
  *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = uVar5;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(this + 0x30) = uVar3;
  *(undefined4 *)(this + 0x34) = uVar6;
  *(undefined4 *)(this + 0x38) = uVar4;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x3c);
  return;
}

