// rglTable_widget::set_value_i(int)  Windows 0x59b0c0

void __thiscall FUN_0059b0c0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2;
  *(uint *)(param_1 + 0x2b0) = param_2;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x1618) - *(int *)(param_1 + 0x1614) >> 2 != 0) {
    do {
      param_2 = CONCAT31(param_2._1_3_,uVar2 == uVar1);
      FUN_0045fea0(&param_2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x1618) - *(int *)(param_1 + 0x1614) >> 2));
  }
  return;
}

