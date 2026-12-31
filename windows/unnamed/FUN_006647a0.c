// FUN_006647a0  Windows 0x6647a0

void FUN_006647a0(int *param_1,undefined4 param_2)

{
  undefined4 unaff_retaddr;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 auStack_28 [40];
  
  puStack_30 = auStack_28;
  uStack_34 = 1;
  (**(code **)(*param_1 + 0x10))(param_2);
  FUN_00664750(&uStack_34,unaff_retaddr);
  (**(code **)(*param_1 + 0x14))(&uStack_34);
  return;
}

