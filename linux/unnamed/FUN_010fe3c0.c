// FUN_010fe3c0  Linux 0x10fe3c0

hkBsdSocket * FUN_010fe3c0(void)

{
  hkBsdSocket *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkBsdSocket *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x48);
  hkBsdSocket::hkBsdSocket(this,-1);
  return this;
}

