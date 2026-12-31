// hkpSymmetricAgentFlipCollector::~hkpSymmetricAgentFlipCollector()  Linux 0x121f7b0

/* hkpSymmetricAgentFlipCollector::~hkpSymmetricAgentFlipCollector() */

void __thiscall
hkpSymmetricAgentFlipCollector::~hkpSymmetricAgentFlipCollector
          (hkpSymmetricAgentFlipCollector *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined **)this = &DAT_0141d368;
                    /* WARNING: Could not recover jumptable at 0x0121f7e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x10);
  return;
}

