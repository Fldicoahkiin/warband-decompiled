// Item::get_mesh_name__() const  macOS 0x1008dc508

undefined8 FUN_1008dc508(undefined8 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (((long)iVar1 < 0) || (DAT_1028261f0 <= iVar1)) {
    FUN_100ab16ee(param_1,"Error: Invalid item");
  }
  else {
    FUN_1008dd25e(param_1,(long)iVar1 * 0xd28 + DAT_1028261e8,*(undefined1 *)((long)param_2 + 7));
  }
  return param_1;
}

