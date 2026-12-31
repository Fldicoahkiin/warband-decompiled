// FUN_10086d840  macOS 0x10086d840

void FUN_10086d840(long param_1,int param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 0x40);
  lVar2 = (long)param_2 * 0x20;
  *param_3 = *(undefined8 *)(lVar1 + lVar2);
  param_3[1] = param_1;
  param_3[2] = *(undefined8 *)(lVar1 + 0x10 + lVar2);
  param_3[3] = *(undefined8 *)(lVar1 + 0x18 + lVar2);
  return;
}

