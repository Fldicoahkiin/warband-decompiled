// hkpWorldOperationUtil::mergeIslands(hkpWorld*, hkpEntity*, hkpEntity*)  Windows 0x6c77a0

void FUN_006c77a0(int param_1,int param_2,int param_3)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    FUN_006c6670(param_1,*(undefined4 *)(param_2 + 200),*(undefined4 *)(param_3 + 200));
    return;
  }
  local_8 = param_2;
  local_c[0] = 0xc;
  local_4 = param_3;
  FUN_006a4f30(local_c);
  return;
}

