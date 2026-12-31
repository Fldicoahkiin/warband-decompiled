// FUN_01391370  Linux 0x1391370

hkHardwareInfo * FUN_01391370(void)

{
  hkHardwareInfo *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkHardwareInfo *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
  hkHardwareInfo::hkHardwareInfo(this);
  return this;
}

