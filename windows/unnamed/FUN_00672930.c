// FUN_00672930  Windows 0x672930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00672930(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_216 [6];
  undefined1 local_210 [524];
  
  if (param_1[0x2d] + param_1[0x2a] == 0) {
    return -1;
  }
  iVar1 = (-(uint)(param_1[0x2a] != 0) & 0x80000000) + 0x80000000;
  iVar2 = (**(code **)(*param_1 + 0x14))(iVar1,local_210);
  if (*(int *)(iVar2 + 0xc) == 3) {
    pcVar3 = (char *)FUN_00683e60(auStack_216 + -3,(float *)(iVar2 + 0x20),(float *)(iVar2 + 0x30),
                                  (float *)(iVar2 + 0x40),_DAT_00867490);
    if (*pcVar3 != '\0') {
      iVar1 = (**(code **)(*param_1 + 0xc))(iVar1);
      return iVar1;
    }
  }
  return iVar1;
}

