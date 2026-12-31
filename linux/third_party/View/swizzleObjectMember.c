// ArrayOfTuplesImplementation::View::swizzleObjectMember(char const*) const  Linux 0x1350670

/* ArrayOfTuplesImplementation::View::swizzleObjectMember(char const*) const */

void ArrayOfTuplesImplementation::View::swizzleObjectMember(char *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *in_FS_OFFSET;
  
  uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x58))();
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(puVar3 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar3 + 0xc) = 0;
  puVar3[2] = uVar2;
  *puVar3 = &PTR__View_019d7a50;
  *(undefined4 *)(puVar3 + 3) = uVar1;
  return;
}

