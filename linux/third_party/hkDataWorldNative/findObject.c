// hkDataWorldNative::findObject(hkDataObject_Handle const&) const  Linux 0x1358630

/* hkDataWorldNative::findObject(hkDataObject_Handle const&) const */

hkDataObject_Handle * hkDataWorldNative::findObject(hkDataObject_Handle *param_1)

{
  undefined8 *puVar1;
  hkClass *phVar2;
  undefined8 *in_RDX;
  long in_RSI;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(puVar1 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar1 + 0xc) = 0;
  *puVar1 = &PTR__hkDataObjectNative_019d81b0;
  phVar2 = (hkClass *)in_RDX[1];
  if (phVar2 == (hkClass *)0x0) {
    phVar2 = (hkClass *)
             (**(code **)(**(long **)(in_RSI + 0x18) + 0x38))(*(long **)(in_RSI + 0x18),*in_RDX);
  }
  hkClassAccessor::hkClassAccessor((hkClassAccessor *)(puVar1 + 2),(void *)*in_RDX,phVar2);
  puVar1[4] = in_RSI;
  *(undefined1 *)(puVar1 + 5) = 0;
  *(undefined8 **)param_1 = puVar1;
  *(int *)((long)puVar1 + 0xc) = *(int *)((long)puVar1 + 0xc) + 1;
  *(uint *)(puVar1 + 1) = *(uint *)(puVar1 + 1) + 1 & 0xffff | *(uint *)(puVar1 + 1) & 0xffff0000;
  return param_1;
}

