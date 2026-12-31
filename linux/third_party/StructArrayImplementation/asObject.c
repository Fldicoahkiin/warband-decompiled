// StructArrayImplementation::asObject(int) const  Linux 0x13512e0

/* StructArrayImplementation::asObject(int) const */

void __thiscall StructArrayImplementation::asObject(StructArrayImplementation *this,int param_1)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  *(undefined4 *)(puVar1 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar1 + 0xc) = 0;
  puVar1[2] = this;
  *(int *)(puVar1 + 3) = param_1;
  *puVar1 = &PTR__Object_019d7d50;
  return;
}

