// hkAlignSceneToNodeOptions::~hkAlignSceneToNodeOptions()  Linux 0x13456b0

/* hkAlignSceneToNodeOptions::~hkAlignSceneToNodeOptions() */

void __thiscall
hkAlignSceneToNodeOptions::~hkAlignSceneToNodeOptions(hkAlignSceneToNodeOptions *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkAlignSceneToNodeOptions_019d5650;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x18));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x20;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0134570c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

