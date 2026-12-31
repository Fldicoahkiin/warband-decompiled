// hkReferencedObject::getLockMode()  Linux 0x10fd6a0

/* hkReferencedObject::getLockMode() */

undefined4 hkReferencedObject::getLockMode(void)

{
  return *(undefined4 *)(hkSingleton<hkReferencedObjectLock>::s_instance + 0xc);
}

