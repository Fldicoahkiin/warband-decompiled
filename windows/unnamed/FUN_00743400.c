// FUN_00743400  Windows 0x743400

void FUN_00743400(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_00742a70(param_1,param_2,&local_c);
  iVar2 = local_4;
  if (local_8 != 0) {
    iVar3 = 0;
    if (0 < local_8) {
      do {
        iVar1 = *(int *)(local_c + iVar3 * 4);
        *(float *)(iVar1 + 0xc) = param_3 / (float)local_8;
        iVar3 = iVar3 + 1;
        *(float *)(iVar1 + 0x10) = param_4 / (float)local_8;
      } while (iVar3 < local_8);
    }
  }
  if (-1 < local_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,iVar2 * 4,0x18);
  }
  return;
}

