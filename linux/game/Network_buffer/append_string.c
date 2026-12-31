// Network_buffer::append_string(rglString const&, int const&)  Linux 0x1027120

/* Network_buffer::append_string(rglString const&, int const&) */

void __thiscall Network_buffer::append_string(Network_buffer *this,rglString *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  long in_FS_OFFSET;
  ushort local_c2;
  int local_c0;
  int local_bc;
  rglString local_b8 [20];
  int local_a4;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(param_1 + 0x14) < *param_2) {
    local_c2 = (ushort)*(int *)(param_1 + 0x14);
    local_bc = 0;
    local_c0 = 0x10;
    append_uint16(this,&local_c2,&local_c0,&local_bc);
    iVar1 = *(int *)(param_1 + 0x14) * 8;
    local_bc = *(int *)(this + 0x5f8) + iVar1;
    if (*(int *)(this + 4) < local_bc) {
      FUN_010164e0(this,&local_bc);
    }
    pvVar2 = (void *)rglString::char_p(param_1);
    append_bits_to_buffer(*(uchar **)(this + 0x5f0),(int *)(this + 0x5fc),pvVar2,iVar1);
    *(int *)(this + 0x5f8) = *(int *)(this + 0x5f8) + iVar1;
  }
  else {
    local_bc = *param_2 + -1;
    local_c0 = 0;
    rglString::get_substring(local_b8,param_1,&local_c0,&local_bc);
    local_bc = 0;
    local_c0 = 0x10;
    local_c2 = (ushort)local_a4;
                    /* try { // try from 0102723e to 010272ac has its CatchHandler @ 010272c7 */
    append_uint16(this,&local_c2,&local_c0,&local_bc);
    iVar1 = local_a4 * 8;
    local_bc = *(int *)(this + 0x5f8) + iVar1;
    if (*(int *)(this + 4) < local_bc) {
      FUN_010164e0(this,&local_bc);
    }
    pvVar2 = (void *)rglString::char_p(local_b8);
    append_bits_to_buffer(*(uchar **)(this + 0x5f0),(int *)(this + 0x5fc),pvVar2,iVar1);
    *(int *)(this + 0x5f8) = *(int *)(this + 0x5f8) + iVar1;
    rglString::~rglString(local_b8);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

