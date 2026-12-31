// FUN_00650c30  Windows 0x650c30

undefined4 * __thiscall
FUN_00650c30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
            undefined4 param_5)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_00650940(&param_5,*param_1,*param_3,&local_c,param_5);
  iVar2 = (*(int *)(param_4 + 4) - param_3[1]) * local_8 + param_1[1];
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645ab0(iVar2,0x17);
  if (local_8 == 0) {
    _memcpy(_Dst,(void *)*param_1,param_1[1] - 1);
  }
  else {
    FUN_00650870(_Dst,*param_1,param_1[1] + -1,param_3,param_4,&local_c);
  }
  iVar1 = local_4;
  *(undefined1 *)(iVar2 + -1 + (int)_Dst) = 0;
  *param_2 = _Dst;
  param_2[1] = iVar2;
  param_2[2] = iVar2;
  if (-1 < local_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,iVar1 * 4,0x18);
  }
  return param_2;
}

