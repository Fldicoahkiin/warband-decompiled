// hkXmlPackfileUpdateTracker::~hkXmlPackfileUpdateTracker()  Linux 0x11b64a0

/* hkXmlPackfileUpdateTracker::~hkXmlPackfileUpdateTracker() */

void __thiscall
hkXmlPackfileUpdateTracker::~hkXmlPackfileUpdateTracker(hkXmlPackfileUpdateTracker *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkXmlPackfileUpdateTracker_019bb5f0;
  hkPackfileObjectUpdateTracker::~hkPackfileObjectUpdateTracker
            ((hkPackfileObjectUpdateTracker *)this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x68;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x011b64ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

