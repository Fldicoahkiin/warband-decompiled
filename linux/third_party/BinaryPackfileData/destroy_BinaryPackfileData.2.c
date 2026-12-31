// hkBinaryPackfileReader::BinaryPackfileData::~BinaryPackfileData()  Linux 0x11c9690

/* hkBinaryPackfileReader::BinaryPackfileData::~BinaryPackfileData() */

void __thiscall
hkBinaryPackfileReader::BinaryPackfileData::~BinaryPackfileData(BinaryPackfileData *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__BinaryPackfileData_019bba50;
  hkPackfileData::~hkPackfileData((hkPackfileData *)this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0xa8;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x011c96da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

