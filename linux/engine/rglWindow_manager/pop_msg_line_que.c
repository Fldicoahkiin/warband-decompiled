// rglWindow_manager::pop_msg_line_que()  Linux 0xed8690

/* rglWindow_manager::pop_msg_line_que() */

void __thiscall rglWindow_manager::pop_msg_line_que(rglWindow_manager *this)

{
  int iVar1;
  long in_FS_OFFSET;
  bool local_bd;
  int local_bc;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_b8);
  iVar1 = *(int *)(this + 0xff50);
  while (iVar1 != 0) {
                    /* try { // try from 00ed86e9 to 00ed8739 has its CatchHandler @ 00ed876b */
    rglString::operator=
              (local_b8,(rglString *)(this + (long)*(int *)(this + 0xff54) * 0x98 + 0xff58));
    local_bd = false;
    local_bc = *(int *)(this + (long)*(int *)(this + 0xff54) * 4 + 0x11258);
    *(int *)(this + 0xff50) = *(int *)(this + 0xff50) + -1;
    *(int *)(this + 0xff54) = (*(int *)(this + 0xff54) + 1) % 0x20;
    post_message_line(this,local_b8,&local_bc,&local_bd);
    iVar1 = *(int *)(this + 0xff50);
  }
  rglString::~rglString(local_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

