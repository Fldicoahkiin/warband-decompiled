// void std::vector<Server_player_data_cell, std::allocator<Server_player_data_cell>>::_M_emplace_back_aux<Server_player_data_cell>(Server_player_data_cell&&)  Linux 0x1028280

/* void std::vector<Server_player_data_cell, std::allocator<Server_player_data_cell>
   >::_M_emplace_back_aux<Server_player_data_cell>(Server_player_data_cell&&) */

void __thiscall
std::vector<Server_player_data_cell,std::allocator<Server_player_data_cell>>::
_M_emplace_back_aux<Server_player_data_cell>
          (vector<Server_player_data_cell,std::allocator<Server_player_data_cell>> *this,
          Server_player_data_cell *param_1)

{
  rglString *this_00;
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  
  puVar6 = *(undefined4 **)(this + 8);
  puVar5 = *(undefined4 **)this;
  lVar7 = (long)puVar6 - (long)puVar5;
  lVar4 = lVar7 >> 3;
  if (lVar4 * -0x70a3d70a3d70a3d7 == 0) {
    uVar9 = 200;
    uVar10 = 1;
  }
  else {
    uVar1 = lVar4 * 0x1eb851eb851eb852;
    if (uVar1 < (ulong)(lVar4 * -0x70a3d70a3d70a3d7)) {
      uVar9 = 0xfffffffffffffff0;
      uVar10 = 0x147ae147ae147ae;
    }
    else {
      uVar9 = 0xfffffffffffffff0;
      uVar10 = 0x147ae147ae147ae;
      if (uVar1 < 0x147ae147ae147af) {
        if (uVar1 == 0) {
          uVar10 = 0;
          puVar3 = (undefined4 *)0x0;
          goto LAB_010282f4;
        }
        uVar9 = lVar4 * 0x10;
        uVar10 = uVar1;
      }
    }
  }
  puVar3 = ::operator_new(uVar9);
  puVar6 = *(undefined4 **)(this + 8);
  puVar5 = *(undefined4 **)this;
  lVar7 = (long)puVar6 - (long)puVar5;
LAB_010282f4:
  puVar8 = (undefined4 *)(lVar7 + (long)puVar3);
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = *(undefined4 *)param_1;
    puVar8[1] = *(undefined4 *)(param_1 + 4);
    *(Server_player_data_cell *)(puVar8 + 2) = param_1[8];
                    /* try { // try from 01028317 to 0102831b has its CatchHandler @ 01028464 */
    rglString::rglString((rglString *)(puVar8 + 4),(rglString *)(param_1 + 0x10));
    puVar6 = *(undefined4 **)(this + 8);
    *(undefined8 *)(puVar8 + 0x2a) = *(undefined8 *)(param_1 + 0xa8);
    puVar8[0x2c] = *(undefined4 *)(param_1 + 0xb0);
    *(undefined8 *)(puVar8 + 0x2e) = *(undefined8 *)(param_1 + 0xb8);
    puVar5 = *(undefined4 **)this;
    puVar8[0x30] = *(undefined4 *)(param_1 + 0xc0);
  }
  if (puVar5 == puVar6) {
    puVar8 = puVar3 + 0x32;
  }
  else {
    puVar2 = puVar3;
    do {
      puVar8 = puVar2;
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar5;
        puVar8[1] = puVar5[1];
        *(undefined1 *)(puVar8 + 2) = *(undefined1 *)(puVar5 + 2);
                    /* try { // try from 01028387 to 0102838b has its CatchHandler @ 01028490 */
        rglString::rglString((rglString *)(puVar8 + 4),(rglString *)(puVar5 + 4));
        *(undefined8 *)(puVar8 + 0x2a) = *(undefined8 *)(puVar5 + 0x2a);
        puVar8[0x2c] = puVar5[0x2c];
        *(undefined8 *)(puVar8 + 0x2e) = *(undefined8 *)(puVar5 + 0x2e);
        puVar8[0x30] = puVar5[0x30];
      }
      puVar5 = puVar5 + 0x32;
      puVar2 = puVar8 + 0x32;
    } while (puVar5 != puVar6);
    puVar5 = *(undefined4 **)(this + 8);
    puVar6 = *(undefined4 **)this;
    puVar8 = puVar8 + 100;
    if (puVar5 != puVar6) {
      do {
        this_00 = (rglString *)(puVar6 + 4);
        puVar6 = puVar6 + 0x32;
        rglString::~rglString(this_00);
      } while (puVar5 != puVar6);
      puVar5 = *(undefined4 **)this;
    }
  }
  if (puVar5 != (undefined4 *)0x0) {
    ::operator_delete(puVar5);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)(this + 8) = puVar8;
  *(undefined4 **)(this + 0x10) = puVar3 + uVar10 * 0x32;
  return;
}

