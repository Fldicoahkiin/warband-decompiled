// FUN_00587b60  Windows 0x587b60

undefined4 FUN_00587b60(int *param_1,_GUID *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FID_conflict_operator__(param_2,(_GUID *)&DAT_00821ef8);
  if (iVar1 == 0) {
    iVar1 = FID_conflict_operator__(param_2,(_GUID *)&DAT_00821ec4);
    if (iVar1 == 0) {
      *param_3 = 0;
      return 0x80004002;
    }
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}

