// FUN_100826580  macOS 0x100826580

void FUN_100826580(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *in_R8;
  long *in_R9;
  undefined4 in_stack_00000008;
  undefined4 in_stack_00000010;
  
  uVar1 = (**(code **)(*in_R8 + 0x28))(in_R8,in_stack_00000008);
  uVar2 = (**(code **)(*in_R9 + 0x28))(in_R9,in_stack_00000010);
  FUN_100826220(param_1 + -0x18,uVar1,uVar2);
  return;
}

