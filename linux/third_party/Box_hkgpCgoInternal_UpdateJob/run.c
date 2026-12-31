// hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob>::run() const  Linux 0x13fe6c0

/* hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob>::run() const */

void __thiscall
hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob>::run(Box<hkgpCgoInternal::UpdateJob> *this)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 local_b8;
  undefined4 local_b0;
  int local_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  int local_9c;
  byte local_48;
  
  local_48 = local_48 & 0xfc;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = -0x80000000;
  local_a0 = 0;
  local_a8 = 0;
  local_9c = -0x80000000;
  if (*(int *)(this + 0x50) < 1) {
    local_a0 = 0;
  }
  else {
    lVar3 = 0;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x48) + lVar3);
      lVar3 = lVar3 + 8;
      hkgpCgoInternal::updateEdge
                (*(hkgpCgoInternal **)(this + 0x40),(ProcessConfig *)&local_b8,(EdgeInfo *)*puVar1);
    } while (iVar2 < *(int *)(this + 0x50));
    local_a0 = 0;
    if (-1 < local_9c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c << 4);
    }
  }
  local_9c = 0x80000000;
  local_a8 = 0;
  local_b0 = 0;
  if (-1 < local_ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac << 3);
  }
  return;
}

