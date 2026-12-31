// FUN_0056f850  Windows 0x56f850

void __thiscall FUN_0056f850(uint *param_1,int param_2)

{
  int iVar1;
  int local_c;
  double local_8;
  
  iVar1 = FUN_00467930("radius",&local_8);
  if (iVar1 == 0) {
    param_1[9] = (uint)(float)local_8;
  }
  iVar1 = FUN_00467930("pos_x",&local_8);
  if (iVar1 == 0) {
    param_1[1] = (uint)(float)local_8;
  }
  iVar1 = FUN_00467930("pos_y",&local_8);
  if (iVar1 == 0) {
    param_1[2] = (uint)(float)local_8;
  }
  iVar1 = FUN_00467930("pos_z",&local_8);
  if (iVar1 == 0) {
    param_1[3] = (uint)(float)local_8;
  }
  iVar1 = FUN_00467930("pos2_x",&local_8);
  if (iVar1 == 0) {
    param_1[5] = (uint)(float)local_8;
  }
  iVar1 = FUN_00467930("pos2_y",&local_8);
  if (iVar1 == 0) {
    param_1[6] = (uint)(float)local_8;
  }
  iVar1 = FUN_00467930("pos2_z",&local_8);
  if (iVar1 == 0) {
    param_1[7] = (uint)(float)local_8;
  }
  param_2 = 0;
  FUN_004677a0("for_ragdoll_only",&param_2);
  if (param_2 == 0) {
    *param_1 = *param_1 & 0xfffffffe;
  }
  else {
    *param_1 = *param_1 | 1;
  }
  local_c = 0;
  FUN_004677a0("for_collision_only",&local_c);
  if (local_c == 0) {
    *param_1 = *param_1 & 0xfffffffd;
    return;
  }
  *param_1 = *param_1 | 2;
  return;
}

