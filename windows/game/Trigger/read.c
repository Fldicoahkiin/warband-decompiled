// Trigger::read(rglIO_Stream&, char const*, int)  Windows 0x571fc0

void __thiscall FUN_00571fc0(int param_1,int *param_2)

{
  undefined4 unaff_retaddr;
  undefined4 auStack_28c [32];
  char acStack_20c [520];
  undefined4 uStack_4;
  
  (**(code **)(*param_2 + 0x38))(param_1);
  (**(code **)(*param_2 + 0x38))(param_1 + 4);
  (**(code **)(*param_2 + 0x38))(param_1 + 8);
  FUN_004e02b0(param_2);
  FUN_004e02b0(param_2);
  __snprintf(acStack_20c,0x200,"%s trigger no: %d conditions",uStack_4,unaff_retaddr);
  FUN_00452e60(acStack_20c);
  FUN_00452fb0((void *)(param_1 + 0x1c),auStack_28c + -4);
  FUN_00452ed0();
  __snprintf(acStack_20c,0x200,"%s trigger no: %d consequences",uStack_4,unaff_retaddr);
  FUN_00452e60(acStack_20c);
  FUN_00452fb0((void *)(param_1 + 0xb8),auStack_28c + -4);
  FUN_00452ed0();
  return;
}

