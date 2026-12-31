// hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry()  Linux 0x132dda0

/* hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry() */

void __thiscall
hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry(hkpSerializedAgentNnEntry *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpSerializedAgentNnEntry(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 400;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0132dddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

