// hkpEntityEntityBroadPhaseListener::~hkpEntityEntityBroadPhaseListener()  Linux 0x128ff90

/* hkpEntityEntityBroadPhaseListener::~hkpEntityEntityBroadPhaseListener() */

void __thiscall
hkpEntityEntityBroadPhaseListener::~hkpEntityEntityBroadPhaseListener
          (hkpEntityEntityBroadPhaseListener *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)(this + 0x10) = &PTR__hkpBroadPhaseListener_019c9c50;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x20;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0128ffe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

