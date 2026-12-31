// hkPackfileObjectUpdateTracker::~hkPackfileObjectUpdateTracker()  Linux 0x11cb680

/* hkPackfileObjectUpdateTracker::~hkPackfileObjectUpdateTracker() */

void __thiscall
hkPackfileObjectUpdateTracker::~hkPackfileObjectUpdateTracker(hkPackfileObjectUpdateTracker *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkPackfileObjectUpdateTracker(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x58;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x011cb6bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

