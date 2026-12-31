// hkpCharacterProxyCinfo::~hkpCharacterProxyCinfo()  Linux 0x10d5700

/* hkpCharacterProxyCinfo::~hkpCharacterProxyCinfo() */

void __thiscall hkpCharacterProxyCinfo::~hkpCharacterProxyCinfo(hkpCharacterProxyCinfo *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  long *in_FS_OFFSET;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x90;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x010d572a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(long **)(*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

