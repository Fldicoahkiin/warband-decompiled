// FUN_00496fd0  Windows 0x496fd0

uint __thiscall FUN_00496fd0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5720;
  local_10 = ExceptionList;
  local_8 = 0;
  if (*(uint *)(param_1 + 0xac) < 0x10) {
    iVar1 = param_1 + 0x98;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x98);
  }
  ExceptionList = &local_10;
  iVar1 = InternetOpenA(iVar1,0,0,0,0);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_00497690("Cannot open internet");
    uVar2 = GetLastError();
    *(uint *)(param_1 + 0xe8) = uVar2;
  }
  else {
    if (*(uint *)(param_1 + 0x90) < 0x10) {
      iVar6 = param_1 + 0x7c;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x7c);
    }
    if (*(uint *)(param_1 + 0x74) < 0x10) {
      iVar5 = param_1 + 0x60;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x60);
    }
    if (*(uint *)(param_1 + 0x28) < 0x10) {
      iVar4 = param_1 + 0x14;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x14);
    }
    iVar1 = InternetConnectA(iVar1,iVar4,*(undefined2 *)(param_1 + 0x48),iVar5,iVar6,3,0,0);
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 == 0) {
      pcVar7 = "Cannot connect to internet";
    }
    else {
      if (*(uint *)(param_1 + 0x44) < 0x10) {
        iVar6 = param_1 + 0x30;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x30);
      }
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        param_2 = param_2 + 4;
      }
      else {
        param_2 = *(int *)(param_2 + 4);
      }
      iVar1 = HttpOpenRequestA(iVar1,param_2,iVar6,0,&DAT_007c0dd8,0,*(undefined4 *)(param_1 + 0x4c)
                               ,*(undefined4 *)(param_1 + 0xec));
      *(int *)(param_1 + 8) = iVar1;
      if (iVar1 != 0) {
        *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
        ExceptionList = local_10;
        return 1;
      }
      pcVar7 = "Cannot perform http request";
    }
    FUN_00497690(pcVar7);
    DVar3 = GetLastError();
    *(DWORD *)(param_1 + 0xe8) = DVar3;
    uVar2 = FUN_00496d10();
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}

