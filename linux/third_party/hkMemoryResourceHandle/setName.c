// hkMemoryResourceHandle::setName(char const*)  Linux 0x137c100

/* hkMemoryResourceHandle::setName(char const*) */

void __thiscall hkMemoryResourceHandle::setName(hkMemoryResourceHandle *this,char *param_1)

{
  hkStringPtr::operator=((hkStringPtr *)(this + 0x18),param_1);
  return;
}

