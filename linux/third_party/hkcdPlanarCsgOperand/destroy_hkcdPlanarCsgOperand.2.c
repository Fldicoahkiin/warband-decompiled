// hkcdPlanarCsgOperand::~hkcdPlanarCsgOperand()  Linux 0x1124f70

/* hkcdPlanarCsgOperand::~hkcdPlanarCsgOperand() */

void __thiscall hkcdPlanarCsgOperand::~hkcdPlanarCsgOperand(hkcdPlanarCsgOperand *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkcdPlanarCsgOperand(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x28;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01124fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

