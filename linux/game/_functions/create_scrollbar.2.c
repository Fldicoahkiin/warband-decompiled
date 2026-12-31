// create_scrollbar(rglContainer_widget*, rglString const&)  Linux 0xee4890

/* create_scrollbar(rglContainer_widget*, rglString const&) */

rglScrollbar_widget * create_scrollbar(rglContainer_widget *param_1,rglString *param_2)

{
  rglScrollbar_widget *this;
  long in_FS_OFFSET;
  rglString arStack_3d8 [160];
  rglString local_338 [160];
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x6c0);
                    /* try { // try from 00ee48c4 to 00ee48c8 has its CatchHandler @ 00ee4ad3 */
  rglScrollbar_widget::rglScrollbar_widget(this);
  rglString::rglString(local_b8,"scrollbar_new_dark");
                    /* try { // try from 00ee48e8 to 00ee48ec has its CatchHandler @ 00ee4ad1 */
  rglString::rglString(local_158,"scrollbar_new_mid");
                    /* try { // try from 00ee48fa to 00ee48fe has its CatchHandler @ 00ee4acc */
  rglString::rglString(local_1f8,"scrollbar_new_light");
                    /* try { // try from 00ee490c to 00ee4910 has its CatchHandler @ 00ee4ac7 */
  rglString::rglString(local_298,"slidebar_new_dark");
                    /* try { // try from 00ee491e to 00ee4922 has its CatchHandler @ 00ee4ac2 */
  rglString::rglString(local_338,"slidebar_new_mid");
                    /* try { // try from 00ee492b to 00ee492f has its CatchHandler @ 00ee4abd */
  rglString::rglString(arStack_3d8,"slidebar_new_light");
  *(undefined4 *)(this + 0x314) = 0x3e96a162;
                    /* try { // try from 00ee4944 to 00ee49ac has its CatchHandler @ 00ee4a69 */
  rglString::operator=((rglString *)(this + 0x318),arStack_3d8);
  rglString::operator=((rglString *)(this + 0x3b0),local_338);
  rglString::operator=((rglString *)(this + 0x448),local_298);
  rglString::operator=((rglString *)(this + 0x4e0),local_1f8);
  rglString::operator=((rglString *)(this + 0x578),local_158);
  rglString::operator=((rglString *)(this + 0x610),local_b8);
  rglString::~rglString(arStack_3d8);
  rglString::~rglString(local_338);
  rglString::~rglString(local_298);
  rglString::~rglString(local_1f8);
  rglString::~rglString(local_158);
  rglString::~rglString(local_b8);
  *(undefined4 *)(this + 0x6a8) = 1;
  rglString::rglString(local_b8,param_2);
                    /* try { // try from 00ee4a1b to 00ee4a1f has its CatchHandler @ 00ee4a64 */
  FUN_00ebb570(this,local_b8);
  rglString::~rglString(local_b8);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

