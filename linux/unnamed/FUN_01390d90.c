// FUN_01390d90  Linux 0x1390d90

void FUN_01390d90(void)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  *(undefined4 *)(puVar1 + 1) = 0xffff0001;
  puVar1[2] = 0;
  *(undefined4 *)(puVar1 + 3) = 0;
  *(undefined4 *)((long)puVar1 + 0x1c) = 0xffffffff;
  *puVar1 = &PTR__hkVtableClassRegistry_019d9b10;
  return;
}

