// hkpBoxShape::getCollisionSpheres(hkSphere*) const  Linux 0x11ecb20

/* hkpBoxShape::getCollisionSpheres(hkSphere*) const */

hkSphere * __thiscall hkpBoxShape::getCollisionSpheres(hkpBoxShape *this,hkSphere *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(this + 0x20);
  uVar3 = *(uint *)(this + 0x24);
  uVar4 = *(uint *)(this + 0x28);
  uVar1 = *(undefined4 *)(this + 0x18);
  *(uint *)param_1 = uVar2;
  *(uint *)(param_1 + 4) = uVar3;
  *(uint *)(param_1 + 8) = uVar4;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(uint *)(param_1 + 0x10) = uVar2 ^ 0x80000000;
  *(uint *)(param_1 + 0x14) = uVar3;
  *(uint *)(param_1 + 0x18) = uVar4;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(uint *)(param_1 + 0x20) = uVar2;
  *(uint *)(param_1 + 0x24) = uVar3 ^ 0x80000000;
  *(uint *)(param_1 + 0x28) = uVar4;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(uint *)(param_1 + 0x30) = uVar2 ^ 0x80000000;
  *(uint *)(param_1 + 0x34) = uVar3 ^ 0x80000000;
  *(uint *)(param_1 + 0x38) = uVar4;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(uint *)(param_1 + 0x40) = uVar2;
  *(uint *)(param_1 + 0x44) = uVar3;
  *(uint *)(param_1 + 0x48) = uVar4 ^ 0x80000000;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  *(uint *)(param_1 + 0x50) = uVar2 ^ 0x80000000;
  *(uint *)(param_1 + 0x54) = uVar3;
  *(uint *)(param_1 + 0x58) = uVar4 ^ 0x80000000;
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  *(uint *)(param_1 + 0x60) = uVar2;
  *(uint *)(param_1 + 100) = uVar3 ^ 0x80000000;
  *(uint *)(param_1 + 0x68) = uVar4 ^ 0x80000000;
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  *(uint *)(param_1 + 0x70) = uVar2 ^ 0x80000000;
  *(uint *)(param_1 + 0x74) = uVar3 ^ 0x80000000;
  *(uint *)(param_1 + 0x78) = uVar4 ^ 0x80000000;
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  return param_1;
}

