// init_game_windows()  Linux 0xebd2f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* init_game_windows() */

void init_game_windows(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  Game_window *pGVar3;
  Game_window *pGVar4;
  Game_window *pGVar5;
  Game_window *pGVar6;
  long lVar7;
  
  pGVar3 = operator_new(0x490);
                    /* try { // try from 00ebd30e to 00ebd312 has its CatchHandler @ 00ebe4c7 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Map_window_01431600;
                    /* try { // try from 00ebd324 to 00ebd328 has its CatchHandler @ 00ebe789 */
  rglString::rglString((rglString *)(pGVar3 + 0x1d8));
                    /* try { // try from 00ebd330 to 00ebd334 has its CatchHandler @ 00ebe776 */
  rglString::rglString((rglString *)(pGVar3 + 0x270));
  *(undefined4 *)(pGVar3 + 0x3dc) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x3e0) = 0;
  *(undefined4 *)(pGVar3 + 0x3e4) = 0;
  *(undefined4 *)(pGVar3 + 0x3ec) = 0;
  *(undefined4 *)(pGVar3 + 0x3f0) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x3f4) = 0;
  *(undefined4 *)(pGVar3 + 0x3fc) = 0;
  *(undefined4 *)(pGVar3 + 0x400) = 0;
  *(undefined4 *)(pGVar3 + 0x404) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x40c) = 0;
  *(undefined4 *)(pGVar3 + 0x410) = 0;
  *(undefined4 *)(pGVar3 + 0x414) = 0;
  pGVar3[0x314] = (Game_window)0x1;
  pGVar3[0x315] = (Game_window)0x0;
  *(undefined4 *)(pGVar3 + 0x41c) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x420) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x428) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x424) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x42c) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x430) = 0x447a0000;
  rglCamera::compute_clip_planes((rglCamera *)(pGVar3 + 0x314));
  pGVar3[0x314] = (Game_window)0x1;
  *(undefined4 *)(pGVar3 + 0x42c) = 0x3e4ccccd;
  *(undefined4 *)(pGVar3 + 0x430) = 0x43960000;
  *(undefined4 *)(pGVar3 + 0x41c) = 0xbdcccccd;
  *(undefined4 *)(pGVar3 + 0x420) = 0x3dcccccd;
  *(undefined4 *)(pGVar3 + 0x428) = 0xbd8f5c29;
  *(undefined4 *)(pGVar3 + 0x424) = 0x3d8f5c29;
  rglCamera::compute_clip_planes((rglCamera *)(pGVar3 + 0x314));
  *(undefined4 *)(pGVar3 + 0x40c) = 0;
  *(undefined4 *)(pGVar3 + 0x410) = 0;
  *(undefined4 *)(pGVar3 + 0x414) = 0x41200000;
  *(undefined4 *)(pGVar3 + 0x43c) = 0;
  *(undefined4 *)(pGVar3 + 0x440) = 0;
  *(undefined4 *)(pGVar3 + 0x444) = 0;
  *(undefined4 *)(pGVar3 + 0x44c) = 0;
  *(undefined4 *)(pGVar3 + 0x450) = 0;
  *(undefined4 *)(pGVar3 + 0x454) = 0;
  *(undefined4 *)(pGVar3 + 0x470) = 0;
  *(undefined4 *)(pGVar3 + 0x474) = 0;
  *(undefined4 *)(pGVar3 + 0x45c) = 0;
  pGVar3[0x1c0] = (Game_window)0x0;
  *(undefined4 *)(pGVar3 + 0x460) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x464) = 0x40a00000;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  pGVar3[0x48c] = (Game_window)0x1;
  DAT_040f3fb0 = pGVar3;
  pGVar3 = operator_new(0x4e0);
                    /* try { // try from 00ebd50d to 00ebd511 has its CatchHandler @ 00ebe771 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Yes_no_window_01431520;
                    /* try { // try from 00ebd523 to 00ebd527 has its CatchHandler @ 00ebe76c */
  rglString::rglString((rglString *)(pGVar3 + 0x1d8));
                    /* try { // try from 00ebd532 to 00ebd536 has its CatchHandler @ 00ebe767 */
  rglString::rglString((rglString *)(pGVar3 + 0x270));
                    /* try { // try from 00ebd541 to 00ebd545 has its CatchHandler @ 00ebe762 */
  rglString::rglString((rglString *)(pGVar3 + 0x318));
                    /* try { // try from 00ebd550 to 00ebd554 has its CatchHandler @ 00ebe75d */
  rglString::rglString((rglString *)(pGVar3 + 0x3b0));
                    /* try { // try from 00ebd55c to 00ebd560 has its CatchHandler @ 00ebe74d */
  rglString::rglString((rglString *)(pGVar3 + 0x448));
  *(undefined8 *)(pGVar3 + 0x1b0) = 0;
  *(undefined8 *)(pGVar3 + 0x1b8) = 0;
  *(undefined8 *)(pGVar3 + 0x1d0) = 0;
  *(undefined8 *)(pGVar3 + 0x308) = 0;
  game_screen = pGVar3;
  pGVar4 = operator_new(0x5d0);
                    /* try { // try from 00ebd5a4 to 00ebd5a8 has its CatchHandler @ 00ebe748 */
  Game_window::Game_window(pGVar4);
  *(undefined ***)pGVar4 = &PTR__Selection_window_014317c0;
                    /* try { // try from 00ebd5bc to 00ebd5c0 has its CatchHandler @ 00ebe743 */
  rglString::rglString((rglString *)(pGVar4 + 0x1a8));
  pGVar3 = pGVar4 + 0x240;
  lVar7 = 5;
  do {
                    /* try { // try from 00ebd5db to 00ebd5df has its CatchHandler @ 00ebe702 */
    rglString::rglString((rglString *)pGVar3);
    lVar7 = lVar7 + -1;
    pGVar3 = pGVar3 + 0x98;
  } while (lVar7 != -1);
  *(undefined4 *)(pGVar4 + 0x198) = 0xffffffff;
  *(undefined4 *)(pGVar4 + 0x19c) = 0;
  DAT_040f3f88 = pGVar4;
  pGVar3 = operator_new(0x200);
                    /* try { // try from 00ebd61c to 00ebd620 has its CatchHandler @ 00ebe6fd */
  Game_window::Game_window(pGVar3);
  uVar2 = rgl_cur_msec;
  *(undefined ***)pGVar3 = &PTR__Initial_window_014316e0;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  *(undefined8 *)(pGVar3 + 0x160) = 0;
  *(undefined8 *)(pGVar3 + 0x168) = 0;
  *(undefined4 *)(pGVar3 + 0x178) = 0;
  *(undefined8 *)(pGVar3 + 0x180) = uVar2;
  *(undefined4 *)(pGVar3 + 0x188) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x170) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 400) = 0;
  _DAT_040f3fa0 = pGVar3;
  pGVar3 = operator_new(0x410);
                    /* try { // try from 00ebd697 to 00ebd69b has its CatchHandler @ 00ebe6f8 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Starting_window_01431f38;
                    /* try { // try from 00ebd6ad to 00ebd6b1 has its CatchHandler @ 00ebe6f3 */
  rglString::rglString((rglString *)(pGVar3 + 0x170));
                    /* try { // try from 00ebd6bc to 00ebd6c0 has its CatchHandler @ 00ebe6ee */
  rglString::rglString((rglString *)(pGVar3 + 0x228));
                    /* try { // try from 00ebd6cb to 00ebd6cf has its CatchHandler @ 00ebe6e9 */
  rglString::rglString((rglString *)(pGVar3 + 0x2c0));
                    /* try { // try from 00ebd6d7 to 00ebd6db has its CatchHandler @ 00ebe6e4 */
  rglString::rglString((rglString *)(pGVar3 + 0x358));
  DAT_040f3f90 = pGVar3;
  pGVar3 = operator_new(0x370);
                    /* try { // try from 00ebd6f3 to 00ebd6f7 has its CatchHandler @ 00ebe6df */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Loading_window_01431670;
                    /* try { // try from 00ebd709 to 00ebd70d has its CatchHandler @ 00ebe6da */
  rglString::rglString((rglString *)(pGVar3 + 0x188));
                    /* try { // try from 00ebd718 to 00ebd71c has its CatchHandler @ 00ebe6d5 */
  rglString::rglString((rglString *)(pGVar3 + 0x220));
                    /* try { // try from 00ebd724 to 00ebd728 has its CatchHandler @ 00ebe6d0 */
  rglString::rglString((rglString *)(pGVar3 + 0x2b8));
  DAT_040f3f98 = pGVar3;
  pGVar3 = operator_new(0x1e0);
                    /* try { // try from 00ebd740 to 00ebd744 has its CatchHandler @ 00ebe6cb */
  Game_window::Game_window(pGVar3);
  uVar2 = rgl_cur_msec;
  *(undefined ***)pGVar3 = &PTR__Escape_window_01431750;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  *(undefined8 *)(pGVar3 + 0x160) = 0;
  *(undefined8 *)(pGVar3 + 0x168) = 0;
  *(undefined4 *)(pGVar3 + 0x178) = 0;
  *(undefined8 *)(pGVar3 + 0x180) = uVar2;
  *(undefined4 *)(pGVar3 + 0x188) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x170) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 400) = 0;
  DAT_040f3fa8 = pGVar3;
  pGVar3 = operator_new(0xfc8);
                    /* try { // try from 00ebd7bb to 00ebd7bf has its CatchHandler @ 00ebe6c6 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Inventory_window_01431590;
  *(undefined4 *)(pGVar3 + 8) = 0;
  DAT_040f3fb8 = pGVar3;
  pGVar4 = operator_new(0xf300);
                    /* try { // try from 00ebd7e5 to 00ebd7e9 has its CatchHandler @ 00ebe6c1 */
  Game_window::Game_window(pGVar4);
  *(undefined ***)pGVar4 = &PTR__Party_window_014318a0;
  *(undefined8 *)(pGVar4 + 0x158) = 0;
  *(undefined8 *)(pGVar4 + 0x160) = 0;
  *(undefined8 *)(pGVar4 + 0x168) = 0;
  pGVar3 = pGVar4 + 0x62d0;
  do {
    pGVar5 = pGVar3;
    do {
      *(undefined4 *)pGVar5 = 0;
      *(undefined4 *)(pGVar5 + 4) = 0xffffffff;
      pGVar6 = pGVar5 + 0x20;
      *(undefined4 *)(pGVar5 + 8) = 0;
      *(undefined4 *)(pGVar5 + 0x14) = 0;
      *(undefined4 *)(pGVar5 + 0xc) = 0;
      *(undefined4 *)(pGVar5 + 0x10) = 0;
      *(undefined4 *)(pGVar5 + 0x18) = 0;
      pGVar5 = pGVar6;
    } while (pGVar6 != pGVar3 + 0x4000);
    pGVar3 = pGVar3 + 0x4000;
  } while (pGVar6 != pGVar4 + 0xe2d0);
  DAT_040f3fc0 = pGVar4;
  pGVar3 = operator_new(0x798);
                    /* try { // try from 00ebd885 to 00ebd889 has its CatchHandler @ 00ebe6bc */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Quests_window_01431910;
  DAT_040f3fc8 = pGVar3;
  pGVar3 = operator_new(0x648);
                    /* try { // try from 00ebd8a8 to 00ebd8ac has its CatchHandler @ 00ebe6b7 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Tactical_window_014319f0;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  *(undefined8 *)(pGVar3 + 0x160) = 0;
  *(undefined8 *)(pGVar3 + 0x168) = 0;
  *(undefined4 *)(pGVar3 + 0x3cc) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x3d0) = 0;
  *(undefined4 *)(pGVar3 + 0x3d4) = 0;
  *(undefined4 *)(pGVar3 + 0x3dc) = 0;
  *(undefined4 *)(pGVar3 + 0x3e0) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x3e4) = 0;
  *(undefined4 *)(pGVar3 + 0x3ec) = 0;
  *(undefined4 *)(pGVar3 + 0x3f0) = 0;
  *(undefined4 *)(pGVar3 + 0x3f4) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x3fc) = 0;
  *(undefined4 *)(pGVar3 + 0x400) = 0;
  *(undefined4 *)(pGVar3 + 0x404) = 0;
  pGVar3[0x304] = (Game_window)0x1;
  pGVar3[0x305] = (Game_window)0x0;
  *(undefined4 *)(pGVar3 + 0x40c) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x410) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x418) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x414) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x41c) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x420) = 0x447a0000;
  rglCamera::compute_clip_planes((rglCamera *)(pGVar3 + 0x304));
  uVar2 = rgl_cur_msec;
  *(undefined4 *)(pGVar3 + 0x4c8) = 0;
  *(undefined8 *)(pGVar3 + 0x4d0) = uVar2;
                    /* try { // try from 00ebd9c2 to 00ebd9c6 has its CatchHandler @ 00ebe69a */
  rglString::rglString((rglString *)(pGVar3 + 0x540));
  uVar2 = rgl_cur_msec;
  *(undefined4 *)(pGVar3 + 0x5d8) = 0;
  *(undefined4 *)(pGVar3 + 0x608) = 0;
  *(undefined4 *)(pGVar3 + 0x620) = 0;
  *(undefined4 *)(pGVar3 + 0x630) = 0;
  *(undefined8 *)(pGVar3 + 0x240) = 0;
  *(undefined8 *)(pGVar3 + 0x5e0) = uVar2;
  *(undefined8 *)(pGVar3 + 0x610) = uVar2;
  *(undefined8 *)(pGVar3 + 0x628) = uVar2;
  *(undefined8 *)(pGVar3 + 0x638) = uVar2;
  *(undefined8 *)(pGVar3 + 0x250) = 0;
  *(undefined8 *)(pGVar3 + 0x248) = 0;
  *(undefined8 *)(pGVar3 + 600) = 0;
  *(undefined8 *)(pGVar3 + 0x260) = 0;
  *(undefined8 *)(pGVar3 + 0x268) = 0;
  *(undefined4 *)(pGVar3 + 0x270) = 0;
  *(undefined8 *)(pGVar3 + 0x188) = 0;
  *(undefined8 *)(pGVar3 + 400) = 0;
  *(undefined4 *)(pGVar3 + 0x198) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 0x1a0) = 0;
  *(undefined8 *)(pGVar3 + 0x1a8) = 0;
  *(undefined4 *)(pGVar3 + 0x1b0) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 0x298) = 0;
  *(undefined8 *)(pGVar3 + 0x1b8) = 0;
  *(undefined8 *)(pGVar3 + 0x1c0) = 0;
  *(undefined4 *)(pGVar3 + 0x640) = 0;
  DAT_040f3fd0 = pGVar3;
  pGVar3 = operator_new(0x920);
                    /* try { // try from 00ebdae0 to 00ebdae4 has its CatchHandler @ 00ebe695 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Character_window_01431a60;
  *(undefined4 *)(pGVar3 + 0x6e0) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x6e4) = 0;
  *(undefined4 *)(pGVar3 + 0x6e8) = 0;
  *(undefined4 *)(pGVar3 + 0x6f0) = 0;
  *(undefined4 *)(pGVar3 + 0x6f4) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x6f8) = 0;
  *(undefined4 *)(pGVar3 + 0x700) = 0;
  *(undefined4 *)(pGVar3 + 0x704) = 0;
  *(undefined4 *)(pGVar3 + 0x708) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x710) = 0;
  *(undefined4 *)(pGVar3 + 0x714) = 0;
  *(undefined4 *)(pGVar3 + 0x718) = 0;
  pGVar3[0x618] = (Game_window)0x1;
  pGVar3[0x619] = (Game_window)0x0;
  *(undefined4 *)(pGVar3 + 0x720) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x724) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x72c) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x728) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x730) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x734) = 0x447a0000;
  rglCamera::compute_clip_planes((rglCamera *)(pGVar3 + 0x618));
  *(undefined4 *)(pGVar3 + 0x5fc) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 0x608) = 0;
  DAT_040f3fd8 = pGVar3;
  pGVar3 = operator_new(0x2390);
                    /* try { // try from 00ebdbe6 to 00ebdbea has its CatchHandler @ 00ebe690 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Conversation_window_01431980;
  *(undefined4 *)(pGVar3 + 0x228) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x22c) = 0;
  *(undefined4 *)(pGVar3 + 0x230) = 0;
  *(undefined4 *)(pGVar3 + 0x238) = 0;
  *(undefined4 *)(pGVar3 + 0x23c) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x240) = 0;
  *(undefined4 *)(pGVar3 + 0x248) = 0;
  *(undefined4 *)(pGVar3 + 0x24c) = 0;
  *(undefined4 *)(pGVar3 + 0x250) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 600) = 0;
  *(undefined4 *)(pGVar3 + 0x25c) = 0;
  *(undefined4 *)(pGVar3 + 0x260) = 0;
  pGVar3[0x160] = (Game_window)0x1;
  pGVar3[0x161] = (Game_window)0x0;
  *(undefined4 *)(pGVar3 + 0x268) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x26c) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x274) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x270) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x278) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x27c) = 0x447a0000;
  rglCamera::compute_clip_planes((rglCamera *)(pGVar3 + 0x160));
  *(undefined4 *)(pGVar3 + 0x2388) = 0xffffffff;
  DAT_040f3fe0 = pGVar3;
  pGVar3 = operator_new(0x2a0);
                    /* try { // try from 00ebdce1 to 00ebdce5 has its CatchHandler @ 00ebe68b */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Options_window_01431ad0;
  DAT_040f3fe8 = pGVar3;
  pGVar3 = operator_new(0x318);
                    /* try { // try from 00ebdd04 to 00ebdd08 has its CatchHandler @ 00ebe686 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Graphics_options_window_01431b40;
  _DAT_040f3ff0 = pGVar3;
  pGVar3 = operator_new(0x660);
                    /* try { // try from 00ebdd27 to 00ebdd2b has its CatchHandler @ 00ebe681 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Controls_window_01431bb0;
  DAT_040f3ff8 = pGVar3;
  pGVar4 = operator_new(0xdb8);
                    /* try { // try from 00ebdd4a to 00ebdd4e has its CatchHandler @ 00ebe67c */
  Game_window::Game_window(pGVar4);
  pGVar3 = pGVar4 + 0x150;
  *(undefined ***)pGVar4 = &PTR__Load_save_window_01431c20;
  lVar7 = 8;
  while( true ) {
                    /* try { // try from 00ebdd7a to 00ebdd7e has its CatchHandler @ 00ebe677 */
    rglString::rglString((rglString *)pGVar3);
                    /* try { // try from 00ebdd86 to 00ebdd8a has its CatchHandler @ 00ebe628 */
    rglString::rglString((rglString *)(pGVar3 + 0x98));
    lVar7 = lVar7 + -1;
    if (lVar7 == -1) break;
    pGVar3 = pGVar3 + 0x140;
  }
                    /* try { // try from 00ebdd9d to 00ebdda1 has its CatchHandler @ 00ebe5ef */
  rglString::rglString((rglString *)(pGVar4 + 0xd18));
  DAT_040f4000 = pGVar4;
  pGVar3 = operator_new(0x408);
                    /* try { // try from 00ebddb9 to 00ebddbd has its CatchHandler @ 00ebe5ea */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Terrain_gen_window_01431c90;
  *(undefined4 *)(pGVar3 + 0x268) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x26c) = 0;
  *(undefined4 *)(pGVar3 + 0x270) = 0;
  *(undefined4 *)(pGVar3 + 0x278) = 0;
  *(undefined4 *)(pGVar3 + 0x27c) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x280) = 0;
  *(undefined4 *)(pGVar3 + 0x288) = 0;
  *(undefined4 *)(pGVar3 + 0x28c) = 0;
  *(undefined4 *)(pGVar3 + 0x290) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x298) = 0;
  *(undefined4 *)(pGVar3 + 0x29c) = 0;
  *(undefined4 *)(pGVar3 + 0x2a0) = 0;
  pGVar3[0x1a0] = (Game_window)0x1;
  pGVar3[0x1a1] = (Game_window)0x0;
  *(undefined4 *)(pGVar3 + 0x2a8) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x2ac) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x2b4) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x2b0) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x2b8) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 700) = 0x447a0000;
  rglCamera::compute_clip_planes((rglCamera *)(pGVar3 + 0x1a0));
  DAT_040f4008 = pGVar3;
  pGVar3 = operator_new(0x290);
                    /* try { // try from 00ebdeaa to 00ebdeae has its CatchHandler @ 00ebe5e5 */
  Game_window::Game_window(pGVar3);
  uVar2 = rgl_cur_msec;
  *(undefined ***)pGVar3 = &PTR__Menu_window_01431d00;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  *(undefined8 *)(pGVar3 + 0x160) = 0;
  *(undefined8 *)(pGVar3 + 0x168) = 0;
  *(undefined4 *)(pGVar3 + 0x178) = 0;
  *(undefined8 *)(pGVar3 + 0x180) = uVar2;
  *(undefined4 *)(pGVar3 + 0x188) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x170) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 400) = 0;
  DAT_040f4010 = pGVar3;
  pGVar3 = operator_new(0x180);
                    /* try { // try from 00ebdf25 to 00ebdf29 has its CatchHandler @ 00ebe5e0 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Stats_window_01431de8;
  DAT_040f4018 = pGVar3;
  pGVar3 = operator_new(0x1b0);
                    /* try { // try from 00ebdf48 to 00ebdf4c has its CatchHandler @ 00ebe5db */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Game_log_window_01431e58;
  DAT_040f4020 = pGVar3;
  pGVar3 = operator_new(0x248);
                    /* try { // try from 00ebdf6b to 00ebdf6f has its CatchHandler @ 00ebe5d6 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Notes_window_01431ec8;
  *(undefined8 *)(pGVar3 + 0x1f8) = 0;
  *(undefined8 *)(pGVar3 + 0x200) = 0;
  *(undefined8 *)(pGVar3 + 0x208) = 0;
  *(undefined8 *)(pGVar3 + 0x210) = 0;
  *(undefined8 *)(pGVar3 + 0x218) = 0;
  *(undefined8 *)(pGVar3 + 0x220) = 0;
  DAT_040f4028 = pGVar3;
  pGVar3 = operator_new(0x1a0);
                    /* try { // try from 00ebdfd0 to 00ebdfd4 has its CatchHandler @ 00ebe5d1 */
  Game_window::Game_window(pGVar3);
  uVar2 = rgl_cur_msec;
  *(undefined ***)pGVar3 = &PTR__Presentation_window_01431fa8;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  *(undefined8 *)(pGVar3 + 0x160) = 0;
  *(undefined8 *)(pGVar3 + 0x168) = 0;
  *(undefined4 *)(pGVar3 + 0x178) = 0;
  *(undefined8 *)(pGVar3 + 0x180) = uVar2;
  *(undefined4 *)(pGVar3 + 0x188) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x170) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 400) = 0;
  DAT_040f4030 = pGVar3;
  pGVar3 = operator_new(0x1a0);
                    /* try { // try from 00ebe04b to 00ebe04f has its CatchHandler @ 00ebe5cc */
  Game_window::Game_window(pGVar3);
  uVar2 = rgl_cur_msec;
  *(undefined ***)pGVar3 = &PTR__Credits_window_01432018;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  *(undefined8 *)(pGVar3 + 0x160) = 0;
  *(undefined8 *)(pGVar3 + 0x168) = 0;
  *(undefined4 *)(pGVar3 + 0x178) = 0;
  *(undefined8 *)(pGVar3 + 0x180) = uVar2;
  *(undefined4 *)(pGVar3 + 0x188) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x170) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 400) = 0;
  DAT_040f4038 = pGVar3;
  pGVar3 = operator_new(0x1a0);
                    /* try { // try from 00ebe0c6 to 00ebe0ca has its CatchHandler @ 00ebe5c7 */
  Game_window::Game_window(pGVar3);
  uVar2 = rgl_cur_msec;
  *(undefined ***)pGVar3 = &PTR__Quit_ads_window_01432248;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  *(undefined8 *)(pGVar3 + 0x160) = 0;
  *(undefined8 *)(pGVar3 + 0x168) = 0;
  *(undefined4 *)(pGVar3 + 0x178) = 0;
  *(undefined8 *)(pGVar3 + 0x180) = uVar2;
  *(undefined4 *)(pGVar3 + 0x188) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x170) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 400) = 0;
  _DAT_040f4040 = pGVar3;
  pGVar3 = operator_new(0x260);
                    /* try { // try from 00ebe141 to 00ebe145 has its CatchHandler @ 00ebe5c2 */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Profile_window_01432088;
                    /* try { // try from 00ebe154 to 00ebe158 has its CatchHandler @ 00ebe5c0 */
  rglString::rglString((rglString *)(pGVar3 + 0x1b0));
  *(undefined4 *)(pGVar3 + 0x248) = 0;
  _DAT_040f4048 = pGVar3;
  pGVar3 = operator_new(0x4b0);
                    /* try { // try from 00ebe17a to 00ebe17e has its CatchHandler @ 00ebe5bb */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Multiplayer_client_window_014320f8;
                    /* try { // try from 00ebe190 to 00ebe194 has its CatchHandler @ 00ebe5b6 */
  rglString::rglString((rglString *)(pGVar3 + 0x1c0));
                    /* try { // try from 00ebe19f to 00ebe1a3 has its CatchHandler @ 00ebe5b1 */
  rglString::rglString((rglString *)(pGVar3 + 0x268));
                    /* try { // try from 00ebe1ae to 00ebe1b2 has its CatchHandler @ 00ebe5ac */
  rglString::rglString((rglString *)(pGVar3 + 0x378));
                    /* try { // try from 00ebe1ba to 00ebe1be has its CatchHandler @ 00ebe570 */
  rglString::rglString((rglString *)(pGVar3 + 0x418));
  DAT_040f4050 = pGVar3;
  pGVar3 = operator_new(0x1a0);
                    /* try { // try from 00ebe1d6 to 00ebe1da has its CatchHandler @ 00ebe56b */
  Game_window::Game_window(pGVar3);
  uVar2 = rgl_cur_msec;
  *(undefined ***)pGVar3 = &PTR__Multiplayer_server_window_01432168;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  *(undefined8 *)(pGVar3 + 0x160) = 0;
  *(undefined8 *)(pGVar3 + 0x168) = 0;
  *(undefined4 *)(pGVar3 + 0x178) = 0;
  *(undefined8 *)(pGVar3 + 0x180) = uVar2;
  *(undefined4 *)(pGVar3 + 0x188) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x170) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 400) = 0;
  DAT_040f4058 = pGVar3;
  pGVar3 = operator_new(0x1a0);
                    /* try { // try from 00ebe251 to 00ebe255 has its CatchHandler @ 00ebe566 */
  Game_window::Game_window(pGVar3);
  uVar2 = rgl_cur_msec;
  *(undefined ***)pGVar3 = &PTR__Banner_selection_window_014321d8;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  *(undefined8 *)(pGVar3 + 0x160) = 0;
  *(undefined8 *)(pGVar3 + 0x168) = 0;
  *(undefined4 *)(pGVar3 + 0x178) = 0;
  *(undefined8 *)(pGVar3 + 0x180) = uVar2;
  *(undefined4 *)(pGVar3 + 0x188) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x170) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 400) = 0;
  _DAT_040f4060 = pGVar3;
  pGVar3 = operator_new(0x1a0);
                    /* try { // try from 00ebe2cc to 00ebe2d0 has its CatchHandler @ 00ebe561 */
  Game_window::Game_window(pGVar3);
  uVar2 = rgl_cur_msec;
  *(undefined ***)pGVar3 = &PTR__Quick_battle_window_014322b8;
  *(undefined8 *)(pGVar3 + 0x158) = 0;
  *(undefined8 *)(pGVar3 + 0x160) = 0;
  *(undefined8 *)(pGVar3 + 0x168) = 0;
  *(undefined4 *)(pGVar3 + 0x178) = 0;
  *(undefined8 *)(pGVar3 + 0x180) = uVar2;
  *(undefined4 *)(pGVar3 + 0x188) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x170) = 0xffffffff;
  *(undefined8 *)(pGVar3 + 400) = 0;
  DAT_040f4068 = pGVar3;
  pGVar3 = operator_new(0x830);
                    /* try { // try from 00ebe347 to 00ebe34b has its CatchHandler @ 00ebe55c */
  Game_window::Game_window(pGVar3);
  *(undefined ***)pGVar3 = &PTR__Face_gen_window_01431d78;
  *(undefined4 *)(pGVar3 + 0x228) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x22c) = 0;
  *(undefined4 *)(pGVar3 + 0x230) = 0;
  *(undefined4 *)(pGVar3 + 0x238) = 0;
  *(undefined4 *)(pGVar3 + 0x23c) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x240) = 0;
  *(undefined4 *)(pGVar3 + 0x248) = 0;
  *(undefined4 *)(pGVar3 + 0x24c) = 0;
  *(undefined4 *)(pGVar3 + 0x250) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 600) = 0;
  *(undefined4 *)(pGVar3 + 0x25c) = 0;
  *(undefined4 *)(pGVar3 + 0x260) = 0;
  pGVar3[0x160] = (Game_window)0x1;
  pGVar3[0x161] = (Game_window)0x0;
  *(undefined4 *)(pGVar3 + 0x268) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x26c) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x274) = 0xbf800000;
  *(undefined4 *)(pGVar3 + 0x270) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x278) = 0x3f800000;
  *(undefined4 *)(pGVar3 + 0x27c) = 0x447a0000;
  rglCamera::compute_clip_planes((rglCamera *)(pGVar3 + 0x160));
  DAT_040f4078 = pGVar3;
  pGVar4 = operator_new(0x698);
                    /* try { // try from 00ebe438 to 00ebe43c has its CatchHandler @ 00ebe557 */
  Game_window::Game_window(pGVar4);
  *(undefined ***)pGVar4 = &PTR__Group_window_01431830;
                    /* try { // try from 00ebe450 to 00ebe454 has its CatchHandler @ 00ebe552 */
  rglString::rglString((rglString *)(pGVar4 + 0x1d0));
                    /* try { // try from 00ebe460 to 00ebe464 has its CatchHandler @ 00ebe518 */
  rglString::rglString((rglString *)(pGVar4 + 0x270));
  pGVar3 = pGVar4 + 0x308;
  lVar7 = 5;
  do {
                    /* try { // try from 00ebe47b to 00ebe47f has its CatchHandler @ 00ebe4da */
    rglString::rglString((rglString *)pGVar3);
    uVar1 = rgl_full_mode_activated;
    lVar7 = lVar7 + -1;
    pGVar3 = pGVar3 + 0x98;
  } while (lVar7 != -1);
  *(undefined4 *)(pGVar4 + 0x1c4) = 0xffffffff;
  *(undefined4 *)(pGVar4 + 0x1c8) = 0;
  DAT_040f4070 = pGVar4;
  rgl_full_mode_activated5 = uVar1;
  return;
}

