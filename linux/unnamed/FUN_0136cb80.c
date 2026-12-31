// FUN_0136cb80  Linux 0x136cb80

hkVersionPatchManager * FUN_0136cb80(void)

{
  hkVersionPatchManager *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkVersionPatchManager *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  hkVersionPatchManager::hkVersionPatchManager(this);
  return this;
}

