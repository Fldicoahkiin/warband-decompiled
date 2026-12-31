// hkPackfileWriter::addPendingWrite(void const*, hkClass const&, void const*, hkClass const&, char const*)  Linux 0x1366f00

/* hkPackfileWriter::addPendingWrite(void const*, hkClass const&, void const*, hkClass const&, char
   const*) */

void __thiscall
hkPackfileWriter::addPendingWrite
          (hkPackfileWriter *this,void *param_1,hkClass *param_2,void *param_3,hkClass *param_4,
          char *param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = findSectionFor(this,param_3,param_4,param_5);
  uVar2 = *(uint *)(this + 0x18);
  if (uVar2 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,0x28);
    uVar2 = *(uint *)(this + 0x18);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 0x10) + (long)(int)uVar2 * 0x28);
  *(undefined4 *)(puVar1 + 4) = uVar3;
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  *(undefined4 *)((long)puVar1 + 0x24) = 0xffffffff;
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  *(uint *)(this + 0xbc) = *(int *)(this + 0xbc) + (uint)(param_2 == (hkClass *)::hkClassClass);
  *(uint *)(this + 0xb8) = *(int *)(this + 0xb8) + (uint)(param_2 != (hkClass *)::hkClassClass);
  return;
}

