// hkpEntity::updateCachedAabb()  Windows 0x6a3780

void __fastcall FUN_006a3780(int param_1)

{
  int local_4;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0x10) != 0)) {
    local_4 = param_1;
    FUN_006c2f40(*(undefined4 *)(*(int *)(param_1 + 8) + 0x74),&local_4,1);
  }
  return;
}

