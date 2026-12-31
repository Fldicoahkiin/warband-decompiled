// FUN_1008264f0  macOS 0x1008264f0

void FUN_1008264f0(long param_1,undefined8 param_2,long param_3,undefined8 param_4,long *param_5,
                  undefined4 param_6)

{
  undefined4 uVar1;
  long lVar2;
  
  uVar1 = (**(code **)(*param_5 + 0x28))(param_5,param_6);
  do {
    lVar2 = param_3;
    param_3 = *(long *)(lVar2 + 0x18);
  } while (param_3 != 0);
  FUN_100826220(param_1 + -0x18,*(undefined4 *)(lVar2 + 0x2c),uVar1);
  return;
}

