// hkReferencedObject::setLockMode(hkReferencedObject::LockMode)  Linux 0x10fd430

/* hkReferencedObject::setLockMode(hkReferencedObject::LockMode) */

void hkReferencedObject::setLockMode(undefined4 param_1)

{
  *(undefined4 *)(hkSingleton<hkReferencedObjectLock>::s_instance + 0xc) = param_1;
  return;
}

