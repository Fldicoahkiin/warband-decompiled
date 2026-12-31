// hkLs_collectAgentEntriesToProcess(hkpEntity const*, hkpConstraintInstance::ConstraintPriority, float, hkFixedArray<unsigned char>&, hkLocalArray<hkpAgentNnEntry*>&)  Linux 0x124e210

/* hkLs_collectAgentEntriesToProcess(hkpEntity const*, hkpConstraintInstance::ConstraintPriority,
   float, hkFixedArray<unsigned char>&, hkLocalArray<hkpAgentNnEntry*>&) */

void hkLs_collectAgentEntriesToProcess
               (float param_1_00,long param_1,int param_3,long *param_4,long *param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long local_38;
  int local_30;
  int local_2c;
  
  lVar7 = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  hkpLinkedCollidable::getCollisionEntriesSorted
            ((hkpLinkedCollidable *)(param_1 + 0x20),(hkArray *)&local_38);
  iVar8 = local_30;
  if (0 < local_30) {
    do {
      plVar6 = (long *)(lVar7 * 0x10 + local_38);
      if (param_3 <= (int)(uint)*(byte *)(*plVar6 + 0x10)) {
        lVar4 = plVar6[1] + (long)*(char *)(plVar6[1] + 0x20);
        if (*(char *)(lVar4 + 0x15c) != '\x05') {
          pbVar5 = (byte *)((ulong)*(ushort *)(lVar4 + 0xf4) + *param_4);
          bVar1 = *pbVar5;
          if (7 < bVar1) goto LAB_0124e2d1;
          if (bVar1 == 0) {
            *pbVar5 = 1;
            hkSweptTransformUtil::lerp2
                      ((hkSweptTransformf *)(lVar4 + 0x1b0),param_1_00,
                       (hkTransformf *)(lVar4 + 0x170));
          }
        }
        uVar2 = *(uint *)(param_5 + 1);
        if (uVar2 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
          uVar2 = *(uint *)(param_5 + 1);
        }
        *(long *)(*param_5 + (long)(int)uVar2 * 8) = *plVar6;
        *(int *)(param_5 + 1) = (int)param_5[1] + 1;
        iVar8 = local_30;
      }
LAB_0124e2d1:
      iVar3 = (int)lVar7;
      lVar7 = lVar7 + 1;
    } while (iVar3 + 1 < iVar8);
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
  }
  return;
}

