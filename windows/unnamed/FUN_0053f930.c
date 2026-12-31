// FUN_0053f930  Windows 0x53f930

void __thiscall FUN_0053f930(int param_1,uint param_2)

{
  *(undefined1 *)(param_1 + 0x364) = 0;
  *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) | param_2 & 0xff;
  return;
}

