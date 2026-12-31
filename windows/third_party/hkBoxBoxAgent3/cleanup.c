// hkBoxBoxAgent3::cleanup(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&)  Windows 0x6f4610

int FUN_006f4610(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(char *)(param_2 + 0x21) != '\0') {
    psVar2 = (short *)(param_2 + 2);
    do {
      if (*psVar2 != -1) {
        (**(code **)(*param_3 + 0x14))(*psVar2,param_4);
      }
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 2;
    } while (iVar1 < (int)(uint)*(byte *)(param_2 + 0x21));
  }
  *(undefined1 *)(param_2 + 0x21) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_2 + 0x40;
}

