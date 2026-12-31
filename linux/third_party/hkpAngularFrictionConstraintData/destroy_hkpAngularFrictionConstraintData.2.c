// hkpAngularFrictionConstraintData::~hkpAngularFrictionConstraintData()  Linux 0x140b9f0

/* hkpAngularFrictionConstraintData::~hkpAngularFrictionConstraintData() */

void __thiscall
hkpAngularFrictionConstraintData::~hkpAngularFrictionConstraintData
          (hkpAngularFrictionConstraintData *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpAngularFrictionConstraintData(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0xc0;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0140ba2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

