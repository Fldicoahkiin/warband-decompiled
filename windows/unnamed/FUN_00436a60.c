// FUN_00436a60  Windows 0x436a60

undefined4 __thiscall
FUN_00436a60(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,int param_7,code *param_8)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_4;
  
  local_4._1_3_ = (uint3)((uint)param_1 >> 8);
  while( true ) {
    if (param_3 == param_4) {
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00433400(param_2,param_5,param_6,param_7,param_4,param_4,local_4);
      return param_2;
    }
    if (param_5 == param_6) break;
    puVar2 = param_4 + -1;
    puVar3 = param_6 + -1;
    cVar1 = (*param_8)(param_6[-1],*puVar2);
    if (cVar1 == '\0') {
      *(undefined4 *)(param_7 + -4) = *puVar3;
    }
    else {
      *(undefined4 *)(param_7 + -4) = *puVar2;
      puVar3 = param_6;
      param_4 = puVar2;
    }
    param_7 = param_7 + -4;
    param_6 = puVar3;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00436650(param_2,param_3,param_4,param_7,param_4,param_4,local_4);
  return param_2;
}

