// rglMesh::add_pixel_line(int const&, rglVec2 const&, float const&, float const&, float const&, unsigned int const&)  Linux 0xe12560

/* rglMesh::add_pixel_line(int const&, rglVec2 const&, float const&, float const&, float const&,
   unsigned int const&) */

void __thiscall
rglMesh::add_pixel_line
          (rglMesh *this,int *param_1,rglVec2 *param_2,float *param_3,float *param_4,float *param_5,
          uint *param_6)

{
  int iVar1;
  long in_FS_OFFSET;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_28;
  float local_24;
  undefined4 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*param_1 == 1) {
    local_3c = (float)DAT_020b0e18;
    local_24 = *param_5;
    local_38 = (float)(int)((*param_3 + *(float *)param_2) * local_3c) / local_3c -
               *(float *)param_2;
    local_34 = *param_4;
    local_28 = local_38;
  }
  else {
    iVar1 = DAT_020b0e18;
    if (*param_1 == 0) {
      iVar1 = DAT_020b0e1c;
    }
    local_3c = (float)iVar1;
    local_28 = *param_5;
    local_38 = *param_4;
    local_34 = (float)(int)((*param_3 + *(float *)(param_2 + 4)) * local_3c) / local_3c -
               *(float *)(param_2 + 4);
    local_24 = local_34;
  }
  local_3c = 1.0 / local_3c;
  local_20 = 0;
  local_30 = 0;
  add_line(this,(rglVec3 *)&local_38,(rglVec3 *)&local_28,param_6,&local_3c);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

