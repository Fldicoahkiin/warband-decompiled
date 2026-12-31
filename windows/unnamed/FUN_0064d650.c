// FUN_0064d650  Windows 0x64d650

undefined1 * FUN_0064d650(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(ushort *)(param_2 + 0x10) >> 9 & 1) != 0) {
switchD_0064d671_caseD_1:
    *param_1 = 1;
    return param_1;
  }
  switch(*(undefined1 *)(param_2 + 0xc)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x15:
  case 0x18:
  case 0x1e:
  case 0x1f:
  case 0x20:
    goto switchD_0064d671_caseD_1;
  default:
    *param_1 = 0;
    return param_1;
  case 0x19:
    uVar1 = FUN_00654000();
    FUN_0064d720(param_1,uVar1);
    return param_1;
  }
}

