// hkDataWorldNative::getContents() const  Linux 0x1358580

/* hkDataWorldNative::getContents() const */

void * hkDataWorldNative::getContents(void *result,hkDataWorldNative *this)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(puVar1 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar1 + 0xc) = 0;
  *puVar1 = &PTR__hkDataObjectNative_019d81b0;
  hkClassAccessor::hkClassAccessor((hkClassAccessor *)(puVar1 + 2),(hkVariant *)(this + 0x40));
  puVar1[4] = this;
  *(undefined1 *)(puVar1 + 5) = 0;
  *(undefined8 **)result = puVar1;
  *(int *)((long)puVar1 + 0xc) = *(int *)((long)puVar1 + 0xc) + 1;
  *(uint *)(puVar1 + 1) = *(uint *)(puVar1 + 1) + 1 & 0xffff | *(uint *)(puVar1 + 1) & 0xffff0000;
  return result;
}

