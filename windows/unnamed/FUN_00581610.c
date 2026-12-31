// FUN_00581610  Windows 0x581610

undefined1 __fastcall FUN_00581610(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = 0;
  piVar4 = (int *)(param_1 + 0x10);
  iVar3 = 2;
  do {
    if (((piVar4[-4] == -1) && ((DAT_00a6f268 != 0 || (iVar3 != 0x33)))) &&
       ((DAT_00a6f26c != 0 || ((iVar3 != 0x34 && (iVar3 != 0x35)))))) {
      uVar2 = 1;
    }
    if (((piVar4[-2] == -1) && ((DAT_00a6f268 != 0 || (iVar3 != 0x32)))) &&
       ((DAT_00a6f26c != 0 || ((iVar3 != 0x33 && (iVar3 != 0x34)))))) {
      uVar2 = 1;
    }
    if (((*piVar4 == -1) && ((DAT_00a6f268 != 0 || (iVar3 != 0x31)))) &&
       ((DAT_00a6f26c != 0 || ((iVar3 != 0x32 && (iVar3 != 0x33)))))) {
      uVar2 = 1;
    }
    if (((piVar4[2] == -1) && ((DAT_00a6f268 != 0 || (iVar3 != 0x30)))) &&
       ((DAT_00a6f26c != 0 || ((iVar3 != 0x31 && (iVar3 != 0x32)))))) {
      uVar2 = 1;
    }
    iVar1 = iVar3 + 2;
    piVar4 = piVar4 + 8;
    iVar3 = iVar3 + 4;
  } while (iVar1 < 0x34);
  return uVar2;
}

