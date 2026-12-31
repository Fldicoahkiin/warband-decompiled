// FUN_00599c70  Windows 0x599c70

void __thiscall
FUN_00599c70(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5ab0;
  local_10 = ExceptionList;
  uVar5 = param_3 - *(int *)(param_1 + 0x18);
  uVar1 = *(uint *)(param_1 + 0x1c);
  if ((param_4 != param_6) || (param_5 != param_7)) {
    if (uVar5 < uVar1 - uVar5) {
      local_8 = 0;
      ExceptionList = &local_10;
      while (cVar2 = FUN_0057bde0(&param_6), cVar2 != '\0') {
        uVar3 = FUN_00405ee0();
        FUN_00598fc0(uVar3);
      }
      local_8 = 0xffffffff;
      iVar4 = *(int *)(param_1 + 0x1c) - uVar1;
      if (uVar5 == 0) {
        uVar5 = 0;
        iVar6 = iVar4;
      }
      else {
        iVar6 = uVar5 + iVar4;
        FUN_005932f0(iVar4,iVar6);
        uVar5 = 0;
      }
    }
    else {
      local_8 = 2;
      ExceptionList = &local_10;
      while (cVar2 = FUN_0057bde0(&param_6), cVar2 != '\0') {
        uVar3 = FUN_00405ee0();
        FUN_0054c630(uVar3);
      }
      local_8 = 0xffffffff;
      if (uVar1 <= uVar5) {
        ExceptionList = local_10;
        return;
      }
      FUN_005932f0(uVar5,uVar1);
      FUN_005932f0(uVar1,*(undefined4 *)(param_1 + 0x1c));
      iVar6 = *(int *)(param_1 + 0x1c);
    }
    FUN_005932f0(uVar5,iVar6);
  }
  ExceptionList = local_10;
  return;
}

