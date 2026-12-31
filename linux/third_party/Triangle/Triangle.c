// hkGeometryUtils::Node::Triangle::Triangle(unsigned int, unsigned int, unsigned int)  Linux 0x13a3680

/* hkGeometryUtils::Node::Triangle::Triangle(unsigned int, unsigned int, unsigned int) */

void __thiscall
hkGeometryUtils::Node::Triangle::Triangle(Triangle *this,uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  *(uint *)this = param_1;
  *(uint *)(this + 0xc) = param_1;
  *(uint *)(this + 4) = param_2;
  *(uint *)(this + 0x10) = param_2;
  *(uint *)(this + 8) = param_3;
  *(uint *)(this + 0x14) = param_3;
  uVar1 = param_2;
  if (param_2 < param_1) {
    *(uint *)(this + 0x10) = param_1;
    *(uint *)(this + 0xc) = param_2;
    uVar1 = param_1;
    param_1 = param_2;
  }
  if (param_3 < uVar1) {
    *(uint *)(this + 0x14) = uVar1;
    *(uint *)(this + 0x10) = param_3;
    uVar1 = param_3;
  }
  if (uVar1 < param_1) {
    *(uint *)(this + 0x10) = param_1;
    *(uint *)(this + 0xc) = uVar1;
  }
  return;
}

