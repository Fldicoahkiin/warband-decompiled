// hkpBallSocketChainData::addConstraintInfoInBodySpace(hkVector4f const&, hkVector4f const&, int)  Linux 0x127ffb0

/* hkpBallSocketChainData::addConstraintInfoInBodySpace(hkVector4f const&, hkVector4f const&, int)
    */

void __thiscall
hkpBallSocketChainData::addConstraintInfoInBodySpace
          (hkpBallSocketChainData *this,hkVector4f *param_1,hkVector4f *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  
  if (param_3 < 0) {
    uVar8 = *(uint *)(this + 0x48);
    if (uVar8 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,0x30);
      uVar8 = *(uint *)(this + 0x48);
    }
    *(uint *)(this + 0x48) = uVar8 + 1;
    puVar6 = (undefined8 *)((long)(int)uVar8 * 0x30 + *(long *)(this + 0x40));
  }
  else {
    iVar2 = *(int *)(this + 0x48);
    iVar1 = iVar2 + 1;
    if ((int)(*(uint *)(this + 0x4c) & 0x3fffffff) < iVar1) {
      iVar3 = (*(uint *)(this + 0x4c) & 0x3fffffff) * 2;
      iVar7 = iVar1;
      if (iVar1 <= iVar3) {
        iVar7 = iVar3;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,iVar7,0x30);
    }
    lVar9 = (long)param_3 * 0x30;
    hkMemUtil::memMove((void *)(*(long *)(this + 0x40) + ((long)param_3 * 3 + 3) * 0x10),
                       (void *)(*(long *)(this + 0x40) + lVar9),(iVar2 - param_3) * 0x30);
    *(int *)(this + 0x48) = iVar1;
    puVar6 = (undefined8 *)(*(long *)(this + 0x40) + lVar9);
  }
  uVar4 = *(undefined8 *)(param_1 + 8);
  *puVar6 = *(undefined8 *)param_1;
  puVar6[1] = uVar4;
  uVar4 = *(undefined8 *)param_2;
  uVar5 = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(puVar6 + 4) = 0;
  puVar6[2] = uVar4;
  puVar6[3] = uVar5;
  return;
}

