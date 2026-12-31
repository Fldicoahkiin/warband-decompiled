// FUN_00464810  Windows 0x464810

void __thiscall FUN_00464810(int param_1,uint param_2)

{
  undefined1 auStack_6 [6];
  
  param_2 = *(uint *)(**(int **)(*(int *)(param_1 + 0x760) + 0x364) + 0x2a0) & 0xff000000 | param_2;
  (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 0xbc))(&param_2);
  (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 0xb8))(auStack_6 + -6)
  ;
  return;
}

