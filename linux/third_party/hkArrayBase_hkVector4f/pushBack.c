// hkArrayBase<hkVector4f>::_pushBack(hkMemoryAllocator&, hkVector4f const&)  Linux 0x13ee7e0

/* hkArrayBase<hkVector4f>::_pushBack(hkMemoryAllocator&, hkVector4f const&) */

void __thiscall
hkArrayBase<hkVector4f>::_pushBack
          (hkArrayBase<hkVector4f> *this,hkMemoryAllocator *param_1,hkVector4f *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,0x10);
    uVar1 = *(uint *)(this + 8);
  }
  uVar2 = *(undefined8 *)(param_2 + 8);
  puVar3 = (undefined8 *)((long)(int)uVar1 * 0x10 + *(long *)this);
  *puVar3 = *(undefined8 *)param_2;
  puVar3[1] = uVar2;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

