// FUN_00746a50  Windows 0x746a50

undefined4 FUN_00746a50(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  int *in_stack_00000014;
  undefined4 in_stack_0000001c;
  
  uVar1 = (**(code **)(*in_stack_00000014 + 0x10))(in_stack_0000001c);
  uVar2 = (**(code **)(*in_stack_00000014 + 0x10))(in_stack_0000001c);
  FUN_00746730(unaff_ESI,uVar1,uVar2);
  return unaff_ESI;
}

