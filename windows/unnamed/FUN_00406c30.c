// FUN_00406c30  Windows 0x406c30

void __thiscall FUN_00406c30(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b51d0;
  pvStack_10 = ExceptionList;
  uVar3 = param_2 | 0xf;
  if (uVar3 == 0xffffffff) {
    uVar3 = param_2;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar2 = uVar1 >> 1;
    if ((uVar3 / 3 < uVar2) && (uVar1 <= -uVar2 - 2)) {
      uVar3 = uVar2 + uVar1;
    }
  }
  local_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_00406630(uVar3 + 1);
  local_8 = 0xffffffff;
  FUN_00406cd9();
  return;
}

