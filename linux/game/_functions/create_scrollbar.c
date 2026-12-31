// create_scrollbar(rglContainer_widget*, float, float, float, float)  Linux 0xee45e0

/* create_scrollbar(rglContainer_widget*, float, float, float, float) */

rglScrollbar_widget *
create_scrollbar(rglContainer_widget *param_1,float param_2,float param_3,float param_4,
                float param_5)

{
  rglScrollbar_widget *this;
  long in_FS_OFFSET;
  rglString local_3d8 [160];
  rglString local_338 [160];
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [160];
  float local_b8;
  float local_b4;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x6c0);
                    /* try { // try from 00ee4626 to 00ee462a has its CatchHandler @ 00ee4870 */
  rglScrollbar_widget::rglScrollbar_widget(this);
  rglString::rglString((rglString *)&local_b8,"scrollbar_new_dark");
                    /* try { // try from 00ee464a to 00ee464e has its CatchHandler @ 00ee486b */
  rglString::rglString(local_158,"scrollbar_new_mid");
                    /* try { // try from 00ee465c to 00ee4660 has its CatchHandler @ 00ee4866 */
  rglString::rglString(local_1f8,"scrollbar_new_light");
                    /* try { // try from 00ee466e to 00ee4672 has its CatchHandler @ 00ee4861 */
  rglString::rglString(local_298,"slidebar_new_dark");
                    /* try { // try from 00ee4680 to 00ee4684 has its CatchHandler @ 00ee4809 */
  rglString::rglString(local_338,"slidebar_new_mid");
                    /* try { // try from 00ee468f to 00ee4693 has its CatchHandler @ 00ee4804 */
  rglString::rglString(local_3d8,"slidebar_new_light");
  *(undefined4 *)(this + 0x314) = 0x3e96a162;
                    /* try { // try from 00ee46aa to 00ee4712 has its CatchHandler @ 00ee47ff */
  rglString::operator=((rglString *)(this + 0x318),local_3d8);
  rglString::operator=((rglString *)(this + 0x3b0),local_338);
  rglString::operator=((rglString *)(this + 0x448),local_298);
  rglString::operator=((rglString *)(this + 0x4e0),local_1f8);
  rglString::operator=((rglString *)(this + 0x578),local_158);
  rglString::operator=((rglString *)(this + 0x610),(rglString *)&local_b8);
  rglString::~rglString(local_3d8);
  rglString::~rglString(local_338);
  rglString::~rglString(local_298);
  rglString::~rglString(local_1f8);
  rglString::~rglString(local_158);
  rglString::~rglString((rglString *)&local_b8);
  *(undefined4 *)(this + 0x6a8) = 1;
  local_b8 = param_2;
  local_b4 = param_3;
  rglWidget_base::set_position((rglWidget_base *)this,(rglVec2 *)&local_b8);
  local_b8 = param_4;
  local_b4 = param_5;
  (**(code **)(*(long *)this + 0xf0))(this,&local_b8);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

