// hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter()  Linux 0x1285b70

/* hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter() */

void __thiscall
hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter(hkpConstraintCollisionFilter *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpConstraintCollisionFilter(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x68;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01285bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

