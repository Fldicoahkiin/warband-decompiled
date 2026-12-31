// hkpWorldAgentUtil::updateEntityShapeCollectionFilter(hkpEntity*, hkpCollisionInput&)  Linux 0x1271dd0

/* hkpWorldAgentUtil::updateEntityShapeCollectionFilter(hkpEntity*, hkpCollisionInput&) */

void hkpWorldAgentUtil::updateEntityShapeCollectionFilter
               (hkpEntity *param_1,hkpCollisionInput *param_2)

{
  char *pcVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long local_28;
  int local_20;
  int local_1c;
  
  lVar9 = 0;
  iVar7 = 0;
  local_20 = 0;
  local_28 = 0;
  local_1c = -0x80000000;
  hkpLinkedCollidable::getCollisionEntriesSorted
            ((hkpLinkedCollidable *)(param_1 + 0x20),(hkArray *)&local_28);
  if (0 < local_20) {
    do {
      pcVar1 = *(char **)(local_28 + lVar9);
      pcVar2 = *(code **)((ulong)(byte)pcVar1[1] * 0x60 + *(long *)param_2 + 0x2020);
      if (pcVar2 != (code *)0x0) {
        lVar3 = *(long *)(pcVar1 + 0x18);
        lVar4 = *(long *)(pcVar1 + 0x20);
        lVar6 = *(char *)(lVar3 + 0x20) + lVar3;
        if (*(char *)(lVar6 + 0x15c) == '\x05') {
          uVar8 = *(undefined8 *)(lVar4 + 0x128 + (long)*(char *)(lVar4 + 0x20));
        }
        else {
          uVar8 = *(undefined8 *)(lVar6 + 0x128);
        }
        pcVar5 = pcVar1 + 0x40;
        if (*pcVar1 != '\x04') {
          pcVar5 = pcVar1 + 0x30;
        }
        (*pcVar2)(pcVar1,pcVar5,lVar3,lVar4,param_2,*(undefined8 *)(pcVar1 + 8),uVar8);
      }
      iVar7 = iVar7 + 1;
      lVar9 = lVar9 + 0x10;
    } while (iVar7 < local_20);
  }
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 4);
  }
  return;
}

