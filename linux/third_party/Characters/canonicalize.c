// hkXmlParser::Characters::canonicalize(char const*)  Linux 0x1376780

/* hkXmlParser::Characters::canonicalize(char const*) */

bool __thiscall hkXmlParser::Characters::canonicalize(Characters *this,char *param_1)

{
  int iVar1;
  int iVar2;
  char *local_38;
  int local_30;
  uint local_2c;
  
  local_38 = (char *)0x0;
  local_30 = 0;
  local_2c = 0x80000000;
  iVar1 = hkStringPtr::getLength((hkStringPtr *)(this + 0x10));
  iVar1 = iVar1 + 1;
  if ((int)(local_2c & 0x3fffffff) < iVar1) {
    iVar2 = (local_2c & 0x3fffffff) * 2;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_38,iVar2,1)
    ;
  }
  local_30 = iVar1;
  iVar1 = hkXmlParser::canonicalize
                    (local_38,(char *)(*(ulong *)(this + 0x10) & 0xfffffffffffffffe),param_1);
  if (iVar1 != -1) {
    hkStringPtr::operator=((hkStringPtr *)(this + 0x10),local_38);
  }
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_38,local_2c & 0x3fffffff);
  }
  return iVar1 == -1;
}

