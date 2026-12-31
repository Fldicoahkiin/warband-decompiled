// Simple_trigger::read(rglIO_Stream&, char const*, int)  Windows 0x4e1ff0

void __thiscall FUN_004e1ff0(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 auStack_28c [34];
  char acStack_204 [516];
  
  (**(code **)(*param_2 + 0x38))(param_1);
  FUN_004e02b0(param_2);
  __snprintf(acStack_204,0x200,"%s trigger no: %d",param_2,param_3);
  FUN_00452e60(acStack_204);
  FUN_00452fb0((void *)(param_1 + 0x10),auStack_28c + -2);
  FUN_00452ed0();
  return;
}

