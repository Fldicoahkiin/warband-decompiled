// Multiplayer_data::Multiplayer_data()  Linux 0xe8c200

/* Multiplayer_data::Multiplayer_data() */

void __thiscall Multiplayer_data::Multiplayer_data(Multiplayer_data *this)

{
  undefined8 uVar1;
  Multiplayer_data *pMVar2;
  Network_player *pNVar3;
  Multiplayer_data *pMVar4;
  Network_player *this_00;
  Network_player *pNVar5;
  Network_player *this_01;
  long lVar6;
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)this = 0xffffffff;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
                    /* try { // try from 00e8c26b to 00e8c26f has its CatchHandler @ 00e8ca04 */
  rglString::rglString((rglString *)(this + 0x58));
  pMVar4 = this + 0x104;
  do {
    *(undefined4 *)(pMVar4 + 0x10) = 0xffffffff;
    *(undefined4 *)pMVar4 = 0;
    pMVar2 = pMVar4 + 0x14;
    *(undefined4 *)(pMVar4 + 4) = 0;
    *(undefined4 *)(pMVar4 + 8) = 0;
    *(undefined4 *)(pMVar4 + 0xc) = 0;
    pMVar4 = pMVar2;
  } while (pMVar2 != this + 0x154);
  this_01 = (Network_player *)(this + 0x158);
  pNVar5 = (Network_player *)(this + 0x7a60);
  lVar6 = 0xf9;
  this_00 = this_01;
  do {
    uVar1 = rgl_cur_msec;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0x28) = 0;
    *(undefined8 *)(this_00 + 0x10) = uVar1;
    *(undefined8 *)(this_00 + 0x30) = uVar1;
    pNVar3 = this_00 + 0x68;
    do {
      *(undefined4 *)(pNVar3 + -8) = 0;
      *(undefined4 *)(pNVar3 + -4) = 12000;
      *(undefined8 *)(pNVar3 + 0x5e0) = 0;
      *(undefined4 *)(pNVar3 + 0x5f4) = 0;
      *(undefined4 *)(pNVar3 + 0x5f0) = 0;
      *(undefined8 *)(pNVar3 + 0x5f8) = 0;
      *(Network_player **)(pNVar3 + 0x5e8) = pNVar3;
      pNVar3 = pNVar3 + 0x608;
    } while (pNVar5 != pNVar3);
    pNVar3 = this_00 + 0x7910;
    do {
      *(undefined4 *)(pNVar3 + -8) = 0;
      *(undefined4 *)(pNVar3 + -4) = 12000;
      *(undefined8 *)(pNVar3 + 0x5e0) = 0;
      *(undefined4 *)(pNVar3 + 0x5f4) = 0;
      *(undefined4 *)(pNVar3 + 0x5f0) = 0;
      *(undefined8 *)(pNVar3 + 0x5f8) = 0;
      *(Network_player **)(pNVar3 + 0x5e8) = pNVar3;
      pNVar3 = pNVar3 + 0x608;
    } while (pNVar3 != this_00 + 0xf1b0);
    *(undefined4 *)(this_00 + 0x7900) = 0;
    *(undefined4 *)(this_00 + 0xf1a8) = 0;
    *(undefined2 *)(this_00 + 0x50) = 0;
    *(undefined4 *)(this_00 + 0x54) = 0;
                    /* try { // try from 00e8c3da to 00e8c3de has its CatchHandler @ 00e8ca2a */
    rglString::rglString((rglString *)(this_00 + 0xf1b8));
                    /* try { // try from 00e8c3e9 to 00e8c3ed has its CatchHandler @ 00e8ca57 */
    rglString::rglString((rglString *)(this_00 + 0xf250));
    *(undefined8 *)(this_00 + 0xf318) = 0;
    *(undefined8 *)(this_00 + 0xf320) = 0;
    *(undefined8 *)(this_00 + 0xf328) = 0;
    *(undefined8 *)(this_00 + 0xf330) = 0;
    *(undefined8 *)(this_00 + 0xf338) = 0;
    *(undefined8 *)(this_00 + 0xf340) = 0;
    *(undefined8 *)(this_00 + 0xf348) = 0;
    *(undefined8 *)(this_00 + 0xf350) = 0;
    *(undefined8 *)(this_00 + 0xf358) = 0;
    *(undefined8 *)(this_00 + 0xf368) = 0;
    *(undefined8 *)(this_00 + 0xf370) = 0;
    *(undefined8 *)(this_00 + 0xf378) = 0;
    *(undefined8 *)(this_00 + 0xf3f0) = 0;
    *(undefined8 *)(this_00 + 0xf3f8) = 0;
    *(undefined8 *)(this_00 + 0xf400) = 0;
    *(undefined8 *)(this_00 + 0xf408) = 0;
    *(undefined8 *)(this_00 + 0xf410) = 0;
    *(undefined8 *)(this_00 + 0xf418) = 0;
    *(undefined8 *)(this_00 + 0xf420) = 0;
    *(undefined8 *)(this_00 + 0xf428) = 0;
    *(undefined8 *)(this_00 + 0xf430) = 0;
    *(undefined8 *)(this_00 + 0xf440) = 0;
    *(undefined8 *)(this_00 + 0xf448) = 0;
    *(undefined8 *)(this_00 + 0xf450) = 0;
    *(undefined8 *)(this_00 + 0xf458) = 0;
    *(undefined8 *)(this_00 + 0xf460) = 0;
    *(undefined8 *)(this_00 + 0xf468) = 0;
    *(undefined8 *)(this_00 + 0xf470) = 0;
    *(undefined8 *)(this_00 + 0xf478) = 0;
    *(undefined8 *)(this_00 + 0xf480) = 0;
    *(undefined8 *)(this_00 + 0xf488) = 0;
    *(undefined8 *)(this_00 + 0xf490) = 0;
    *(undefined8 *)(this_00 + 0xf498) = 0;
    *(undefined8 *)(this_00 + 0xf4a0) = 0;
    *(undefined8 *)(this_00 + 0xf4a8) = 0;
    *(undefined8 *)(this_00 + 0xf4b0) = 0;
    *(undefined8 *)(this_00 + 0xf4b8) = 0;
    *(undefined8 *)(this_00 + 0xf4c0) = 0;
    *(undefined8 *)(this_00 + 0xf4c8) = 0;
    *(undefined4 *)(this_00 + 0xf550) = 0;
    *(undefined4 *)(this_00 + 0xf554) = 0;
    *(undefined4 *)this_00 = 0;
                    /* try { // try from 00e8c5b8 to 00e8c5bc has its CatchHandler @ 00e8cbf4 */
    Network_player::reset(this_00);
    uVar1 = rgl_cur_msec;
    lVar6 = lVar6 + -1;
    this_00 = this_00 + 0x103c8;
    pNVar5 = pNVar5 + 0x103c8;
  } while (lVar6 != -1);
  *(undefined4 *)(this + 0xfdb2e0) = 0;
  *(undefined4 *)(this + 0xfdb2f0) = 0;
  *(undefined8 *)(this + 0xfdb300) = 0;
  *(undefined8 *)(this + 0xfdb308) = 0;
  *(undefined8 *)(this + 0xfdb310) = 0;
  *(undefined8 *)(this + 0xfdb2e8) = uVar1;
  *(undefined8 *)(this + 0xfdb2f8) = uVar1;
  *(undefined8 *)(this + 0xfdb318) = 0;
  *(undefined8 *)(this + 0xfdb320) = 0;
  *(undefined8 *)(this + 0xfdb328) = 0;
  *(undefined8 *)(this + 0xfdb330) = 0;
  *(undefined8 *)(this + 0xfdb338) = 0;
  *(undefined8 *)(this + 0xfdb340) = 0;
  *(undefined8 *)(this + 0xfdb348) = 0;
  *(undefined8 *)(this + 0xfdb350) = 0;
  *(undefined8 *)(this + 0xfdb358) = 0;
                    /* try { // try from 00e8c692 to 00e8c696 has its CatchHandler @ 00e8cbd6 */
  rglString::rglString((rglString *)(this + 0xfdb360));
                    /* try { // try from 00e8c6a5 to 00e8c6a9 has its CatchHandler @ 00e8cbe5 */
  rglString::rglString((rglString *)(this + 0xfdb3f8));
                    /* try { // try from 00e8c6b9 to 00e8c6bd has its CatchHandler @ 00e8ca66 */
  rglString::rglString((rglString *)(this + 0xfdb490));
                    /* try { // try from 00e8c6c8 to 00e8c6cc has its CatchHandler @ 00e8cae3 */
  rglString::rglString((rglString *)(this + 0xfdb528));
  *(undefined4 *)(this + 0xfdb5d8) = 0;
  *(undefined8 *)(this + 0xfdb640) = 0;
  *(undefined8 *)(this + 0xfdb648) = 0;
  *(undefined8 *)(this + 0xfdb650) = 0;
  *(undefined8 *)(this + 0xfdb658) = 0;
  *(undefined8 *)(this + 0xfdb660) = 0;
  *(undefined8 *)(this + 0xfdb668) = 0;
  *(undefined8 *)(this + 0xfdb670) = 0;
  *(undefined8 *)(this + 0xfdb678) = 0;
  *(undefined8 *)(this + 0xfdb680) = 0;
  *(undefined8 *)(this + 0xfdb688) = 0;
  *(undefined4 *)(this + 0xfdb690) = 0;
  *(undefined8 *)(this + 0xfdb698) = 0;
  *(undefined4 *)(this + 0xfdb6a0) = 0;
  *(undefined8 *)(this + 0xfdb6a8) = 0;
                    /* try { // try from 00e8c77c to 00e8c780 has its CatchHandler @ 00e8cb6b */
  rglString::rglString((rglString *)(this + 0xfdb6c0));
  *(undefined4 *)(this + 0xfdb5c4) = 0;
  *(undefined4 *)(this + 0xfdb2a8) = 0xffffffff;
  *(undefined4 *)(this + 0xfdb2b8) = 0xffffffff;
  *(undefined4 *)(this + 0xfdb2ac) = 0;
  *(undefined4 *)(this + 0xfdb2b0) = 0;
  *(undefined4 *)(this + 0xf0) = 0xffffffff;
  *(undefined4 *)(this + 0xfc) = 0x14;
  *(undefined4 *)(this + 0x100) = 0x14;
  *(undefined8 *)(this + 0xfdb638) = 0xf6950;
                    /* try { // try from 00e8c7ee to 00e8c867 has its CatchHandler @ 00e8cbc9 */
  Multiplayer_profile_manager::load_state((Multiplayer_profile_manager *)this);
  this[0x54] = (Multiplayer_data)0x0;
  rglString::operator=((rglString *)(this + 0x58),"");
  *(undefined4 *)(this + 0xfdb2c0) = 0;
  *(undefined4 *)(this + 0xfdb2c8) = 0xffffffff;
  *(undefined4 *)(this + 0xfdb2cc) = 0xffffffff;
  this[0xfdb2d0] = (Multiplayer_data)0x0;
  this[0xfdbf60] = (Multiplayer_data)0x0;
  *(undefined4 *)(this + 0xfdb2bc) = *(undefined4 *)(this + 0xfdb2a8);
  *(undefined4 *)(this + 0xfdb2b4) = 0;
  *(undefined4 *)(this + 0xfdb2c4) = *(undefined4 *)(this + 0xfdb2b8);
  do {
    Network_player::reset(this_01);
    this_01 = this_01 + 0x103c8;
  } while (this_01 != (Network_player *)(this + 0xfdb2a8));
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  pMVar4 = this + 0x114;
  do {
    *(undefined4 *)pMVar4 = 0xffffffff;
    *(undefined4 *)(pMVar4 + -0x10) = 0;
    pMVar2 = pMVar4 + 0x14;
    *(undefined4 *)(pMVar4 + -0xc) = 0;
    *(undefined4 *)(pMVar4 + -8) = 0;
    *(undefined4 *)(pMVar4 + -4) = 0;
    pMVar4 = pMVar2;
  } while (this + 0x164 != pMVar2);
  pMVar4 = this + 0xfdb300;
  do {
    if ((*(long *)(pMVar4 + 8) - *(long *)pMVar4 >> 4) * -0x5555555555555555 != 0) {
      *(long *)(pMVar4 + 8) = *(long *)pMVar4;
    }
    if ((*(long *)(pMVar4 + 0x38) - *(long *)(pMVar4 + 0x30) >> 2) * 0x4ec4ec4ec4ec4ec5 != 0) {
      *(long *)(pMVar4 + 0x38) = *(long *)(pMVar4 + 0x30);
    }
    pMVar4 = pMVar4 + 0x18;
  } while (pMVar4 != this + 0xfdb330);
  *(undefined4 *)(this + 0xfdb5c0) = 0xffdc;
  *(undefined4 *)(this + 0xfdb5d8) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0xfdb2d4) = 0xbf800000;
  *(undefined8 *)(this + 0xfdb648) = *(undefined8 *)(this + 0xfdb640);
  *(undefined8 *)(this + 0xfdb698) = *(undefined8 *)(this + 0xfdb688);
  *(undefined4 *)(this + 0xfdb2d8) = 0xbf800000;
  this[0xfdb758] = (Multiplayer_data)0x0;
  *(undefined8 *)(this + 0xfdb6b8) = 0;
  *(undefined8 *)(this + 0xfdb660) = *(undefined8 *)(this + 0xfdb658);
  *(undefined4 *)(this + 0xfdb6b4) = 0xffffffff;
  *(undefined4 *)(this + 0xfdb6b0) = 0xffffffff;
  *(undefined8 *)(this + 0xfdb678) = *(undefined8 *)(this + 0xfdb670);
  *(undefined4 *)(this + 0xfdb6a0) = *(undefined4 *)(this + 0xfdb690);
  *(undefined8 *)(this + 0xfdb2e8) = (&rgl_cur_msec)[*(int *)(this + 0xfdb2e0)];
  *(undefined8 *)(this + 0xfdb2f8) = (&rgl_cur_msec)[*(int *)(this + 0xfdb2f0)];
  return;
}

