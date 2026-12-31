// widget_create_image(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&, float const&)  Linux 0xee2e90

/* widget_create_image(rglContainer_widget*, rglString const&, rglString const&, float const&, float
   const&, float const&, float const&) */

rglWidget_base *
widget_create_image(rglContainer_widget *param_1,rglString *param_2,rglString *param_3,
                   float *param_4,float *param_5,float *param_6,float *param_7)

{
  rglWidget_base *this;
  rglMesh *this_00;
  undefined8 uVar1;
  code *pcVar2;
  long in_FS_OFFSET;
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x318);
                    /* try { // try from 00ee2ee2 to 00ee2ee6 has its CatchHandler @ 00ee30e8 */
  rglWidget_base::rglWidget_base(this);
  if ((((*param_4 == -1.0) && (*param_5 == -1.0)) && (*param_6 == 0.0)) && (*param_7 == 0.0)) {
    rglString::rglString(local_218,"_");
                    /* try { // try from 00ee304f to 00ee3053 has its CatchHandler @ 00ee312e */
    rglString::operator+(local_178,(rglString *)(param_1 + 0x318),local_218);
                    /* try { // try from 00ee3069 to 00ee306d has its CatchHandler @ 00ee3129 */
    rglString::operator+(&local_d8,local_178,param_2);
                    /* try { // try from 00ee3079 to 00ee307d has its CatchHandler @ 00ee30e3 */
    FUN_00ebb570(this,&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString(local_178);
    rglString::~rglString(local_218);
  }
  else {
    local_d8 = *param_4;
    local_d4 = *param_5;
    rglWidget_base::set_position(this,(rglVec2 *)&local_d8);
    local_d8 = *param_6;
    local_d4 = *param_7;
    (**(code **)(*(long *)this + 0xf0))(this,&local_d8);
  }
  if ((*(float *)(this + 0x1b4) == 0.0) && (*(float *)(this + 0x1b8) == 0.0)) {
    pcVar2 = *(code **)(*(long *)this + 0x130);
  }
  else {
    pcVar2 = *(code **)(*(long *)this + 0x120);
  }
  this_00 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,param_3);
  uVar1 = rglMesh::create_copy(this_00);
  (*pcVar2)(this,0,uVar1);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

