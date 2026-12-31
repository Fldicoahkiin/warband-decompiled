// hkxNode::hkxNode()  Linux 0x13488f0

/* hkxNode::hkxNode() */

void __thiscall hkxNode::hkxNode(hkxNode *this)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkxNode_019d58b0;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x20));
  hkUuid::hkUuid((hkUuid *)(this + 0x28),0,0,0,0);
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x80));
  this[0x88] = (hkxNode)0x0;
  this[0x89] = (hkxNode)0x0;
  hkUuid::setRandom((hkUuid *)(this + 0x28));
  return;
}

