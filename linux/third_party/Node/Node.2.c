// hkGeometryUtils::Node::Node(unsigned int)  Linux 0x13a36c0

/* hkGeometryUtils::Node::Node(unsigned int) */

void __thiscall hkGeometryUtils::Node::Node(Node *this,uint param_1)

{
  *(uint *)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  return;
}

