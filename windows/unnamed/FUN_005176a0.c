// FUN_005176a0  Windows 0x5176a0

void __thiscall FUN_005176a0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0xffffffff;
  uVar4 = 0;
  do {
    if ((uint)((*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c)) / 0xa0) <= uVar4) {
      if (uVar5 == 0xffffffff) {
        iVar1 = *(int *)(param_1 + 0x170);
        iVar2 = *(int *)(param_1 + 0x16c);
        uVar5 = (*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c)) / 0xa0;
        FUN_00452e40();
        FUN_005147b0((iVar1 - iVar2) / 0xa0 + 1);
        FUN_0050ea90(uVar5 * 0xa0 + *(int *)(param_1 + 0x16c),param_2);
      }
      break;
    }
    cVar3 = FUN_00453140(param_2 + 0xe4);
    if (cVar3 != '\0') {
      uVar5 = uVar4;
    }
    uVar4 = uVar4 + 1;
  } while (uVar5 == 0xffffffff);
  FUN_005160b0(param_2,uVar5 * 0xa0 + *(int *)(param_1 + 0x16c),param_3);
  return;
}

