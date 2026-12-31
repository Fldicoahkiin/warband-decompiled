// hkReferencedObject::getLockCriticalSection()  Linux 0x10fd8f0

/* hkReferencedObject::getLockCriticalSection() */

long hkReferencedObject::getLockCriticalSection(void)

{
  return hkSingleton<hkReferencedObjectLock>::s_instance + 0x20;
}

