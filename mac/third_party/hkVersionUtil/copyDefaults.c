// hkVersionUtil::copyDefaults(void*, hkClass const&, hkClass const&)  macOS 0x100849690

void FUN_100849690(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_58 [48];
  
  uVar3 = FUN_10080e760(param_3);
  iVar5 = 0;
  FUN_100815ab0(local_58,param_1,uVar3,0);
  iVar4 = FUN_10080e440(param_3);
  if (0 < iVar4) {
    do {
      puVar1 = (undefined8 *)FUN_10080e460(param_3,iVar5);
      lVar2 = FUN_10080e550(param_2,*puVar1);
      if (lVar2 == 0) {
        FUN_100815db0(local_58,*(undefined2 *)((long)puVar1 + 0x1e),0);
        FUN_10080eb60(param_3,iVar5,local_58);
      }
      iVar5 = iVar5 + 1;
      iVar4 = FUN_10080e440(param_3);
    } while (iVar5 < iVar4);
  }
  thunk_FUN_100815b00(local_58);
  return;
}

