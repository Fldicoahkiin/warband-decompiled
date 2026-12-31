// FUN_0040aa50  Windows 0x40aa50

void __thiscall FUN_0040aa50(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_18 [6];
  
  puVar1 = param_2;
  local_18[0] = 0x50;
  local_18[1] = 0x49;
  local_18[2] = 0x4d;
  local_18[3] = 0x4b;
  local_18[4] = 0x4f;
  local_18[5] = 0x47;
  uVar4 = 0;
  do {
    param_2 = (undefined4 *)local_18[uVar4];
    switch((int)param_2 + -0x47) {
    case 0:
      uVar2 = 0x20;
      break;
    default:
      uVar2 = 0;
      break;
    case 2:
      uVar2 = 0xf;
      break;
    case 4:
    case 6:
    case 8:
      uVar2 = 0x18;
      break;
    case 9:
      uVar2 = 0x10;
    }
    if ((uint)param_1[7] <= uVar2) {
      switch((int)param_2 + -0x47) {
      default:
        uVar2 = 0;
        break;
      case 2:
        uVar2 = 1;
        break;
      case 4:
        uVar2 = 8;
        break;
      case 8:
        uVar2 = 4;
      }
      if ((((uint)param_1[8] <= uVar2) &&
          (iVar3 = (**(code **)(*(int *)*param_1 + 0x28))
                             ((int *)*param_1,*puVar1,puVar1[1],puVar1[2],2,1,param_2), -1 < iVar3))
         && (iVar3 = (**(code **)(*(int *)*param_1 + 0x30))
                               ((int *)*param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],param_2),
            -1 < iVar3)) {
        FUN_0040ec60(&param_2);
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 6);
  return;
}

