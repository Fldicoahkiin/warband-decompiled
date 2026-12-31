// hkpWorld::activateRegion(hkAabb const&)  Linux 0x126a980

/* hkpWorld::activateRegion(hkAabb const&) */

void __thiscall hkpWorld::activateRegion(hkpWorld *this,hkAabb *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 *in_FS_OFFSET;
  long local_28;
  undefined8 local_20;
  
  if (*(int *)(this + 0xe8) != 0) {
    local_28 = CONCAT71(local_28._1_7_,0x21);
    local_20 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
    hkString::memCpy(local_20,param_1,0x20);
    queueOperation(this,(BaseOperation *)&local_28);
    return;
  }
  local_28 = 0;
  lVar4 = 0;
  iVar3 = 0;
  local_20 = (void *)0x8000000000000000;
  (**(code **)(**(long **)(this + 0x88) + 0xa0))(*(long **)(this + 0x88),param_1,&local_28);
  if (0 < (int)local_20) {
    do {
      while (lVar2 = *(long *)(local_28 + 8 + lVar4), lVar2 = lVar2 + *(char *)(lVar2 + 5),
            *(char *)(lVar2 + 0x28) != '\x01') {
        iVar3 = iVar3 + 1;
        lVar4 = lVar4 + 0x10;
        if ((int)local_20 <= iVar3) goto LAB_0126aa16;
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x10;
      hkpEntity::activate((hkpEntity *)(*(char *)(lVar2 + 0x20) + lVar2));
    } while (iVar3 < (int)local_20);
  }
LAB_0126aa16:
  lVar4 = (long)local_20;
  uVar1 = local_20._4_4_;
  local_20 = (void *)((ulong)local_20._4_4_ << 0x20);
  if (-1 < lVar4) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,uVar1 << 4);
  }
  return;
}

