// Server_network::process_send_message_all_event(int const&, rglString const&)  Linux 0xea2f10

/* Server_network::process_send_message_all_event(int const&, rglString const&) */

void __thiscall
Server_network::process_send_message_all_event(Server_network *this,int *param_1,rglString *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  rglString *prVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  Network_player *this_00;
  long in_FS_OFFSET;
  bool local_76d;
  int local_76c;
  rglString local_768 [160];
  rglString local_6c8 [160];
  rglString local_628 [20];
  uint local_614;
  rglString local_588 [160];
  rglString local_4e8 [160];
  rglString local_448 [20];
  uint local_434;
  rglString local_3a8 [160];
  rglString local_308 [160];
  rglString local_268 [552];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_768,"");
  if ((&DAT_03127304)[(long)*param_1 * 0x40f2] == 2) {
    rglString::rglString(local_6c8,"*");
                    /* try { // try from 00ea3300 to 00ea3304 has its CatchHandler @ 00ea3500 */
    rglString::append(local_768,local_6c8);
    rglString::~rglString(local_6c8);
                    /* try { // try from 00ea331f to 00ea3323 has its CatchHandler @ 00ea3524 */
    rglString::rglString(local_628,"ui_capital_spec");
    if (local_614 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar8 = 0;
      do {
                    /* try { // try from 00ea334f to 00ea3424 has its CatchHandler @ 00ea34ee */
        pcVar3 = (char *)rglString::operator[](local_628,uVar8);
        uVar8 = uVar8 + 1;
        uVar6 = ((int)*pcVar3 + uVar6 * 0x3b) % 0xdf3;
      } while (uVar8 < local_614);
    }
    uVar4 = (ulong)uVar6;
    lVar5 = (&language_manager)[uVar4 * 3];
    iVar2 = (int)((&DAT_0449f368)[uVar4 * 3] - lVar5 >> 3) * 0x286bca1b;
    if (iVar2 < 1) {
LAB_00ea3493:
                    /* try { // try from 00ea349d to 00ea34b3 has its CatchHandler @ 00ea34ee */
      rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
      rglString::append((rglString *)&DAT_044ddfb8,local_628);
      prVar7 = (rglString *)&DAT_044ddfb8;
    }
    else {
      lVar10 = 0;
      while (cVar1 = rglString::same_as((rglString *)(lVar5 + lVar10),local_628), cVar1 == '\0') {
        lVar10 = lVar10 + 0x98;
        if (((ulong)(iVar2 - 1) + 1) * 0x98 == lVar10) goto LAB_00ea3493;
        lVar5 = (&language_manager)[uVar4 * 3];
      }
      prVar7 = (rglString *)(lVar10 + (&DAT_044b4228)[uVar4 * 3]);
    }
    rglString::append(local_768,prVar7);
    rglString::~rglString(local_628);
                    /* try { // try from 00ea343f to 00ea3443 has its CatchHandler @ 00ea3524 */
    rglString::rglString(local_588,"* ");
                    /* try { // try from 00ea3451 to 00ea3455 has its CatchHandler @ 00ea34cc */
    rglString::append(local_768,local_588);
    rglString::~rglString(local_588);
  }
  else {
    uVar6 = (&DAT_031272fc)[(long)*param_1 * 0x40f2];
    if (((((int)uVar6 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar6)) ||
        (lVar5 = (ulong)(uVar6 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8),
        *(int *)(lVar5 + 8) == 0)) || (*(int *)(lVar5 + 0x34) != 1)) {
                    /* try { // try from 00ea2f90 to 00ea2f94 has its CatchHandler @ 00ea3524 */
      rglString::rglString(local_4e8,"*");
                    /* try { // try from 00ea2fa2 to 00ea2fa6 has its CatchHandler @ 00ea352e */
      rglString::append(local_768,local_4e8);
      rglString::~rglString(local_4e8);
                    /* try { // try from 00ea2fc1 to 00ea2fc5 has its CatchHandler @ 00ea3524 */
      rglString::rglString(local_448,"ui_capital_dead");
      if (local_434 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        uVar8 = 0;
        do {
                    /* try { // try from 00ea2fef to 00ea30c4 has its CatchHandler @ 00ea3540 */
          pcVar3 = (char *)rglString::operator[](local_448,uVar8);
          uVar8 = uVar8 + 1;
          uVar6 = ((int)*pcVar3 + uVar6 * 0x3b) % 0xdf3;
        } while (uVar8 < local_434);
      }
      uVar4 = (ulong)uVar6;
      lVar5 = (&language_manager)[uVar4 * 3];
      iVar2 = (int)((&DAT_0449f368)[uVar4 * 3] - lVar5 >> 3) * 0x286bca1b;
      if (iVar2 < 1) {
LAB_00ea3468:
                    /* try { // try from 00ea3472 to 00ea3488 has its CatchHandler @ 00ea3540 */
        rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
        rglString::append((rglString *)&DAT_044ddfb8,local_448);
        prVar7 = (rglString *)&DAT_044ddfb8;
      }
      else {
        lVar10 = 0;
        while (cVar1 = rglString::same_as((rglString *)(lVar5 + lVar10),local_448), cVar1 == '\0') {
          lVar10 = lVar10 + 0x98;
          if (((ulong)(iVar2 - 1) + 1) * 0x98 == lVar10) goto LAB_00ea3468;
          lVar5 = (&language_manager)[uVar4 * 3];
        }
        prVar7 = (rglString *)(lVar10 + (&DAT_044b4228)[uVar4 * 3]);
      }
      rglString::append(local_768,prVar7);
      rglString::~rglString(local_448);
                    /* try { // try from 00ea30df to 00ea30e3 has its CatchHandler @ 00ea3524 */
      rglString::rglString(local_3a8,"* ");
                    /* try { // try from 00ea30f1 to 00ea30f5 has its CatchHandler @ 00ea3512 */
      rglString::append(local_768,local_3a8);
      rglString::~rglString(local_3a8);
    }
  }
                    /* try { // try from 00ea3110 to 00ea3114 has its CatchHandler @ 00ea3524 */
  rglString::rglString(local_308,"[");
                    /* try { // try from 00ea3122 to 00ea3126 has its CatchHandler @ 00ea3552 */
  rglString::append(local_768,local_308);
  rglString::~rglString(local_308);
                    /* try { // try from 00ea314a to 00ea3160 has its CatchHandler @ 00ea3524 */
  rglString::append(local_768,(rglString *)(&DAT_03127130 + (long)*param_1 * 0x103c8));
  rglString::rglString(local_268,"] ");
                    /* try { // try from 00ea316e to 00ea3172 has its CatchHandler @ 00ea3567 */
  rglString::append(local_768,local_268);
  rglString::~rglString(local_268);
                    /* try { // try from 00ea3188 to 00ea32f2 has its CatchHandler @ 00ea3524 */
  rglString::append(local_768,param_2);
  cVar1 = can_view_message(this,param_1,&DAT_03117f10);
  if ((cVar1 != '\0') && ((&DAT_03127318)[(long)*param_1 * 0x103c8] == '\0')) {
    local_76d = true;
    local_76c = -0x333334;
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,local_768,&local_76c,&local_76d);
  }
  if (basic_game._32304_4_ != 1) {
    MPL_event::MPL_event((MPL_event *)local_268);
    Network_manager::get_send_message_all_server_event
              ((Network_manager *)&network_manager,(MPL_event *)local_268,param_1,param_2);
    local_76c = 1;
    this_00 = (Network_player *)&DAT_03128340;
    iVar2 = 2;
    do {
      iVar9 = iVar2;
      cVar1 = can_view_message(this,param_1,&local_76c);
      if (cVar1 != '\0') {
        Network_player::add_event_to_send(this_00,(MPL_event *)local_268);
      }
      this_00 = this_00 + 0x103c8;
      iVar2 = iVar9 + 1;
      local_76c = iVar9;
    } while (iVar9 + 1 != 0xfb);
  }
  rglString::~rglString(local_768);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

