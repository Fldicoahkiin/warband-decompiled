// hkPackfileData::addImport(char const*, void**)  Linux 0x1366040

/* hkPackfileData::addImport(char const*, void**) */

void __thiscall hkPackfileData::addImport(hkPackfileData *this,char *param_1,void **param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x90);
  if (uVar2 == (*(uint *)(this + 0x94) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x88,0x10);
    uVar2 = *(uint *)(this + 0x90);
  }
  *(uint *)(this + 0x90) = uVar2 + 1;
  puVar1 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)(this + 0x88));
  *puVar1 = param_1;
  puVar1[1] = param_2;
  return;
}

