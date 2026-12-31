// FUN_00434070  Windows 0x434070

void __fastcall FUN_00434070(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0xa4);
    if ((uVar1 & 0x700) == 0x700) {
      uVar1 = (uint)((*(uint *)(param_1 + 0x14) & 0xff000000) != 0xff000000);
    }
    else {
      uVar1 = uVar1 >> 8 & 7;
    }
  }
  else {
    uVar1 = 1;
  }
  FUN_0041ced0(uVar1);
  if (DAT_008b8270 == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x14c);
    iVar4 = 0;
    if (0 < *(int *)(iVar2 + 0x340)) {
      iVar3 = 0;
      do {
        FUN_0041ec40(iVar4,*(uint *)(iVar2 + 0x2fc + iVar3) & 0xff);
        if ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x14c) + 0x2fc + iVar3) & 0x100) == 0) {
          if ((&DAT_00a6ec74)[iVar4] != 0) {
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,iVar4,0x18,0);
            (&DAT_00a6ec74)[iVar4] = 0;
          }
        }
        else {
          if ((&DAT_00a6ec74)[iVar4] != 1) {
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,iVar4,0x18,2);
            (&DAT_00a6ec74)[iVar4] = 1;
          }
          (**(code **)(*DAT_00a6ed00 + 0xb0))(DAT_00a6ed00,iVar4 + 0x10,param_1 + 0x90);
        }
        iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x14c);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x14;
      } while (iVar4 < *(int *)(iVar2 + 0x340));
    }
    if ((*(int *)(param_1 + 4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x14c) + 0xa0) & 0x10000000) != 0)) {
      fStack_4 = (float)*(byte *)(param_1 + 0x17) / 255.0;
      fStack_10 = (float)*(byte *)(param_1 + 0x16) / 255.0;
      fStack_c = (float)*(byte *)(param_1 + 0x15) / 255.0;
      fStack_8 = (float)*(byte *)(param_1 + 0x14) / 255.0;
      (**(code **)(*DAT_00a6ed00 + 0x1b4))(DAT_00a6ed00,0,&fStack_10,1);
      return;
    }
    if (DAT_00a6ec90 != *(int *)(param_1 + 0x14)) {
      DAT_00a6ec90 = *(int *)(param_1 + 0x14);
      (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x3c,*(undefined4 *)(param_1 + 0x14));
    }
  }
  return;
}

