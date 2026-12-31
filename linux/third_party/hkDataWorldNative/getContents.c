// hkDataWorldNative::getContents() const  Linux 0x1358580

/* hkDataWorldNative::getContents() const */

void hkDataWorldNative::getContents(void)

{
  undefined8 *puVar1;
  long in_RSI;
  undefined8 *in_RDI;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(puVar1 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar1 + 0xc) = 0;
  *puVar1 = &PTR__hkDataObjectNative_019d81b0;
  hkClassAccessor::hkClassAccessor((hkClassAccessor *)(puVar1 + 2),(hkVariant *)(in_RSI + 0x40));
  puVar1[4] = in_RSI;
  *(undefined1 *)(puVar1 + 5) = 0;
  *in_RDI = puVar1;
  *(int *)((long)puVar1 + 0xc) = *(int *)((long)puVar1 + 0xc) + 1;
  *(uint *)(puVar1 + 1) = *(uint *)(puVar1 + 1) + 1 & 0xffff | *(uint *)(puVar1 + 1) & 0xffff0000;
  return;
}

