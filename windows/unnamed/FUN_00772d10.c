// FUN_00772d10  Windows 0x772d10

void FUN_00772d10(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = -0x80000000;
  FUN_00778640(param_1,&local_18);
  if (local_14 < 1) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
  }
  else {
    local_8 = local_14;
    local_c = local_18;
    local_4 = 0x10;
    FUN_00770090(&local_c,param_2);
  }
  iVar1 = local_10;
  if (-1 < local_10) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_18,iVar1 << 4,0x18);
  }
  return;
}

