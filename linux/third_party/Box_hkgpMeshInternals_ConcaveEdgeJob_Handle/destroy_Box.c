// hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle>::~Box()  Linux 0x13ea7e0

/* hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle>::~Box() */

void __thiscall
hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle>::~Box
          (Box<hkgpMeshInternals::ConcaveEdgeJob::Handle> *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__IJob_019da210;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 2);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  return;
}

