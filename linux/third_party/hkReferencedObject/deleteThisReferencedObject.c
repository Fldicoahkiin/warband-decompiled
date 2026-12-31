// hkReferencedObject::deleteThisReferencedObject() const  Linux 0x10fd170

/* hkReferencedObject::deleteThisReferencedObject() const */

void __thiscall hkReferencedObject::deleteThisReferencedObject(hkReferencedObject *this)

{
  if (this == (hkReferencedObject *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x010fd17c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))();
  return;
}

