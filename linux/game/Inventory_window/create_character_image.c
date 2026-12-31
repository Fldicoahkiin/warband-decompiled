// Inventory_window::create_character_image(rglImage_button_widget*&, rglWidget_base*&, rglString const&, rglString const&, int, int)  Linux 0xf5d5a0

/* Inventory_window::create_character_image(rglImage_button_widget*&, rglWidget_base*&, rglString
   const&, rglString const&, int, int) */

void __thiscall
Inventory_window::create_character_image
          (Inventory_window *this,rglImage_button_widget **param_1,rglWidget_base **param_2,
          rglString *param_3,rglString *param_4,int param_5,int param_6)

{
  code *pcVar1;
  undefined8 uVar2;
  rglWidget_base *prVar3;
  rglMesh *this_00;
  rglImage_button_widget *prVar4;
  long in_FS_OFFSET;
  int local_e0;
  int local_dc;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*param_2 == (rglWidget_base *)0x0) {
    prVar3 = ::operator_new(800);
                    /* try { // try from 00f5d78e to 00f5d792 has its CatchHandler @ 00f5d859 */
    rglWidget_base::rglWidget_base(prVar3);
    *(undefined4 *)(prVar3 + 0x314) = 0;
    prVar3[0x222] = (rglWidget_base)0x0;
    prVar3[0x318] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar3 + 0x31c) = 0;
    *(undefined ***)prVar3 = &PTR__rglImage_button_widget_0142f598;
    *param_2 = prVar3;
    rglString::rglString(local_d8,param_4);
                    /* try { // try from 00f5d7db to 00f5d7df has its CatchHandler @ 00f5d850 */
    FUN_00ebb570(*param_2,local_d8);
    rglString::~rglString(local_d8);
    pcVar1 = *(code **)(*(long *)*param_2 + 0x120);
    rglString::rglString(local_d8,"character_window_shadow");
                    /* try { // try from 00f5d80b to 00f5d823 has its CatchHandler @ 00f5d84b */
    this_00 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_d8);
    uVar2 = rglMesh::create_copy(this_00);
    (*pcVar1)(*param_2,0,uVar2);
    rglString::~rglString(local_d8);
    (**(code **)(**(long **)(this + 0xdc8) + 0x1e8))(*(long **)(this + 0xdc8),*param_2);
  }
  local_e0 = DAT_040f3f18;
  if (-1 < DAT_040f3f18) {
    prVar4 = *param_1;
    if (prVar4 == (rglImage_button_widget *)0x0) {
      prVar3 = ::operator_new(800);
                    /* try { // try from 00f5d700 to 00f5d704 has its CatchHandler @ 00f5d854 */
      rglWidget_base::rglWidget_base(prVar3);
      *(undefined4 *)(prVar3 + 0x314) = 0;
      prVar3[0x222] = (rglWidget_base)0x0;
      prVar3[0x318] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar3 + 0x31c) = 0;
      *(undefined ***)prVar3 = &PTR__rglImage_button_widget_0142f598;
      *param_1 = (rglImage_button_widget *)prVar3;
      rglString::rglString(local_d8,param_3);
                    /* try { // try from 00f5d74a to 00f5d74e has its CatchHandler @ 00f5d852 */
      FUN_00ebb570(*param_1,local_d8);
      rglString::~rglString(local_d8);
      (**(code **)(**(long **)(this + 0xdc8) + 0x1e8))(*(long **)(this + 0xdc8),*param_1);
      prVar4 = *param_1;
    }
    if (*(code **)(*(long *)prVar4 + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(prVar4 + 0x1c8) != (long *)0x0) {
        (**(code **)(**(long **)(prVar4 + 0x1c8) + 8))();
      }
      *(long *)(prVar4 + 0x1c8) = 0;
    }
    else {
      (**(code **)(*(long *)prVar4 + 0x130))(prVar4,0,0);
    }
    pcVar1 = *(code **)(*(long *)*param_1 + 0x130);
    local_dc = param_6 + param_5 * 4;
    uVar2 = Tableau_manager::create_tableau_mesh
                      ((Tableau_manager *)&tableau_manager,&local_e0,&local_dc);
    prVar4 = *param_1;
    if (pcVar1 == rglWidget_base::set_raw_mesh) {
      if (*(long **)(prVar4 + 0x1c8) != (long *)0x0) {
        (**(code **)(**(long **)(prVar4 + 0x1c8) + 8))();
      }
      *(undefined8 *)(prVar4 + 0x1c8) = uVar2;
    }
    else {
      (*pcVar1)(prVar4,0,uVar2);
    }
    Character_window::adjust_character_image_ratio
              ((Character_window *)this,(rglWidget_base *)*param_1,&local_e0,true);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

