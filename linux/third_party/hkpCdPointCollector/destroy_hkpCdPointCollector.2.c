// hkpCdPointCollector::~hkpCdPointCollector()  Linux 0x11e80c0

/* hkpCdPointCollector::~hkpCdPointCollector() */

void __thiscall hkpCdPointCollector::~hkpCdPointCollector(hkpCdPointCollector *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined **)this = &DAT_0141d368;
                    /* WARNING: Could not recover jumptable at 0x011e80f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x10);
  return;
}

