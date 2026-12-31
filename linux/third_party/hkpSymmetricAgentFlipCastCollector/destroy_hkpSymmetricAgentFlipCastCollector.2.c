// hkpSymmetricAgentFlipCastCollector::~hkpSymmetricAgentFlipCastCollector()  Linux 0x121f760

/* hkpSymmetricAgentFlipCastCollector::~hkpSymmetricAgentFlipCastCollector() */

void __thiscall
hkpSymmetricAgentFlipCastCollector::~hkpSymmetricAgentFlipCastCollector
          (hkpSymmetricAgentFlipCastCollector *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined **)this = &DAT_0141d368;
                    /* WARNING: Could not recover jumptable at 0x0121f799. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x30);
  return;
}

