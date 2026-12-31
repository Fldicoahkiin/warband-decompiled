// FUN_011aba40  Linux 0x11aba40

hkVersionRegistry * FUN_011aba40(void)

{
  hkVersionRegistry *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkVersionRegistry *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  hkVersionRegistry::hkVersionRegistry(this);
  return this;
}

