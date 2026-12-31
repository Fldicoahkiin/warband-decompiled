// hkDataWorldNative::findObject(hkDataObject_Handle const&) const  Linux 0x1358630

/* hkDataWorldNative::findObject(hkDataObject_Handle const&) const */

void * hkDataWorldNative::findObject
                 (void *result,hkDataWorldNative *this,hkDataObject_Handle *param_3)

{
  undefined8 *puVar1;
  hkClass *phVar2;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(puVar1 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar1 + 0xc) = 0;
  *puVar1 = &PTR__hkDataObjectNative_019d81b0;
  phVar2 = *(hkClass **)(param_3 + 8);
  if (phVar2 == (hkClass *)0x0) {
    phVar2 = (hkClass *)
             (**(code **)(**(long **)(this + 0x18) + 0x38))
                       (*(long **)(this + 0x18),*(undefined8 *)param_3);
  }
  hkClassAccessor::hkClassAccessor((hkClassAccessor *)(puVar1 + 2),*(void **)param_3,phVar2);
  puVar1[4] = this;
  *(undefined1 *)(puVar1 + 5) = 0;
  *(undefined8 **)result = puVar1;
  *(int *)((long)puVar1 + 0xc) = *(int *)((long)puVar1 + 0xc) + 1;
  *(uint *)(puVar1 + 1) = *(uint *)(puVar1 + 1) + 1 & 0xffff | *(uint *)(puVar1 + 1) & 0xffff0000;
  return result;
}

