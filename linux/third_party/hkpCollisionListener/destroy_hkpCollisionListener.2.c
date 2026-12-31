// hkpCollisionListener::~hkpCollisionListener()  Linux 0x124b0f0

/* hkpCollisionListener::~hkpCollisionListener() */

void __thiscall hkpCollisionListener::~hkpCollisionListener(hkpCollisionListener *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR_contactPointCallback_019c8910;
                    /* WARNING: Could not recover jumptable at 0x0124b129. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

