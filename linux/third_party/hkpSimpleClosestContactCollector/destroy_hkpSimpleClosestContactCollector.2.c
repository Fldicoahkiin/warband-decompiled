// hkpSimpleClosestContactCollector::~hkpSimpleClosestContactCollector()  Linux 0x1215ef0

/* hkpSimpleClosestContactCollector::~hkpSimpleClosestContactCollector() */

void __thiscall
hkpSimpleClosestContactCollector::~hkpSimpleClosestContactCollector
          (hkpSimpleClosestContactCollector *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined **)this = &DAT_0141d368;
                    /* WARNING: Could not recover jumptable at 0x01215f29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x30);
  return;
}

