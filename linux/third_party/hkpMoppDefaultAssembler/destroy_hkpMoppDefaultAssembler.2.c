// hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler()  Linux 0x12c88d0

/* hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler() */

void __thiscall hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler(hkpMoppDefaultAssembler *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpMoppDefaultAssembler(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0xa0;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x012c890c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

