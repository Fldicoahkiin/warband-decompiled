// rglResource_manager::get_ui_font_material()  Linux 0xddadb0

/* rglResource_manager::get_ui_font_material() */

long __thiscall rglResource_manager::get_ui_font_material(rglResource_manager *this)

{
  long lVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  rglString arStack_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = *(long *)(this + 0x598);
  if (lVar1 == 0) {
    rglString::rglString(arStack_a8,"ui_font");
                    /* try { // try from 00ddae0e to 00ddae12 has its CatchHandler @ 00ddae30 */
    uVar2 = get_material(this,arStack_a8);
    *(undefined8 *)(this + 0x598) = uVar2;
    rglString::~rglString(arStack_a8);
    lVar1 = *(long *)(this + 0x598);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar1;
}

