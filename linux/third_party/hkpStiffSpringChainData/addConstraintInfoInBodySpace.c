// hkpStiffSpringChainData::addConstraintInfoInBodySpace(hkVector4f const&, hkVector4f const&, float)  Linux 0x129a0c0

/* hkpStiffSpringChainData::addConstraintInfoInBodySpace(hkVector4f const&, hkVector4f const&,
   float) */

void __thiscall
hkpStiffSpringChainData::addConstraintInfoInBodySpace
          (hkpStiffSpringChainData *this,hkVector4f *param_1,hkVector4f *param_2,float param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(this + 0x48);
  if (uVar4 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,0x30);
    uVar4 = *(uint *)(this + 0x48);
  }
  *(uint *)(this + 0x48) = uVar4 + 1;
  uVar1 = *(undefined8 *)(param_1 + 8);
  puVar3 = (undefined8 *)((long)(int)uVar4 * 0x30 + *(long *)(this + 0x40));
  *puVar3 = *(undefined8 *)param_1;
  puVar3[1] = uVar1;
  uVar1 = *(undefined8 *)param_2;
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(float *)(puVar3 + 4) = param_3;
  puVar3[2] = uVar1;
  puVar3[3] = uVar2;
  return;
}

