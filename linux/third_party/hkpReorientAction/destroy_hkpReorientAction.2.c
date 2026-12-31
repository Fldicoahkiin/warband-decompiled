// hkpReorientAction::~hkpReorientAction()  Linux 0x132b3d0

/* hkpReorientAction::~hkpReorientAction() */

void __thiscall hkpReorientAction::~hkpReorientAction(hkpReorientAction *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpReorientAction_019d19d0;
  hkpUnaryAction::~hkpUnaryAction((hkpUnaryAction *)this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x70;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0132b41a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

