// Statement_block::create_debug_text(long long const*, int, bool, int&, int&)  Linux 0x1029f40

/* Statement_block::create_debug_text(long long const*, int, bool, int&, int&) */

longlong *
Statement_block::create_debug_text
          (longlong *param_1,int param_2,bool param_3,int *param_4,int *param_5)

{
  rglString *this;
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined7 in_register_00000011;
  undefined4 in_register_00000034;
  long *plVar4;
  int *in_R9;
  int iVar5;
  uint uVar6;
  long in_FS_OFFSET;
  int *in_stack_00000008;
  int local_7a4;
  int local_7a0;
  int local_79c;
  int local_798;
  int local_794;
  int local_790;
  int local_78c;
  rglString local_788 [160];
  rglString local_6e8 [160];
  rglString local_648 [160];
  rglString local_5a8 [160];
  rglString local_508 [160];
  rglString local_468 [20];
  int local_454;
  rglString local_3c8 [160];
  rglString local_328 [160];
  rglString local_288 [20];
  int local_274;
  rglString local_1e8 [20];
  int local_1d4;
  rglString local_148 [160];
  char local_a8 [104];
  long local_40;
  
  plVar4 = (long *)CONCAT44(in_register_00000034,param_2);
  iVar3 = (int)param_4;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = (rglString *)(cur_game + 0x19598);
  rglString::rglString((rglString *)param_1);
                    /* try { // try from 01029fa9 to 01029fad has its CatchHandler @ 0102a5fb */
  rglString::rglString(local_788,"\"");
  local_78c = *(int *)((long)plVar4 + 0x24);
  local_794 = CONCAT31(local_794._1_3_,0x20);
                    /* try { // try from 01029fc8 to 01029fed has its CatchHandler @ 0102a5f6 */
  local_790 = rglString::search_char((rglString *)(plVar4 + 2),(char *)&local_794,0);
  local_790 = local_790 + 1;
  rglString::get_substring((int *)local_6e8,(int *)(plVar4 + 2));
                    /* try { // try from 01029ffb to 01029fff has its CatchHandler @ 0102a5e4 */
  rglString::append(local_788,local_6e8);
  rglString::~rglString(local_6e8);
                    /* try { // try from 0102a01a to 0102a01e has its CatchHandler @ 0102a5f6 */
  rglString::rglString(local_648,"\"");
                    /* try { // try from 0102a02c to 0102a030 has its CatchHandler @ 0102a650 */
  rglString::append(local_788,local_648);
  rglString::~rglString(local_648);
                    /* try { // try from 0102a048 to 0102a05d has its CatchHandler @ 0102a5f6 */
  iVar1 = rglString::search_string(this,local_788,0);
  rglString::rglString(local_5a8);
  if (iVar1 < 1) goto LAB_0102a4c8;
  local_7a4 = iVar1;
  if (iVar3 < 1) {
    if (iVar1 != 1) goto LAB_0102a0d3;
  }
  else {
    iVar5 = 0;
    do {
      if (1 < iVar1) {
                    /* try { // try from 0102a093 to 0102a097 has its CatchHandler @ 0102a648 */
        rglString::rglString(local_508,"),");
                    /* try { // try from 0102a0a6 to 0102a0aa has its CatchHandler @ 0102a633 */
        iVar1 = rglString::search_string(this,local_508,iVar1);
        iVar1 = iVar1 + 2;
        rglString::~rglString(local_508);
        local_7a4 = iVar1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar3 != iVar5);
    if (1 < iVar1) {
LAB_0102a0d3:
      local_78c = CONCAT31(local_78c._1_3_,0x28);
                    /* try { // try from 0102a0e3 to 0102a10b has its CatchHandler @ 0102a648 */
      iVar1 = rglString::search_char(this,(char *)&local_78c,iVar1);
      iVar1 = iVar1 + 1;
      local_7a4 = iVar1;
    }
    if (iVar1 < 1) goto LAB_0102a4c8;
  }
  rglString::rglString(local_468,"),");
                    /* try { // try from 0102a11a to 0102a11e has its CatchHandler @ 0102a605 */
  local_79c = rglString::search_string(this,local_468,iVar1);
  rglString::~rglString(local_468);
  if (-1 < local_79c) {
    *in_R9 = local_7a4;
    *in_stack_00000008 = local_79c;
                    /* try { // try from 0102a163 to 0102a167 has its CatchHandler @ 0102a648 */
    rglString::get_substring((int *)local_468,(int *)this);
                    /* try { // try from 0102a175 to 0102a179 has its CatchHandler @ 0102a60a */
    rglString::rglString(local_3c8," = ");
                    /* try { // try from 0102a18c to 0102a190 has its CatchHandler @ 0102a60c */
    iVar1 = rglString::search_string(local_468,local_3c8,0);
    rglString::~rglString(local_3c8);
    while (-1 < iVar1) {
      local_78c._1_3_ = (undefined3)((uint)local_78c >> 8);
      local_78c = CONCAT31(local_78c._1_3_,0x2c);
                    /* try { // try from 0102a1c5 to 0102a1fa has its CatchHandler @ 0102a60a */
      iVar5 = rglString::search_char(local_468,(char *)&local_78c,iVar1);
      if (iVar5 < 0) {
        iVar5 = local_454;
      }
      rglString::delete_range(local_468,iVar1,iVar5 - iVar1);
      rglString::rglString(local_328," = ");
                    /* try { // try from 0102a20d to 0102a211 has its CatchHandler @ 0102a61e */
      iVar1 = rglString::search_string(local_468,local_328,0);
      rglString::~rglString(local_328);
    }
                    /* try { // try from 0102a237 to 0102a291 has its CatchHandler @ 0102a60a */
    rglString::operator=(local_5a8,local_468);
    local_78c = CONCAT31(local_78c._1_3_,0x2c);
    local_798 = rglString::search_char(local_468,(char *)&local_78c,0);
    if (-1 < local_798) {
      local_790 = local_798 + 1;
      local_78c = local_454;
      rglString::get_substring((int *)local_288,(int *)local_468);
                    /* try { // try from 0102a2a2 to 0102a2a6 has its CatchHandler @ 0102a5e2 */
      rglString::operator=(local_468,local_288);
      rglString::~rglString(local_288);
      local_794 = 0;
      iVar1 = local_798 + 1;
      while( true ) {
        local_78c = CONCAT31(local_78c._1_3_,0x2c);
                    /* try { // try from 0102a3bc to 0102a3f3 has its CatchHandler @ 0102a60a */
        local_798 = rglString::search_char(local_468,(char *)&local_78c,0);
        if ((local_798 < 1) && (local_798 = local_454, local_454 < 1)) break;
        local_78c = 0;
        rglString::get_substring((int *)local_288,(int *)local_468);
        if (local_798 + 1 < local_454) {
          local_78c = local_454;
          local_790 = local_798 + 1;
                    /* try { // try from 0102a42c to 0102a430 has its CatchHandler @ 0102a5dd */
          rglString::get_substring((int *)local_1e8,(int *)local_468);
                    /* try { // try from 0102a441 to 0102a445 has its CatchHandler @ 0102a5db */
          rglString::operator=(local_468,local_1e8);
          rglString::~rglString(local_1e8);
        }
        else {
          rglString::operator=(local_468,"");
        }
                    /* try { // try from 0102a45b to 0102a487 has its CatchHandler @ 0102a5dd */
        rglString::trim(local_288);
        if (0 < local_274) {
          uVar6 = 0;
          do {
            while (pcVar2 = (char *)rglString::operator[](local_288,uVar6), *pcVar2 != '-') {
                    /* try { // try from 0102a2e3 to 0102a339 has its CatchHandler @ 0102a5dd */
              pcVar2 = (char *)rglString::operator[](local_288,uVar6);
                    /* try { // try from 0102a52b to 0102a561 has its CatchHandler @ 0102a5dd */
              if ((*pcVar2 < '0') ||
                 (pcVar2 = (char *)rglString::operator[](local_288,uVar6), '9' < *pcVar2)) {
                iVar5 = Operation::evaluate_param
                                  ((Operation *)((long)iVar3 * 0x98 + *plVar4),
                                   (longlong *)CONCAT71(in_register_00000011,param_3),&local_794,
                                   &local_7a0);
                rgl_snprintf(local_a8,100," = %d",iVar5);
                rglString::rglString(local_1e8,local_a8);
                    /* try { // try from 0102a34a to 0102a34e has its CatchHandler @ 0102a5d6 */
                rglString::rglString(local_148,local_a8);
                    /* try { // try from 0102a366 to 0102a36a has its CatchHandler @ 0102a576 */
                rglString::insert(local_5a8,local_798 + iVar1,local_148);
                rglString::~rglString(local_148);
                iVar1 = iVar1 + local_1d4;
                rglString::~rglString(local_1e8);
                goto LAB_0102a38d;
              }
              uVar6 = uVar6 + 1;
              if (local_274 <= (int)uVar6) goto LAB_0102a38d;
            }
            uVar6 = uVar6 + 1;
          } while ((int)uVar6 < local_274);
        }
LAB_0102a38d:
        local_794 = local_794 + 1;
        iVar1 = iVar1 + 1 + local_798;
        rglString::~rglString(local_288);
      }
    }
    rglString::~rglString(local_468);
  }
LAB_0102a4c8:
                    /* try { // try from 0102a4d8 to 0102a4dc has its CatchHandler @ 0102a648 */
  rglString::append((rglString *)param_1,local_5a8);
  rglString::~rglString(local_5a8);
  rglString::~rglString(local_788);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

