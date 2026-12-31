// hkArrayBase<hkAabb>::_pushBack(hkMemoryAllocator&, hkAabb const&)  Linux 0x13ee900

/* hkArrayBase<hkAabb>::_pushBack(hkMemoryAllocator&, hkAabb const&) */

void __thiscall
hkArrayBase<hkAabb>::_pushBack(hkArrayBase<hkAabb> *this,hkMemoryAllocator *param_1,hkAabb *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,0x20);
    uVar1 = *(uint *)(this + 8);
  }
  puVar2 = (undefined8 *)((long)(int)uVar1 * 0x20 + *(long *)this);
  *puVar2 = *(undefined8 *)param_2;
  puVar2[1] = *(undefined8 *)(param_2 + 8);
  puVar2[2] = *(undefined8 *)(param_2 + 0x10);
  puVar2[3] = *(undefined8 *)(param_2 + 0x18);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

