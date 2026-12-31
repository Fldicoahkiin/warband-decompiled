// hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts()  Linux 0x1329090

/* hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts() */

void __thiscall
hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts(hkpPhysicsSystemWithContacts *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpPhysicsSystemWithContacts(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x78;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x013290cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

