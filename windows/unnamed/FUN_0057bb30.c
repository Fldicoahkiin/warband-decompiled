// FUN_0057bb30  Windows 0x57bb30

undefined4 __thiscall FUN_0057bb30(int param_1,int *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_3 != 0) {
    if (param_3 < 2) {
      if (param_3 != 1) {
        return 1;
      }
      if (*(int *)(param_1 + 4) != 3) {
        return 1;
      }
      cVar1 = *(char *)(*param_2 * 0xc38 + 0xbd0 + DAT_008b8554);
    }
    else {
      uVar2 = FUN_004fd440(param_2,&param_4);
      if (param_4 != 9) {
        return uVar2;
      }
      if ((*(int *)(param_1 + 4) != 2) && (*(int *)(param_1 + 4) != 4)) {
        return uVar2;
      }
      cVar1 = *(char *)(*param_2 * 0xc38 + 0xbd0 + DAT_008b8554);
    }
    if (cVar1 == '\x01') {
      uVar2 = 0;
    }
  }
  return uVar2;
}

