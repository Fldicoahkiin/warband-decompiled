// Server_network::process_send_message_team_event(int const&, rglString const&)  Linux 0xea27d0

/* Server_network::process_send_message_team_event(int const&, rglString const&) */

void __thiscall
Server_network::process_send_message_team_event
          (Server_network *this,int *param_1,rglString *param_2)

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
                    /* try { // try from 00ea2bc0 to 00ea2bc4 has its CatchHandler @ 00ea2dc0 */
    rglString::append(local_768,local_6c8);
    rglString::~rglString(local_6c8);
                    /* try { // try from 00ea2bdf to 00ea2be3 has its CatchHandler @ 00ea2de4 */
    rglString::rglString(local_628,"ui_capital_spec");
    if (local_614 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar8 = 0;
      do {
                    /* try { // try from 00ea2c0f to 00ea2ce4 has its CatchHandler @ 00ea2dae */
        pcVar3 = (char *)rglString::operator[](local_628,uVar8);
        uVar8 = uVar8 + 1;
        uVar6 = ((int)*pcVar3 + uVar6 * 0x3b) % 0xdf3;
      } while (uVar8 < local_614);
    }
    uVar4 = (ulong)uVar6;
    lVar5 = (&language_manager)[uVar4 * 3];
    iVar2 = (int)((&DAT_0449f368)[uVar4 * 3] - lVar5 >> 3) * 0x286bca1b;
    if (iVar2 < 1) {
LAB_00ea2d53:
                    /* try { // try from 00ea2d5d to 00ea2d73 has its CatchHandler @ 00ea2dae */
      rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
      rglString::append((rglString *)&DAT_044ddfb8,local_628);
      prVar7 = (rglString *)&DAT_044ddfb8;
    }
    else {
      lVar10 = 0;
      while (cVar1 = rglString::same_as((rglString *)(lVar5 + lVar10),local_628), cVar1 == '\0') {
        lVar10 = lVar10 + 0x98;
        if (((ulong)(iVar2 - 1) + 1) * 0x98 == lVar10) goto LAB_00ea2d53;
        lVar5 = (&language_manager)[uVar4 * 3];
      }
      prVar7 = (rglString *)(lVar10 + (&DAT_044b4228)[uVar4 * 3]);
    }
    rglString::append(local_768,prVar7);
    rglString::~rglString(local_628);
                    /* try { // try from 00ea2cff to 00ea2d03 has its CatchHandler @ 00ea2de4 */
    rglString::rglString(local_588,"* ");
                    /* try { // try from 00ea2d11 to 00ea2d15 has its CatchHandler @ 00ea2d8c */
    rglString::append(local_768,local_588);
    rglString::~rglString(local_588);
  }
  else {
    uVar6 = (&DAT_031272fc)[(long)*param_1 * 0x40f2];
    if (((((int)uVar6 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar6)) ||
        (lVar5 = (ulong)(uVar6 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8),
        *(int *)(lVar5 + 8) == 0)) || (*(int *)(lVar5 + 0x34) != 1)) {
                    /* try { // try from 00ea2850 to 00ea2854 has its CatchHandler @ 00ea2de4 */
      rglString::rglString(local_4e8,"*");
                    /* try { // try from 00ea2862 to 00ea2866 has its CatchHandler @ 00ea2dee */
      rglString::append(local_768,local_4e8);
      rglString::~rglString(local_4e8);
                    /* try { // try from 00ea2881 to 00ea2885 has its CatchHandler @ 00ea2de4 */
      rglString::rglString(local_448,"ui_capital_dead");
      if (local_434 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        uVar8 = 0;
        do {
                    /* try { // try from 00ea28af to 00ea2984 has its CatchHandler @ 00ea2e00 */
          pcVar3 = (char *)rglString::operator[](local_448,uVar8);
          uVar8 = uVar8 + 1;
          uVar6 = ((int)*pcVar3 + uVar6 * 0x3b) % 0xdf3;
        } while (uVar8 < local_434);
      }
      uVar4 = (ulong)uVar6;
      lVar5 = (&language_manager)[uVar4 * 3];
      iVar2 = (int)((&DAT_0449f368)[uVar4 * 3] - lVar5 >> 3) * 0x286bca1b;
      if (iVar2 < 1) {
LAB_00ea2d28:
                    /* try { // try from 00ea2d32 to 00ea2d48 has its CatchHandler @ 00ea2e00 */
        rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
        rglString::append((rglString *)&DAT_044ddfb8,local_448);
        prVar7 = (rglString *)&DAT_044ddfb8;
      }
      else {
        lVar10 = 0;
        while (cVar1 = rglString::same_as((rglString *)(lVar5 + lVar10),local_448), cVar1 == '\0') {
          lVar10 = lVar10 + 0x98;
          if (((ulong)(iVar2 - 1) + 1) * 0x98 == lVar10) goto LAB_00ea2d28;
          lVar5 = (&language_manager)[uVar4 * 3];
        }
        prVar7 = (rglString *)(lVar10 + (&DAT_044b4228)[uVar4 * 3]);
      }
      rglString::append(local_768,prVar7);
      rglString::~rglString(local_448);
                    /* try { // try from 00ea299f to 00ea29a3 has its CatchHandler @ 00ea2de4 */
      rglString::rglString(local_3a8,"* ");
                    /* try { // try from 00ea29b1 to 00ea29b5 has its CatchHandler @ 00ea2dd2 */
      rglString::append(local_768,local_3a8);
      rglString::~rglString(local_3a8);
    }
  }
                    /* try { // try from 00ea29d0 to 00ea29d4 has its CatchHandler @ 00ea2de4 */
  rglString::rglString(local_308,"[");
                    /* try { // try from 00ea29e2 to 00ea29e6 has its CatchHandler @ 00ea2e12 */
  rglString::append(local_768,local_308);
  rglString::~rglString(local_308);
                    /* try { // try from 00ea2a0a to 00ea2a20 has its CatchHandler @ 00ea2de4 */
  rglString::append(local_768,(rglString *)(&DAT_03127130 + (long)*param_1 * 0x103c8));
  rglString::rglString(local_268,"] ");
                    /* try { // try from 00ea2a2e to 00ea2a32 has its CatchHandler @ 00ea2e27 */
  rglString::append(local_768,local_268);
  rglString::~rglString(local_268);
                    /* try { // try from 00ea2a48 to 00ea2bb2 has its CatchHandler @ 00ea2de4 */
  rglString::append(local_768,param_2);
  cVar1 = can_view_team_message(this,param_1,&DAT_03117f10);
  if ((cVar1 != '\0') && ((&DAT_03127318)[(long)*param_1 * 0x103c8] == '\0')) {
    local_76d = true;
    local_76c = -0x777734;
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,local_768,&local_76c,&local_76d);
  }
  if (basic_game._32304_4_ != 1) {
    MPL_event::MPL_event((MPL_event *)local_268);
    Network_manager::get_send_message_team_server_event
              ((Network_manager *)&network_manager,(MPL_event *)local_268,param_1,param_2);
    local_76c = 1;
    this_00 = (Network_player *)&DAT_03128340;
    iVar2 = 2;
    do {
      iVar9 = iVar2;
      cVar1 = can_view_team_message(this,param_1,&local_76c);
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

