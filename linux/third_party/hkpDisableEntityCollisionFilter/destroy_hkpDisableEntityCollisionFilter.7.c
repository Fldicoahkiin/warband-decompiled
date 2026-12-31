// hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter()  Linux 0x1325550

/* hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter() */

void __thiscall
hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter
          (hkpDisableEntityCollisionFilter *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpDisableEntityCollisionFilter(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x60;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0132558c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

