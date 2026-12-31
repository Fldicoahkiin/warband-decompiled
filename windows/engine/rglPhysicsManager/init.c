// rglPhysicsManager::init()  Windows 0x429850

void __fastcall FUN_00429850(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_4;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_004295d0(1);
  }
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 4) != iVar1) {
    local_4 = param_1 & 0xffffff00;
    uVar2 = FUN_0042ac00(iVar1,iVar1,*(int *)(param_1 + 4),local_4,local_4,local_4);
    FUN_0042aad0(uVar2,*(undefined4 *)(param_1 + 8),param_1,local_4);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

