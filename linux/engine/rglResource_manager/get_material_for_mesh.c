// rglResource_manager::get_material_for_mesh(rglString const&, rglString const&)  Linux 0xe35ea0

/* rglResource_manager::get_material_for_mesh(rglString const&, rglString const&) */

long __thiscall
rglResource_manager::get_material_for_mesh
          (rglResource_manager *this,rglString *param_1,rglString *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long in_FS_OFFSET;
  rglString arStack_c8 [152];
  long local_30;
  
  plVar5 = *(long **)(this + 0x4d8);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    while( true ) {
      if (*(long **)(this + 0x4e0) == plVar5) {
        uVar3 = rglString::char_p(param_2);
        uVar4 = rglString::char_p(param_1);
        rgl_post_warning_line("WARNING: Unable to find material %s for mesh %s",uVar4,uVar3);
        cVar1 = rglString::operator!=(param_1,"default");
        if (cVar1 == '\0') {
          rgl_warning("default material could not be found!");
          lVar2 = **(long **)(this + 0x4d8);
        }
        else {
          lVar2 = *(long *)(this + 0x590);
          if (lVar2 == 0) {
            rglString::rglString(arStack_c8,"default");
                    /* try { // try from 00e35fa3 to 00e35fa7 has its CatchHandler @ 00e35fca */
            uVar3 = get_material(this,arStack_c8);
            *(undefined8 *)(this + 0x590) = uVar3;
            rglString::~rglString(arStack_c8);
            lVar2 = *(long *)(this + 0x590);
          }
        }
        goto LAB_00e35f05;
      }
      cVar1 = rglString::same_as((rglString *)(*plVar5 + 8),param_1);
      if (cVar1 != '\0') break;
      plVar5 = plVar5 + 1;
    }
    lVar2 = *plVar5;
    plVar5 = plVar5 + 1;
  } while (lVar2 == 0);
LAB_00e35f05:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar2;
}

