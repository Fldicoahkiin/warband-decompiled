// FUN_100a5f824  macOS 0x100a5f824

int FUN_100a5f824(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = FUN_100a5f788();
  cVar2 = (*(code *)*param_6)(*param_5,*param_4);
  if (cVar2 != '\0') {
    uVar1 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar1;
    cVar2 = (*(code *)*param_6)(*param_4,*param_3);
    if (cVar2 == '\0') {
      iVar3 = iVar3 + 1;
    }
    else {
      uVar1 = *param_3;
      *param_3 = *param_4;
      *param_4 = uVar1;
      cVar2 = (*(code *)*param_6)(*param_3,*param_2);
      if (cVar2 == '\0') {
        iVar3 = iVar3 + 2;
      }
      else {
        uVar1 = *param_2;
        *param_2 = *param_3;
        *param_3 = uVar1;
        cVar2 = (*(code *)*param_6)(*param_2,*param_1);
        if (cVar2 == '\0') {
          iVar3 = iVar3 + 3;
        }
        else {
          uVar1 = *param_1;
          *param_1 = *param_2;
          *param_2 = uVar1;
          iVar3 = iVar3 + 4;
        }
      }
    }
  }
  return iVar3;
}

