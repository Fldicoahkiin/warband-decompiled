// hkpSimpleWorldRayCaster::~hkpSimpleWorldRayCaster()  Linux 0x1406230

/* hkpSimpleWorldRayCaster::~hkpSimpleWorldRayCaster() */

void __thiscall hkpSimpleWorldRayCaster::~hkpSimpleWorldRayCaster(hkpSimpleWorldRayCaster *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpBroadPhaseCastCollector_019ca990;
                    /* WARNING: Could not recover jumptable at 0x01406269. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x60);
  return;
}

