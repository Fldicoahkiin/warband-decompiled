// hkMemorySystem::garbageCollect()  Linux 0x10f96b0

/* hkMemorySystem::garbageCollect() */

void __thiscall hkMemorySystem::garbageCollect(hkMemorySystem *this)

{
  undefined8 *in_FS_OFFSET;
  
  (**(code **)(*(long *)this + 0x68))(this,*(undefined8 *)*in_FS_OFFSET);
                    /* WARNING: Could not recover jumptable at 0x010f96f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x70))(this);
  return;
}

