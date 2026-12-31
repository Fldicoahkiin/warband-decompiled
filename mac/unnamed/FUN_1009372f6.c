// FUN_1009372f6  macOS 0x1009372f6

long FUN_1009372f6(undefined8 *param_1,undefined8 *param_2,void *param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  size_t sVar4;
  void *pvVar5;
  
  lVar1 = param_2[1];
  pvVar2 = (void *)*param_1;
  sVar4 = (long)param_3 - (long)pvVar2;
  pvVar5 = (void *)(lVar1 - sVar4);
  param_2[1] = pvVar5;
  if (0 < (long)sVar4) {
    _memcpy(pvVar5,pvVar2,sVar4);
  }
  sVar4 = param_1[1] - (long)param_3;
  if (0 < (long)sVar4) {
    _memcpy((void *)param_2[2],param_3,sVar4);
    param_2[2] = param_2[2] + sVar4;
  }
  uVar3 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = uVar3;
  uVar3 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar3;
  uVar3 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar3;
  *param_2 = param_2[1];
  return lVar1;
}

