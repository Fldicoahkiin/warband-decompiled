// FUN_00649a90  Windows 0x649a90

void FUN_00649a90(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_1 < param_2) {
    do {
      uVar1 = *param_1;
      if (uVar1 < 10) {
switchD_00649ac7_caseD_4e:
        param_1 = param_1 + 1;
      }
      else {
        FUN_006555a0(uVar1,uVar1);
        switch(*(undefined1 *)*param_1) {
        case 0x45:
        case 0x53:
        case 0x54:
        case 0x6c:
          param_1 = param_1 + 3;
          break;
        default:
          goto switchD_00649ac7_caseD_46;
        case 0x4c:
          FUN_006555a0(param_1[3],param_1[3]);
          param_1 = param_1 + 4;
          break;
        case 0x4d:
          param_1 = param_1 + 2;
          break;
        case 0x4e:
        case 0x50:
        case 0x70:
          goto switchD_00649ac7_caseD_4e;
        }
      }
    } while (param_1 < param_2);
switchD_00649ac7_caseD_46:
  }
  return;
}

