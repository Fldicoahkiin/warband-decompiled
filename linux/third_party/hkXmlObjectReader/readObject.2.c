// hkXmlObjectReader::readObject(hkStreamReader*, void*, int, hkClass const&, hkRelocationInfo&)  Linux 0x1373690

/* hkXmlObjectReader::readObject(hkStreamReader*, void*, int, hkClass const&, hkRelocationInfo&) */

int __thiscall
hkXmlObjectReader::readObject
          (hkXmlObjectReader *this,hkStreamReader *param_1,void *param_2,int param_3,
          hkClass *param_4,hkRelocationInfo *param_5)

{
  int iVar1;
  void *local_38;
  int local_30;
  uint local_2c;
  
  local_30 = 0;
  local_38 = (void *)0x0;
  local_2c = 0x80000000;
  if (0 < param_3) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,param_3,1);
  }
  iVar1 = readObject(this,param_1,(hkArray *)&local_38,param_4,param_5);
  if (iVar1 == 0) {
    iVar1 = -1;
    if (local_30 <= param_3) {
      hkString::memCpy(param_2,local_38,local_30);
      iVar1 = local_30;
    }
  }
  else {
    iVar1 = -1;
  }
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c & 0x3fffffff);
  }
  return iVar1;
}

