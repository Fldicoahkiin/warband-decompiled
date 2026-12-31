// hkpMouseSpringAction::~hkpMouseSpringAction()  Linux 0x1327f90

/* hkpMouseSpringAction::~hkpMouseSpringAction() */

void __thiscall hkpMouseSpringAction::~hkpMouseSpringAction(hkpMouseSpringAction *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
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
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x90;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01328017. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

