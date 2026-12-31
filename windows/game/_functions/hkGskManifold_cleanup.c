// _hkGskManifold_cleanup  Windows 0x701220

void FUN_00701220(undefined1 *param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  short *psVar2;
  
  uVar1 = 0;
  if (param_1[2] != '\0') {
    psVar2 = (short *)(param_1 + 6);
    do {
      if (*psVar2 != -1) {
        (**(code **)(*param_2 + 0x14))(*psVar2,param_3);
      }
      uVar1 = uVar1 + 1;
      psVar2 = psVar2 + 4;
    } while (uVar1 < (byte)param_1[2]);
  }
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

