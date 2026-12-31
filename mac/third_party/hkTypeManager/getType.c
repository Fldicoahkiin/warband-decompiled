// hkTypeManager::getType(hkLegacyType::Type, char const*, int)  macOS 0x100851f20

long FUN_100851f20(long param_1,uint param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  undefined4 local_30 [2];
  long local_28;
  undefined8 local_20;
  
  switch(param_2 & 0xf) {
  case 0:
    local_28 = *(long *)(param_1 + 0x20);
    break;
  case 1:
    local_28 = *(long *)(param_1 + 0x28);
    break;
  case 2:
    local_28 = *(long *)(param_1 + 0x38);
    break;
  case 3:
    local_28 = *(long *)(param_1 + 0x30);
    break;
  case 4:
    local_28 = *(undefined8 *)(param_1 + 0x30);
    local_30[0] = 9;
    local_20 = CONCAT44(local_20._4_4_,4);
    goto LAB_10085202b;
  case 5:
    local_28 = *(undefined8 *)(param_1 + 0x30);
    local_30[0] = 9;
    local_20 = CONCAT44(local_20._4_4_,8);
    goto LAB_10085202b;
  case 6:
    local_28 = *(undefined8 *)(param_1 + 0x30);
    local_30[0] = 9;
    local_20 = CONCAT44(local_20._4_4_,0xc);
    goto LAB_10085202b;
  case 7:
    local_28 = *(undefined8 *)(param_1 + 0x30);
    local_30[0] = 9;
    local_20 = CONCAT44(local_20._4_4_,0x10);
    goto LAB_10085202b;
  case 8:
    if (param_3 == 0) {
      local_28 = *(undefined8 *)(param_1 + 0x10);
    }
    else {
      local_28 = FUN_100851b00(param_1,param_3);
    }
    local_30[0] = 7;
    local_20 = 0;
LAB_10085202b:
    local_28 = FUN_1008513f0(param_1,local_30);
    break;
  case 9:
    if (param_3 == 0) {
      local_28 = *(long *)(param_1 + 0x10);
    }
    else {
      local_28 = FUN_100851b00(param_1,param_3);
    }
    break;
  case 10:
    local_28 = *(long *)(param_1 + 0x40);
    break;
  default:
    return 0;
  }
  if (local_28 == 0) {
    return 0;
  }
  if ((param_2 & 0x10) == 0) {
    if ((param_2 & 0x20) == 0) {
      return local_28;
    }
    local_30[0] = 9;
    local_20 = CONCAT44(local_20._4_4_,param_4);
  }
  else {
    local_30[0] = 8;
  }
  lVar1 = FUN_1008513f0(param_1,local_30);
  return lVar1;
}

