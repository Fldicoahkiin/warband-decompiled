// hkPackfileData::getContentsTypeName() const  Linux 0x1365a30

/* hkPackfileData::getContentsTypeName() const */

undefined8 __thiscall hkPackfileData::getContentsTypeName(hkPackfileData *this)

{
  undefined8 uVar1;
  
  if (*(ulong *)(this + 0x10) == 0) {
    return 0;
  }
  uVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x20),*(ulong *)(this + 0x10),0);
  return uVar1;
}

