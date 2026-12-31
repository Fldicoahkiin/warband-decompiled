// hkpSimpleBreakableMaterial::~hkpSimpleBreakableMaterial()  Linux 0x1295e50

/* hkpSimpleBreakableMaterial::~hkpSimpleBreakableMaterial() */

void __thiscall
hkpSimpleBreakableMaterial::~hkpSimpleBreakableMaterial(hkpSimpleBreakableMaterial *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpSimpleBreakableMaterial_019cd870;
  hkpBreakableMaterial::~hkpBreakableMaterial((hkpBreakableMaterial *)this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x20;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01295e9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

