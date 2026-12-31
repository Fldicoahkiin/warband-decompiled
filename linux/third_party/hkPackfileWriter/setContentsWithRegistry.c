// hkPackfileWriter::setContentsWithRegistry(void const*, hkClass const&, hkVtableClassRegistry const*, hkPackfileWriter::AddObjectListener*)  Linux 0x1367b40

/* hkPackfileWriter::setContentsWithRegistry(void const*, hkClass const&, hkVtableClassRegistry
   const*, hkPackfileWriter::AddObjectListener*) */

void __thiscall
hkPackfileWriter::setContentsWithRegistry
          (hkPackfileWriter *this,void *param_1,hkClass *param_2,hkVtableClassRegistry *param_3,
          AddObjectListener *param_4)

{
  char cVar1;
  undefined4 uVar2;
  hkVtableClassRegistry *phVar3;
  
  phVar3 = param_3;
  if (param_3 == (hkVtableClassRegistry *)0x0) {
    phVar3 = (hkVtableClassRegistry *)
             (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x38))();
  }
  cVar1 = hkClass::hasVtable(param_2);
  if (cVar1 != '\0') {
    param_2 = (hkClass *)(**(code **)(*(long *)phVar3 + 0x38))(phVar3,param_1);
  }
  addObject(this,param_1,param_2,param_3,param_4,SECTION_TAG_DATA);
  uVar2 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x20),(ulong)param_1,0xffffffffffffffff);
  *(undefined4 *)(this + 0xb0) = uVar2;
  uVar2 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x20),(ulong)param_2,0xffffffffffffffff);
  *(undefined4 *)(this + 0xb4) = uVar2;
  return;
}

