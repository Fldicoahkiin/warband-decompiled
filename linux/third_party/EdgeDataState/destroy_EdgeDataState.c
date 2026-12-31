// hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>>::EdgeDataState::~EdgeDataState()  Linux 0x13f0230

/* hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>
   >::EdgeDataState::~EdgeDataState() */

void __thiscall
hkgpTriangulatorBase::
EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>>::EdgeDataState::
~EdgeDataState(EdgeDataState *this)

{
  EdgeDataState *pEVar1;
  EdgeDataState *pEVar3;
  EdgeDataState *pEVar2;
  
  pEVar1 = this + 0x3c;
  pEVar3 = this + 0x50;
  if (this != (EdgeDataState *)0x0) {
    do {
      pEVar2 = pEVar3 + -0x28;
      *(undefined4 *)(pEVar3 + -0x18) = 0;
      if (-1 < *(int *)pEVar1) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(pEVar1 + -0xc),
                   *(int *)pEVar1 << 3);
      }
      *(undefined8 *)(pEVar1 + -0xc) = 0;
      *(int *)pEVar1 = -0x80000000;
      pEVar1 = pEVar1 + -0x28;
      pEVar3 = pEVar2;
    } while (this != pEVar2);
  }
  return;
}

