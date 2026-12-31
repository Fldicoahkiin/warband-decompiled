// rglTable_string_cell::set_value(rglString const&)  Linux 0xedc740

/* rglTable_string_cell::set_value(rglString const&) */

void __thiscall rglTable_string_cell::set_value(rglTable_string_cell *this,rglString *param_1)

{
  bool bVar1;
  rglFont *prVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float local_34c;
  int local_340;
  int local_33c;
  rglString local_338 [160];
  rglString local_298 [20];
  int local_284;
  rglString local_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::operator=((rglString *)(this + 0x318),param_1);
  if (*(code **)(*(long *)this + 0x1e8) == get_value_text) {
    rglString::rglString(local_338,(rglString *)(this + 0x318));
  }
  else {
    (**(code **)(*(long *)this + 0x1e8))(local_338,this);
  }
                    /* try { // try from 00edc7a1 to 00edc7a5 has its CatchHandler @ 00edca60 */
  rglString::rglString(local_298,local_338);
  if (*(code **)(*(long *)this + 0x1a8) == rglWidget_base::get_text_width) {
    if (*(rglFont **)(this + 0x228) == (rglFont *)0x0) {
                    /* try { // try from 00edca42 to 00edca46 has its CatchHandler @ 00edca51 */
      FUN_00ebb4d0(*(float *)(this + 0x2d0),rgl_default_font,this + 0x230);
    }
    else {
                    /* try { // try from 00edc7db to 00edc8d5 has its CatchHandler @ 00edca51 */
      FUN_00ebb4d0(*(float *)(this + 0x2d0),*(rglFont **)(this + 0x228),this + 0x230);
    }
    prVar2 = *(rglFont **)(this + 0x228);
  }
  else {
                    /* try { // try from 00edc9fb to 00edca28 has its CatchHandler @ 00edca51 */
    (**(code **)(*(long *)this + 0x1a8))(this);
    prVar2 = *(rglFont **)(this + 0x228);
  }
  if (prVar2 == (rglFont *)0x0) {
    local_34c = FUN_00ebb4d0(*(float *)(this + 0x2d0),rgl_default_font,local_298);
  }
  else {
    local_34c = FUN_00ebb4d0(*(float *)(this + 0x2d0),prVar2,local_298);
  }
  bVar1 = false;
  fVar3 = *(float *)(this + 0x1b4);
  fVar4 = local_34c + *(float *)(this + 0x2c8);
  if (fVar3 < fVar4) {
    rglString::rglString(local_b8,"...");
                    /* try { // try from 00edc9c6 to 00edc9ca has its CatchHandler @ 00edca5b */
    rglString::append(local_298,local_b8);
    bVar1 = true;
    rglString::~rglString(local_b8);
    fVar3 = *(float *)(this + 0x1b4);
    fVar4 = local_34c + *(float *)(this + 0x2c8);
  }
  while ((fVar3 < fVar4 && (4 < local_284))) {
    local_33c = local_284 + -4;
    local_340 = 0;
    rglString::get_substring(local_158,local_298,&local_340,&local_33c);
                    /* try { // try from 00edc8e6 to 00edc8ea has its CatchHandler @ 00edca65 */
    rglString::operator=(local_298,local_158);
    rglString::~rglString(local_158);
                    /* try { // try from 00edc905 to 00edc909 has its CatchHandler @ 00edca51 */
    rglString::rglString(local_1f8,"...");
                    /* try { // try from 00edc91a to 00edc91e has its CatchHandler @ 00edca56 */
    rglString::append(local_298,local_1f8);
    rglString::~rglString(local_1f8);
    prVar2 = *(rglFont **)(this + 0x228);
    if (*(rglFont **)(this + 0x228) == (rglFont *)0x0) {
      prVar2 = rgl_default_font;
    }
                    /* try { // try from 00edc948 to 00edc9b5 has its CatchHandler @ 00edca51 */
    local_34c = FUN_00ebb4d0(*(float *)(this + 0x2d0),prVar2,local_298);
    fVar3 = *(float *)(this + 0x1b4);
    fVar4 = local_34c + *(float *)(this + 0x2c8);
  }
  if (bVar1) {
    if (fVar3 < local_34c) {
      (**(code **)(*(long *)this + 0x198))(this,local_338);
    }
    else {
      (**(code **)(*(long *)this + 0x198))(this,local_298);
    }
  }
  else {
    (**(code **)(*(long *)this + 0x198))(this,local_338);
  }
  rglString::~rglString(local_298);
  rglString::~rglString(local_338);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

