// FUN_00507940  Windows 0x507940

undefined4 __thiscall FUN_00507940(int param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  char cVar2;
  
  if (-1 < *param_2) {
    uVar1 = *param_3;
    if (-1 < (int)uVar1) {
      cVar2 = FUN_004adcc0((uVar1 & 0xf) * 0x6200 +
                           *(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4));
      if (cVar2 == '\0') {
        cVar2 = FUN_004e8120(param_2,param_3);
        if (cVar2 == '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}

