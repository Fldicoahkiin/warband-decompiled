// Terrain_gen_window::set_enabled_text(rglSimple_button*)  Linux 0xf04750

/* Terrain_gen_window::set_enabled_text(rglSimple_button*) */

void __thiscall
Terrain_gen_window::set_enabled_text(Terrain_gen_window *this,rglSimple_button *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  lVar3 = *(long *)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(code **)(lVar3 + 0x90) == rglWidget_base::get_value_i) {
    iVar2 = *(int *)(param_1 + 0x2f8);
  }
  else {
    iVar2 = (**(code **)(lVar3 + 0x90))(param_1);
    lVar3 = *(long *)param_1;
  }
  pcVar1 = *(code **)(lVar3 + 0x198);
  if (iVar2 == 0) {
    rglString::rglString(arStack_b8,"Disabled");
                    /* try { // try from 00f047eb to 00f047ed has its CatchHandler @ 00f047ff */
    (*pcVar1)(param_1,arStack_b8);
  }
  else {
    rglString::rglString(arStack_b8,"Enabled");
                    /* try { // try from 00f047aa to 00f047ac has its CatchHandler @ 00f04804 */
    (*pcVar1)(param_1,arStack_b8);
  }
  rglString::~rglString(arStack_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

