// FUN_006d4730  Windows 0x6d4730

void FUN_006d4730(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))();
  if (0xf < uVar1) {
switchD_006d4747_caseD_3:
    return;
  }
  do {
    switch((&switchD_006d4747::switchdataD_006d47dc)[uVar1]) {
    case (undefined *)0x6d474e:
      param_1 = (int *)param_1[6];
      break;
    case (undefined *)0x6d4753:
      param_1 = (int *)FUN_006bddb0();
      break;
    case (undefined *)0x6d476c:
      FUN_00648be0(param_2);
      return;
    case (undefined *)0x6d4783:
      FUN_00648be0(param_2);
      return;
    case (undefined *)0x6d479a:
      FUN_00648be0(param_2);
      return;
    case (undefined *)0x6d47b1:
      param_3 = param_3 + 2;
      param_1[param_3 * 4] = *(int *)(param_2 + 0x30);
      param_1[param_3 * 4 + 1] = *(int *)(param_2 + 0x34);
      param_1[param_3 * 4 + 2] = *(int *)(param_2 + 0x38);
      param_1[param_3 * 4 + 3] = *(int *)(param_2 + 0x3c);
      return;
    default:
      goto switchD_006d4747_caseD_3;
    }
    uVar1 = (**(code **)(*param_1 + 0x20))();
    if (0xf < uVar1) {
      return;
    }
  } while( true );
}

