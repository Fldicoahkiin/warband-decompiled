// FUN_0117fb80  Linux 0x117fb80

void FUN_0117fb80(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  void *pvStack_28;
  uint uStack_20;
  uint uStack_1c;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"mapping");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"animationTrackToBoneIndices");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_48);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(ahStack_38);
    if (cVar1 != '\0') {
      uStack_20 = 0;
      pvStack_28 = (void *)0x0;
      uStack_1c = 0x80000000;
      puVar2 = (undefined8 *)hkClassMemberAccessor::asRaw(ahStack_48);
      iVar7 = *(int *)(puVar2 + 1);
      uVar8 = uStack_20;
      if (iVar7 < 1) {
        psVar6 = (short *)*puVar2;
      }
      else {
        psVar6 = (short *)*puVar2;
        iVar5 = 0;
        do {
          while (iVar7 < 1) {
LAB_0117fc43:
            iVar5 = iVar5 + 1;
            if (iVar7 <= iVar5) goto LAB_0117fc4b;
          }
          if (*psVar6 == iVar5) {
            iVar4 = 0;
          }
          else {
            iVar4 = 0;
            psVar3 = psVar6;
            do {
              psVar3 = psVar3 + 1;
              iVar4 = iVar4 + 1;
              if (iVar4 == iVar7) goto LAB_0117fc43;
            } while (*psVar3 != iVar5);
          }
          if ((uStack_1c & 0x3fffffff) == uVar8) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_28,2);
            uVar8 = uStack_20;
          }
          iVar5 = iVar5 + 1;
          *(short *)((long)pvStack_28 + (long)(int)uVar8 * 2) = (short)iVar4;
          uVar8 = uStack_20 + 1;
          iVar7 = *(int *)(puVar2 + 1);
          psVar6 = (short *)*puVar2;
          uStack_20 = uVar8;
        } while (iVar5 < iVar7);
      }
LAB_0117fc4b:
      hkString::memCpy(psVar6,pvStack_28,uVar8 * 2);
      *(uint *)(puVar2 + 1) = uStack_20;
      uStack_20 = 0;
      if (-1 < (int)uStack_1c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,pvStack_28,(uStack_1c & 0x3fffffff) * 2);
        return;
      }
    }
  }
  return;
}

