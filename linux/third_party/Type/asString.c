// hkTypeManager::Type::asString() const  Linux 0x136afa0

/* hkTypeManager::Type::asString() const */

void hkTypeManager::Type::asString(void)

{
  Type *in_RSI;
  hkStringPtr *in_RDI;
  char *local_48;
  uint local_40;
  uint local_3c;
  hkOstream local_38 [40];
  
  local_48 = (char *)0x0;
  local_40 = 0;
  local_3c = 0x80000000;
  hkOstream::hkOstream(local_38,(hkArray *)&local_48);
  asText(in_RSI,local_38);
  if (local_40 == (local_3c & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,1);
  }
  local_48[(int)local_40] = '\0';
  local_40 = local_40 + 1;
  hkStringPtr::hkStringPtr(in_RDI,local_48);
  hkOstream::~hkOstream(local_38);
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c & 0x3fffffff);
  }
  return;
}

