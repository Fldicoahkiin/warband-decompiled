// FUN_100a5f6c0  macOS 0x100a5f6c0

undefined8
FUN_100a5f6c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = (*(code *)*param_4)(*param_2,*param_1);
  cVar3 = (*(code *)*param_4)(*param_3,*param_2);
  if (cVar2 == '\0') {
    if (cVar3 == '\0') {
      return 0;
    }
    uVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar1;
    cVar2 = (*(code *)*param_4)(*param_2,*param_1);
    if (cVar2 == '\0') {
      return 1;
    }
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  else {
    uVar1 = *param_1;
    if (cVar3 != '\0') {
      *param_1 = *param_3;
      *param_3 = uVar1;
      return 1;
    }
    *param_1 = *param_2;
    *param_2 = uVar1;
    cVar2 = (*(code *)*param_4)(*param_3);
    if (cVar2 == '\0') {
      return 1;
    }
    uVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar1;
  }
  return 2;
}

