// hkArrayBase<hkVector4f>::_reserve(hkMemoryAllocator&, int)  Linux 0x1137210

/* hkArrayBase<hkVector4f>::_reserve(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkArrayBase<hkVector4f>::_reserve
          (hkArrayBase<hkVector4f> *this,hkMemoryAllocator *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar1 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (param_2 <= iVar1) {
      param_2 = iVar1;
    }
    uVar2 = hkArrayUtil::_reserve(param_1,this,param_2,0x10);
  }
  return uVar2;
}

