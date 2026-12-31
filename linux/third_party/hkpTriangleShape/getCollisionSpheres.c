// hkpTriangleShape::getCollisionSpheres(hkSphere*) const  Linux 0x12222c0

/* hkpTriangleShape::getCollisionSpheres(hkSphere*) const */

hkSphere * __thiscall
hkpTriangleShape::getCollisionSpheres(hkpTriangleShape *this,hkSphere *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar6 = *(undefined4 *)(this + 0x24);
  uVar7 = *(undefined4 *)(this + 0x28);
  uVar1 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(param_1 + 4) = uVar6;
  *(undefined4 *)(param_1 + 8) = uVar7;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar6 = *(undefined4 *)(this + 0x34);
  uVar7 = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 0x18) = uVar7;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar6 = *(undefined4 *)(this + 0x44);
  uVar7 = *(undefined4 *)(this + 0x48);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  *(undefined4 *)(param_1 + 0x28) = uVar7;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  if (this[0x1f] != (hkpTriangleShape)0x0) {
    fVar2 = *(float *)(this + 0x24);
    fVar3 = *(float *)(this + 0x28);
    fVar4 = *(float *)(this + 0x54);
    fVar5 = *(float *)(this + 0x58);
    *(float *)(param_1 + 0x30) = *(float *)(this + 0x20) + *(float *)(this + 0x50);
    *(float *)(param_1 + 0x34) = fVar2 + fVar4;
    *(float *)(param_1 + 0x38) = fVar3 + fVar5;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    fVar2 = *(float *)(this + 0x34);
    fVar3 = *(float *)(this + 0x38);
    fVar4 = *(float *)(this + 0x54);
    fVar5 = *(float *)(this + 0x58);
    *(float *)(param_1 + 0x40) = *(float *)(this + 0x30) + *(float *)(this + 0x50);
    *(float *)(param_1 + 0x44) = fVar2 + fVar4;
    *(float *)(param_1 + 0x48) = fVar3 + fVar5;
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    fVar2 = *(float *)(this + 0x44);
    fVar3 = *(float *)(this + 0x48);
    fVar4 = *(float *)(this + 0x54);
    fVar5 = *(float *)(this + 0x58);
    *(float *)(param_1 + 0x50) = *(float *)(this + 0x40) + *(float *)(this + 0x50);
    *(float *)(param_1 + 0x54) = fVar2 + fVar4;
    *(float *)(param_1 + 0x58) = fVar3 + fVar5;
    *(undefined4 *)(param_1 + 0x5c) = uVar1;
  }
  return param_1;
}

