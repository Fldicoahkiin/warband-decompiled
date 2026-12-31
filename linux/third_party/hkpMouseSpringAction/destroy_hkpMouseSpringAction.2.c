// hkpMouseSpringAction::~hkpMouseSpringAction()  Linux 0x1328020

/* hkpMouseSpringAction::~hkpMouseSpringAction() */

void __thiscall hkpMouseSpringAction::~hkpMouseSpringAction(hkpMouseSpringAction *this)

{
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined ***)this = &PTR__hkpMouseSpringAction_019d1670;
  if (-1 < *(int *)(this + 0x84)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x78),
               *(int *)(this + 0x84) << 3);
  }
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x84) = 0x80000000;
  hkpUnaryAction::~hkpUnaryAction((hkpUnaryAction *)this);
  return;
}

