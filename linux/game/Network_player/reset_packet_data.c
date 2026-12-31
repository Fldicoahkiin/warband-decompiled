// Network_player::reset_packet_data()  Linux 0x1075f30

/* Network_player::reset_packet_data() */

void __thiscall Network_player::reset_packet_data(Network_player *this)

{
  rglString *this_00;
  Packet_contents_rec **ppPVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar3 = *(long *)(this + 0xf460);
  lVar5 = *(long *)(this + 0xf458);
  *(undefined4 *)(this + 0xf360) = 0;
  *(undefined4 *)(this + 0xf364) = 0;
  this[0xf380] = (Network_player)0x0;
  *(undefined8 *)(this + 0xf410) = *(undefined8 *)(this + 0xf408);
  *(undefined8 *)(this + 0xf438) = 0;
  *(undefined8 *)(this + 0xf428) = *(undefined8 *)(this + 0xf420);
  *(undefined8 *)(this + 0xf370) = *(undefined8 *)(this + 0xf368);
  if (lVar3 - lVar5 >> 3 != 0) {
    uVar4 = 0;
    do {
      puVar2 = *(undefined8 **)(this + 0xf448);
      ppPVar1 = (Packet_contents_rec **)(lVar5 + uVar4 * 8);
      if (puVar2 == *(undefined8 **)(this + 0xf450)) {
        std::vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>>::
        _M_emplace_back_aux<Packet_contents_rec*const&>
                  ((vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>> *)
                   (this + 0xf440),ppPVar1);
        lVar5 = *(long *)(this + 0xf458);
        lVar3 = *(long *)(this + 0xf460);
      }
      else {
        lVar6 = 0;
        if (puVar2 != (undefined8 *)0x0) {
          *puVar2 = *ppPVar1;
          lVar6 = *(long *)(this + 0xf448);
          lVar5 = *(long *)(this + 0xf458);
          lVar3 = *(long *)(this + 0xf460);
        }
        *(long *)(this + 0xf448) = lVar6 + 8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)(lVar3 - lVar5 >> 3));
  }
  lVar3 = *(long *)(this + 0xf330);
  lVar6 = *(long *)(this + 0xf338);
  *(long *)(this + 0xf460) = lVar5;
  if (lVar6 != lVar3) {
    lVar5 = lVar3;
    do {
      this_00 = (rglString *)(lVar5 + 0x10);
      lVar5 = lVar5 + 200;
      rglString::~rglString(this_00);
    } while (lVar5 != lVar6);
  }
  *(long *)(this + 0xf338) = lVar3;
  lVar5 = *(long *)(this + 0xf350);
  lVar3 = *(long *)(this + 0xf348);
  for (lVar6 = lVar3; lVar6 != lVar5; lVar6 = lVar6 + 200) {
    rglString::~rglString((rglString *)(lVar6 + 0x10));
  }
  *(long *)(this + 0xf350) = lVar3;
  *(undefined8 *)(this + 0xf548) = 0;
  *(undefined8 *)(this + 0xf4e0) = 0x8000000000000001;
  *(undefined8 *)(this + 0xf508) = 0;
  return;
}

