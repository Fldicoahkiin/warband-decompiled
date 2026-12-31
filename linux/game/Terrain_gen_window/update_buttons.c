// Terrain_gen_window::update_buttons()  Linux 0xf048d0

/* Terrain_gen_window::update_buttons() */

void __thiscall Terrain_gen_window::update_buttons(Terrain_gen_window *this)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  rglSimple_button *prVar5;
  
  prVar5 = *(rglSimple_button **)(this + 0x3c0);
  if (*(code **)(*(long *)prVar5 + 0x88) == rglWidget_base::set_value_i) {
    *(undefined4 *)(prVar5 + 0x2f8) = *(undefined4 *)(this + 0x158);
  }
  else {
    (**(code **)(*(long *)prVar5 + 0x88))();
    prVar5 = *(rglSimple_button **)(this + 0x3c0);
  }
  set_enabled_text(this,prVar5);
  prVar5 = *(rglSimple_button **)(this + 0x3c8);
  if (*(code **)(*(long *)prVar5 + 0x88) == rglWidget_base::set_value_i) {
    *(undefined4 *)(prVar5 + 0x2f8) = *(undefined4 *)(this + 0x15c);
  }
  else {
    (**(code **)(*(long *)prVar5 + 0x88))();
    prVar5 = *(rglSimple_button **)(this + 0x3c8);
  }
  set_enabled_text(this,prVar5);
  prVar5 = *(rglSimple_button **)(this + 0x3d0);
  if (*(code **)(*(long *)prVar5 + 0x88) == rglWidget_base::set_value_i) {
    *(undefined4 *)(prVar5 + 0x2f8) = *(undefined4 *)(this + 0x150);
  }
  else {
    (**(code **)(*(long *)prVar5 + 0x88))();
    prVar5 = *(rglSimple_button **)(this + 0x3d0);
  }
  set_enabled_text(this,prVar5);
  prVar5 = *(rglSimple_button **)(this + 0x3d8);
  if (*(code **)(*(long *)prVar5 + 0x88) == rglWidget_base::set_value_i) {
    *(undefined4 *)(prVar5 + 0x2f8) = *(undefined4 *)(this + 0x154);
  }
  else {
    (**(code **)(*(long *)prVar5 + 0x88))();
    prVar5 = *(rglSimple_button **)(this + 0x3d8);
  }
  set_enabled_text(this,prVar5);
  iVar4 = 0;
  iVar3 = 2;
  piVar2 = &DAT_0142d404;
  while (*(int *)(this + 0x184) != iVar3) {
    iVar4 = iVar4 + 1;
    if (7 < iVar4) goto LAB_00f049e7;
    iVar3 = *piVar2;
    piVar2 = piVar2 + 1;
  }
  if (iVar4 != -1) {
    (**(code **)(**(long **)(this + 0x3e0) + 0x88))();
  }
LAB_00f049e7:
  (**(code **)(**(long **)(this + 1000) + 0x88))();
  pcVar1 = *(code **)(**(long **)(this + 0x310) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(float *)((long)*(long **)(this + 0x310) + 0x304) = (*(float *)(this + 0x160) - 140.0) / 700.0;
  }
  else {
    (*pcVar1)();
  }
  pcVar1 = *(code **)(**(long **)(this + 0x318) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(float *)((long)*(long **)(this + 0x318) + 0x304) = (*(float *)(this + 0x164) - 140.0) / 700.0;
  }
  else {
    (*pcVar1)();
  }
  pcVar1 = *(code **)(**(long **)(this + 800) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(float *)((long)*(long **)(this + 800) + 0x304) = (*(float *)(this + 0x168) - 10.0) / 100.0;
  }
  else {
    (*pcVar1)();
  }
  pcVar1 = *(code **)(**(long **)(this + 0x328) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(undefined4 *)((long)*(long **)(this + 0x328) + 0x304) = *(undefined4 *)(this + 0x16c);
  }
  else {
    (*pcVar1)();
  }
  pcVar1 = *(code **)(**(long **)(this + 0x330) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(float *)((long)*(long **)(this + 0x330) + 0x304) = (float)*(int *)(this + 0x174) / 100.0;
  }
  else {
    (*pcVar1)();
  }
  pcVar1 = *(code **)(**(long **)(this + 0x338) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(undefined4 *)((long)*(long **)(this + 0x338) + 0x304) = *(undefined4 *)(this + 0x170);
  }
  else {
    (*pcVar1)();
  }
  update_random_seed_box(this,0);
  update_random_seed_box(this,1);
  update_random_seed_box(this,2);
  return;
}

