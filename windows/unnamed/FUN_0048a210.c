// FUN_0048a210  Windows 0x48a210

int __thiscall FUN_0048a210(uint *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint auStack_10 [2];
  undefined1 auStack_8 [8];
  
  param_3 = ((int)(param_2 - param_1[2]) >> 2) * 0x20 + param_3;
  if (param_4 != 0) {
    uVar2 = *param_1;
    if (-uVar2 - 1 < param_4) {
      uVar2 = FUN_0047b050();
    }
    FUN_00489d80(uVar2 + 0x1f + param_4 >> 5,0);
    uVar2 = *param_1;
    if (uVar2 == 0) {
      *param_1 = param_4;
      return param_3;
    }
    uVar1 = param_1[2];
    if (uVar2 != 0) {
      FUN_00479cb0(uVar2);
    }
    param_4 = param_4 + uVar2;
    *param_1 = param_4;
    if (param_4 != 0) {
      FUN_00479cb0(param_4);
    }
    auStack_10[1] = 0;
    auStack_10[0] = uVar1;
    puVar3 = (undefined4 *)FUN_0047ad50(auStack_8,param_3);
    FUN_00489290(auStack_10,*puVar3,puVar3[1],uVar1,0,uVar1,0);
  }
  return param_3;
}

