// rglResource_manager::get_material(rglString const&)  Linux 0xe35d80

/* rglResource_manager::get_material(rglString const&) */

long __thiscall rglResource_manager::get_material(rglResource_manager *this,rglString *param_1)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  plVar4 = *(long **)(this + 0x4d8);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    while( true ) {
      if (plVar4 == *(long **)(this + 0x4e0)) {
        uVar3 = rglString::char_p(param_1);
        rgl_post_warning_line("WARNING: Unable to find material %s",uVar3);
        cVar1 = rglString::operator!=(param_1,"default");
        if (cVar1 == '\0') {
          rgl_warning("default material could not be found!");
          lVar2 = **(long **)(this + 0x4d8);
        }
        else {
          lVar2 = *(long *)(this + 0x590);
          if (lVar2 == 0) {
            rglString::rglString(arStack_b8,"default");
                    /* try { // try from 00e35e5f to 00e35e63 has its CatchHandler @ 00e35e84 */
            uVar3 = get_material(this,arStack_b8);
            *(undefined8 *)(this + 0x590) = uVar3;
            rglString::~rglString(arStack_b8);
            lVar2 = *(long *)(this + 0x590);
          }
        }
        goto LAB_00e35ddc;
      }
      cVar1 = rglString::same_as((rglString *)(*plVar4 + 8),param_1);
      if (cVar1 != '\0') break;
      plVar4 = plVar4 + 1;
    }
    lVar2 = *plVar4;
    plVar4 = plVar4 + 1;
  } while (lVar2 == 0);
LAB_00e35ddc:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar2;
}

