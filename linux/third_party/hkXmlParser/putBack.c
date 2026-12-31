// hkXmlParser::putBack(hkXmlParser::Node*)  Linux 0x13763e0

/* hkXmlParser::putBack(hkXmlParser::Node*) */

void __thiscall hkXmlParser::putBack(hkXmlParser *this,Node *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x18);
  if (uVar1 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,8)
    ;
    uVar1 = *(uint *)(this + 0x18);
  }
  *(Node **)(*(long *)(this + 0x10) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  return;
}

