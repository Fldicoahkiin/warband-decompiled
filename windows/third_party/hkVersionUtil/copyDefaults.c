// hkVersionUtil::copyDefaults(void*, hkClass const&, hkClass const&)  Windows 0x659a30

void FUN_00659a30(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_1c [28];
  
  uVar5 = 0;
  uVar1 = FUN_00649030(0);
  FUN_00652bb0(param_1,uVar1,uVar5);
  iVar4 = 0;
  iVar2 = FUN_00648e60();
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)FUN_00648e80(iVar4);
      iVar2 = FUN_00648f40(*puVar3);
      if (iVar2 == 0) {
        FUN_00652b10(*(undefined2 *)((int)puVar3 + 0x12),0);
        FUN_00649120(iVar4,auStack_1c);
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_00648e60();
    } while (iVar4 < iVar2);
  }
  FUN_00652c70();
  return;
}

