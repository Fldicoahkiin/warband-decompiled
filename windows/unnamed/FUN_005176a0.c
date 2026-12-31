// FUN_005176a0  Windows 0x5176a0

void __thiscall FUN_005176a0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 auStack_b4 [36];
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  int local_18;
  
  uVar5 = 0xffffffff;
  uVar4 = 0;
  do {
    if ((uint)((*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c)) / 0xa0) <= uVar4) {
      if (uVar5 == 0xffffffff) {
        iVar1 = *(int *)(param_1 + 0x170);
        iVar2 = *(int *)(param_1 + 0x16c);
        uVar5 = (*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c)) / 0xa0;
        FUN_00452e40(auStack_b4);
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        FUN_005147b0((iVar1 - iVar2) / 0xa0 + 1);
        local_1c = uVar5 * 0xa0 + *(int *)(param_1 + 0x16c);
        local_18 = param_2;
        local_20 = 0x517799;
        FUN_0050ea90();
      }
      break;
    }
    local_18 = param_2 + 0xe4;
    local_1c = 0x5176f5;
    cVar3 = FUN_00453140();
    if (cVar3 != '\0') {
      uVar5 = uVar4;
    }
    uVar4 = uVar4 + 1;
  } while (uVar5 == 0xffffffff);
  local_1c = uVar5 * 0xa0 + *(int *)(param_1 + 0x16c);
  local_18 = param_3;
  local_20 = param_2;
  uStack_24 = 0x5177b7;
  FUN_005160b0();
  return;
}

