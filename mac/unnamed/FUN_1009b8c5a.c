// FUN_1009b8c5a  macOS 0x1009b8c5a

void FUN_1009b8c5a(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = param_1[1];
  lVar3 = lVar4 - *param_1 >> 3;
  uVar2 = lVar3 * 0x66fd0eb66fd0eb67;
  if (uVar2 < param_2) {
    FUN_1009b9012(param_1,param_2 + lVar3 * -0x66fd0eb66fd0eb67);
    return;
  }
  if (param_2 < uVar2) {
    lVar3 = *param_1 + param_2 * 0x2b8;
    while (lVar3 != lVar4) {
      puVar1 = (undefined8 *)(lVar4 + -0x2b8);
      lVar4 = lVar4 + -0x2b8;
      (**(code **)*puVar1)(lVar4);
    }
    param_1[1] = lVar3;
  }
  return;
}

