// hkBufferedStreamReader::read(void*, int)  Windows 0x6525f0

int __thiscall FUN_006525f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[5] - param_1[4];
  iVar2 = param_2;
  if (iVar1 < param_2) {
    do {
      iVar2 = iVar2 - iVar1;
      iVar1 = (**(code **)(*param_1 + 0x30))();
      if (iVar1 != 0) {
        return param_2 - iVar2;
      }
      iVar1 = param_1[5] - param_1[4];
    } while (iVar1 < iVar2);
  }
  param_1[4] = param_1[4] + iVar2;
  return param_2;
}

