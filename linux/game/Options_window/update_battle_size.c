// Options_window::update_battle_size()  Linux 0xf03080

/* Options_window::update_battle_size() */

void __thiscall Options_window::update_battle_size(Options_window *this)

{
  code *pcVar1;
  undefined4 uVar2;
  long in_FS_OFFSET;
  float fVar3;
  float __x;
  rglString local_108 [160];
  char local_68 [72];
  long local_20;
  
  uVar2 = module_ini_options._588_4_;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  __x = (float)(int)(module_ini_options._592_4_ - module_ini_options._588_4_) *
        (float)rgl_config._132_4_;
  fVar3 = floorf(__x);
  rgl_snprintf(local_68,0x40,"%d",uVar2 + (int)fVar3 + (uint)(0.5 < __x - fVar3));
  pcVar1 = *(code **)(**(long **)(this + 0x168) + 0x198);
  rglString::rglString(local_108,local_68);
                    /* try { // try from 00f03130 to 00f03131 has its CatchHandler @ 00f0315e */
  (*pcVar1)(*(undefined8 *)(this + 0x168),local_108);
  rglString::~rglString(local_108);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

