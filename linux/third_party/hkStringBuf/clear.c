// hkStringBuf::clear()  Linux 0x1100510

/* hkStringBuf::clear() */

void __thiscall hkStringBuf::clear(hkStringBuf *this)

{
  if ((*(uint *)(this + 0xc) & 0x3fffffff) == 0) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,1,1);
  }
  *(undefined4 *)(this + 8) = 1;
  **(undefined1 **)this = 0;
  return;
}

