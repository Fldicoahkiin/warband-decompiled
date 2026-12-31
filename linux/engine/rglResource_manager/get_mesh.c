// rglResource_manager::get_mesh(rglString const&)  Linux 0xe36360

/* rglResource_manager::get_mesh(rglString const&) */

long __thiscall rglResource_manager::get_mesh(rglResource_manager *this,rglString *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = search_mesh(this,param_1);
  if (lVar1 == 0) {
    uVar2 = rglString::char_p(param_1);
    rgl_post_warning_line("get_object failed for mesh: %s",uVar2);
    lVar1 = *(long *)(this + 0x5d8);
    if (lVar1 == 0) {
      rglString::rglString(arStack_b8,"battle_track");
                    /* try { // try from 00e363e6 to 00e363ea has its CatchHandler @ 00e36408 */
      uVar2 = get_mesh(this,arStack_b8);
      *(undefined8 *)(this + 0x5d8) = uVar2;
      rglString::~rglString(arStack_b8);
      lVar1 = *(long *)(this + 0x5d8);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar1;
}

