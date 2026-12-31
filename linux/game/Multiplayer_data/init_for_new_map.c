// Multiplayer_data::init_for_new_map()  Linux 0xe8af70

/* Multiplayer_data::init_for_new_map() */

void __thiscall Multiplayer_data::init_for_new_map(Multiplayer_data *this)

{
  long lVar1;
  long lVar2;
  Multiplayer_data *pMVar3;
  Multiplayer_data *pMVar4;
  long lVar5;
  int iVar6;
  
  iVar6 = 0xfa;
  pMVar3 = this;
  do {
    *(undefined2 *)(pMVar3 + 0xf668) = 0;
    pMVar3[0xf4d9] = (Multiplayer_data)0x0;
    pMVar3[0xf6b0] = (Multiplayer_data)0x0;
    *(undefined4 *)(pMVar3 + 0xf4dc) = 0xffffffff;
    pMVar3[0xf4e0] = (Multiplayer_data)0x0;
    *(undefined4 *)(pMVar3 + 0xf4e4) = 2;
    *(undefined4 *)(pMVar3 + 0xf4e8) = 0xffffffff;
    *(undefined4 *)(pMVar3 + 0xf4ec) = 0;
    *(undefined4 *)(pMVar3 + 0xf4f0) = 0;
    *(undefined4 *)(pMVar3 + 0xf4f4) = 0;
    *(undefined2 *)(pMVar3 + 0xf66a) = 0;
    *(undefined2 *)(pMVar3 + 0xf66c) = 0;
    *(undefined4 *)(pMVar3 + 0xf640) = 0;
    *(undefined4 *)(pMVar3 + 0xf644) = 0;
    *(undefined4 *)(pMVar3 + 0xf648) = 0;
    *(undefined4 *)(pMVar3 + 0xf650) = 0;
    *(undefined4 *)(pMVar3 + 0xf654) = 0;
    *(undefined4 *)(pMVar3 + 0xf658) = 0;
    Network_player::reset_bought_item_ids((Network_player *)(pMVar3 + 0x158));
    lVar1 = *(long *)(pMVar3 + 0xf488);
    lVar2 = *(long *)(pMVar3 + 0xf490);
    *(undefined8 *)(pMVar3 + 0xf550) = *(undefined8 *)(pMVar3 + 0xf548);
    *(undefined8 *)(pMVar3 + 0xf478) = *(undefined8 *)(pMVar3 + 0xf470);
    for (lVar5 = lVar1; lVar5 != lVar2; lVar5 = lVar5 + 200) {
      rglString::~rglString((rglString *)(lVar5 + 0x10));
    }
    *(long *)(pMVar3 + 0xf490) = lVar1;
    *(undefined8 *)(pMVar3 + 0xf478) = *(undefined8 *)(pMVar3 + 0xf470);
    iVar6 = iVar6 + -1;
    pMVar3 = pMVar3 + 0x103c8;
  } while (iVar6 != 0);
  DAT_040f3128 = DAT_040f3120;
  DAT_040f3158 = DAT_040f3150;
  pMVar3 = this + 0x114;
  do {
    *(undefined4 *)pMVar3 = 0xffffffff;
    *(undefined4 *)(pMVar3 + -0x10) = 0;
    pMVar4 = pMVar3 + 0x14;
    *(undefined4 *)(pMVar3 + -0xc) = 0;
    *(undefined4 *)(pMVar3 + -8) = 0;
    *(undefined4 *)(pMVar3 + -4) = 0;
    pMVar3 = pMVar4;
  } while (pMVar4 != this + 0x164);
  this[0xfdb2d0] = (Multiplayer_data)0x0;
  *(undefined4 *)(this + 0x114) = *(undefined4 *)(this + 0xfdb2c8);
  *(undefined4 *)(this + 0x128) = *(undefined4 *)(this + 0xfdb2cc);
  *(undefined4 *)(this + 0xfdb2a8) = *(undefined4 *)(this + 0xfdb2bc);
  *(undefined4 *)(this + 0xfdb2ac) = *(undefined4 *)(this + 0xfdb2c0);
  *(undefined4 *)(this + 0xfdb2b8) = *(undefined4 *)(this + 0xfdb2c4);
  return;
}

