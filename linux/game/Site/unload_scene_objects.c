// Site::unload_scene_objects()  Linux 0x10df130

/* Site::unload_scene_objects() */

void __thiscall Site::unload_scene_objects(Site *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long in_FS_OFFSET;
  rglString local_2c0 [152];
  undefined4 local_228;
  Site local_224;
  undefined4 local_220;
  Site local_21c;
  rglString local_218 [160];
  undefined **local_178;
  rglString local_170 [152];
  undefined4 local_d8;
  Site local_d4;
  undefined4 local_d0;
  Site local_cc;
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x340] != (Site)0x0) {
    puVar1 = *(undefined8 **)(this + 0x3d0);
    puVar2 = *(undefined8 **)(this + 0x3d8);
    *(undefined8 *)(this + 0x3d0) = 0;
    *(undefined8 *)(this + 0x3d8) = 0;
    *(undefined8 *)(this + 0x3e0) = 0;
                    /* try { // try from 010df1bf to 010df1c3 has its CatchHandler @ 010df397 */
    rglString::rglString(local_2c0);
                    /* try { // try from 010df1cc to 010df1d0 has its CatchHandler @ 010df3b4 */
    rglString::rglString(local_218);
    local_228 = 0;
    local_224 = (Site)0x0;
    local_220 = 0;
    local_21c = (Site)0x1;
                    /* try { // try from 010df20b to 010df259 has its CatchHandler @ 010df3db */
    rglString::operator=((rglString *)(this + 0x8138),local_2c0);
    *(undefined4 *)(this + 0x81d0) = local_228;
    this[0x81d4] = local_224;
    *(undefined4 *)(this + 0x81d8) = local_220;
    this[0x81dc] = local_21c;
    rglString::operator=((rglString *)(this + 0x81e0),local_218);
    rglString::~rglString(local_218);
    rglString::~rglString(local_2c0);
    local_178 = &PTR_clear_0141bc48;
                    /* try { // try from 010df28d to 010df291 has its CatchHandler @ 010df402 */
    rglString::rglString(local_170);
                    /* try { // try from 010df29a to 010df29e has its CatchHandler @ 010df404 */
    rglString::rglString(local_c8);
    local_d8 = 0;
    local_d4 = (Site)0x0;
    local_d0 = 0;
    local_178 = &PTR_clear_0142e970;
    local_cc = (Site)0x1;
                    /* try { // try from 010df2e0 to 010df32e has its CatchHandler @ 010df419 */
    rglString::operator=((rglString *)(this + 0x7ff0),local_170);
    *(undefined4 *)(this + 0x8088) = local_d8;
    this[0x808c] = local_d4;
    *(undefined4 *)(this + 0x8090) = local_d0;
    this[0x8094] = local_cc;
    rglString::operator=((rglString *)(this + 0x8098),local_c8);
    local_178 = &PTR_clear_0141bc48;
    rglString::~rglString(local_c8);
    rglString::~rglString(local_170);
    this[0x340] = (Site)0x0;
    for (puVar3 = puVar1; puVar3 != puVar2; puVar3 = puVar3 + 0x57) {
      (**(code **)*puVar3)(puVar3);
    }
    if (puVar1 != (undefined8 *)0x0) {
      ::operator_delete(puVar1);
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

