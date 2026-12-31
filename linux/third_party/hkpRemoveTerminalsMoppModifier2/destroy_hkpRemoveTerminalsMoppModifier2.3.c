// hkpRemoveTerminalsMoppModifier2::~hkpRemoveTerminalsMoppModifier2()  Linux 0x1237c70

/* hkpRemoveTerminalsMoppModifier2::~hkpRemoveTerminalsMoppModifier2() */

void __thiscall
hkpRemoveTerminalsMoppModifier2::~hkpRemoveTerminalsMoppModifier2
          (hkpRemoveTerminalsMoppModifier2 *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpRemoveTerminalsMoppModifier2_019c4970;
  *(undefined ***)(this + 0x10) = &PTR__hkpRemoveTerminalsMoppModifier2_019c49b8;
  hkpRemoveTerminalsMoppModifier::~hkpRemoveTerminalsMoppModifier
            ((hkpRemoveTerminalsMoppModifier *)this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x38;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01237cc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

