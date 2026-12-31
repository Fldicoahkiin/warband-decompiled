// hkpWorldOperationUtil::removeEntitySI(hkpWorld*, hkpEntity*)  Windows 0x6c72f0

void FUN_006c72f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 200);
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_006d17c0(param_2);
  if (((*(short *)(puVar1 + 8) != -1) && (puVar1[0x13] == 0)) && (*(char *)(param_1 + 0xc4) != '\0')
     ) {
    FUN_006c6440(param_1,puVar1);
    (**(code **)*puVar1)(1);
  }
  return;
}

