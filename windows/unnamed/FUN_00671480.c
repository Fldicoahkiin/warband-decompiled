// FUN_00671480  Windows 0x671480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00671480(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_219 [9];
  undefined1 local_210 [524];
  
  if (param_1[10] == 0) {
    return 0xffffffff;
  }
  iVar1 = (**(code **)(*param_1 + 0x14))(0,local_210);
  pcVar2 = (char *)FUN_00683e60(auStack_219,(float *)(iVar1 + 0x20),(float *)(iVar1 + 0x30),
                                (float *)(iVar1 + 0x40),_DAT_00867490);
  if (*pcVar2 == '\0') {
    return 0;
  }
  uVar3 = (**(code **)(*param_1 + 0xc))(0);
  return uVar3;
}

