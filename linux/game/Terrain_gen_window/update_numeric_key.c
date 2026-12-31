// Terrain_gen_window::update_numeric_key()  Linux 0xf04fb0

/* Terrain_gen_window::update_numeric_key() */

void __thiscall Terrain_gen_window::update_numeric_key(Terrain_gen_window *this)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  uint *puVar5;
  uint uVar6;
  long in_FS_OFFSET;
  rglString arStack_178 [160];
  rglString local_d8 [159];
  char local_39;
  char local_38 [8];
  undefined1 local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  set_terrain_params(this);
  rglString::rglString(arStack_178);
                    /* try { // try from 00f04fe6 to 00f0504c has its CatchHandler @ 00f050b2 */
  rglString::operator=(arStack_178,"0x");
  puVar5 = &DAT_0215bb74;
  do {
    pcVar2 = local_38 + 7;
    uVar6 = *puVar5;
    do {
      cVar1 = (char)(uVar6 & 0xf);
      cVar4 = cVar1 + 'W';
      if ((uVar6 & 0xf) < 10) {
        cVar4 = cVar1 + '0';
      }
      pcVar3 = pcVar2 + -1;
      *pcVar2 = cVar4;
      pcVar2 = pcVar3;
      uVar6 = uVar6 >> 4;
    } while (pcVar3 != &local_39);
    local_30 = 0;
    rglString::rglString(local_d8,local_38);
                    /* try { // try from 00f05058 to 00f0505c has its CatchHandler @ 00f050bc */
    rglString::append(arStack_178,local_d8);
    puVar5 = puVar5 + -1;
    rglString::~rglString(local_d8);
  } while (puVar5 != (uint *)(ground_specs + 0x83c));
                    /* try { // try from 00f05085 to 00f0508a has its CatchHandler @ 00f050b2 */
  (**(code **)(**(long **)(this + 0x2f8) + 0x198))(*(long **)(this + 0x2f8),arStack_178);
  rglString::~rglString(arStack_178);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

