// hkpWorldOperationUtil::mergeIslands(hkpWorld*, hkpEntity*, hkpEntity*)  macOS 0x1007ae9b0

void FUN_1007ae9b0(long param_1,long param_2,long param_3)

{
  undefined1 local_18 [8];
  long local_10;
  long local_8;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    FUN_1007aea00(param_1,*(undefined8 *)(param_2 + 0x128),*(undefined8 *)(param_3 + 0x128));
    return;
  }
  local_18[0] = 0xd;
  local_10 = param_2;
  local_8 = param_3;
  FUN_1007bcf90(param_1,local_18);
  return;
}

