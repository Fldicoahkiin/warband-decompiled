// hkpPrismaticConstraintData::~hkpPrismaticConstraintData()  Linux 0x1247120

/* hkpPrismaticConstraintData::~hkpPrismaticConstraintData() */

void __thiscall
hkpPrismaticConstraintData::~hkpPrismaticConstraintData(hkpPrismaticConstraintData *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpPrismaticConstraintData(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x120;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0124715c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

