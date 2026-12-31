// Agent::~Agent()  Linux 0xe693f0

/* Agent::~Agent() */

void __thiscall Agent::~Agent(Agent *this)

{
  *(undefined ***)this = &PTR__Agent_0141d3c8;
  std::_Deque_base<Control_stream_element,std::allocator<Control_stream_element>>::~_Deque_base
            ((_Deque_base<Control_stream_element,std::allocator<Control_stream_element>> *)
             (this + 0x8c08));
  *(undefined ***)(this + 0x5c0) = &PTR__hkpAllCdPointCollector_019bd7f0;
  *(undefined4 *)(this + 0x5d8) = 0;
  if (-1 < *(int *)(this + 0x5dc)) {
    hkContainerHeapAllocator::Allocator::bufFree
              ((Allocator *)&hkContainerHeapAllocator::s_alloc,*(void **)(this + 0x5d0),
               *(int *)(this + 0x5dc) << 6);
  }
  *(undefined ***)(this + 0x390) = &PTR__hkpAllCdPointCollector_019bd7f0;
  *(undefined4 *)(this + 0x3a8) = 0;
  if (-1 < *(int *)(this + 0x3ac)) {
    hkContainerHeapAllocator::Allocator::bufFree
              ((Allocator *)&hkContainerHeapAllocator::s_alloc,*(void **)(this + 0x3a0),
               *(int *)(this + 0x3ac) << 6);
  }
  if (*(void **)(this + 0x1a8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x1a8));
  }
  if (*(void **)(this + 400) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 400));
  }
  if (*(void **)(this + 0x170) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x170));
  }
  if (*(void **)(this + 0x158) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x158));
  }
  if (*(void **)(this + 0x108) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x108));
  }
  ::operator_delete(this);
  return;
}

