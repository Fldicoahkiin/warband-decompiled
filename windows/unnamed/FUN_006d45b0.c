// FUN_006d45b0  Windows 0x6d45b0

void FUN_006d45b0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  iVar1 = *param_1;
  param_3[3] = 0;
  pcVar2 = *(code **)(iVar1 + 0x20);
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  *param_3 = 0x3f800000;
  param_3[5] = 0x3f800000;
  param_3[10] = 0x3f800000;
  param_3[0xf] = 0;
  param_3[0xe] = 0;
  param_3[0xd] = 0;
  param_3[0xc] = 0;
  uVar3 = (*pcVar2)();
  if (0xf < uVar3) {
switchD_006d4610_caseD_6d46dd:
    return;
  }
  do {
    switch((&switchD_006d4610::switchdataD_006d46e4)[uVar3]) {
    case (undefined *)0x6d4617:
      param_1 = (int *)param_1[6];
      break;
    case (undefined *)0x6d461c:
      param_1 = (int *)FUN_006bddc0();
      break;
    case (undefined *)0x6d4672:
      FUN_00648be0(param_1 + param_2 * 0x10 + 8);
      return;
    case (undefined *)0x6d468a:
      FUN_00648be0(param_1 + param_2 * 0x10 + 8);
      return;
    case (undefined *)0x6d46a2:
      FUN_00648be0(param_1 + param_2 * 0x10 + 8);
      return;
    case (undefined *)0x6d46ba:
      param_2 = param_2 + 2;
      param_3[0xc] = param_1[param_2 * 4];
      param_3[0xd] = param_1[param_2 * 4 + 1];
      param_3[0xe] = param_1[param_2 * 4 + 2];
      param_3[0xf] = param_1[param_2 * 4 + 3];
      return;
    default:
      goto switchD_006d4610_caseD_6d46dd;
    }
    iVar1 = *param_1;
    param_3[1] = 0;
    pcVar2 = *(code **)(iVar1 + 0x20);
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    *param_3 = 0x3f800000;
    param_3[5] = 0x3f800000;
    param_3[10] = 0x3f800000;
    param_3[0xf] = 0;
    param_3[0xe] = 0;
    param_3[0xd] = 0;
    param_3[0xc] = 0;
    uVar3 = (*pcVar2)();
    if (0xf < uVar3) {
      return;
    }
  } while( true );
}

