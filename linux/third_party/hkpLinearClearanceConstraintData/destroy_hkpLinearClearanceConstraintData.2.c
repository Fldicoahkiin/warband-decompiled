// hkpLinearClearanceConstraintData::~hkpLinearClearanceConstraintData()  Linux 0x1244760

/* hkpLinearClearanceConstraintData::~hkpLinearClearanceConstraintData() */

void __thiscall
hkpLinearClearanceConstraintData::~hkpLinearClearanceConstraintData
          (hkpLinearClearanceConstraintData *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpLinearClearanceConstraintData(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x140;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0124479c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

