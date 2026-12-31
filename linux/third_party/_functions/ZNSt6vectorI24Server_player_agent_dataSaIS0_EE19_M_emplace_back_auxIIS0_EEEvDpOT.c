// __ZNSt6vectorI24Server_player_agent_dataSaIS0_EE19_M_emplace_back_auxIIS0_EEEvDpOT_  Linux 0x1028530

/* void std::vector<Server_player_agent_data, std::allocator<Server_player_agent_data>
   >::_M_emplace_back_aux<Server_player_agent_data>(Server_player_agent_data&&) */

void __thiscall
std::vector<Server_player_agent_data,std::allocator<Server_player_agent_data>>::
_M_emplace_back_aux<Server_player_agent_data>
          (vector<Server_player_agent_data,std::allocator<Server_player_agent_data>> *this,
          Server_player_agent_data *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  
  puVar6 = *(undefined8 **)this;
  puVar7 = *(undefined8 **)(this + 8);
  lVar3 = (long)puVar7 - (long)puVar6;
  lVar2 = lVar3 >> 2;
  if (lVar2 * -0x3333333333333333 == 0) {
    uVar8 = 0x14;
  }
  else {
    uVar8 = lVar2 * -0x6666666666666666;
    if ((uVar8 < (ulong)(lVar2 * -0x3333333333333333)) || (0xccccccccccccccc < uVar8)) {
      uVar8 = 0xfffffffffffffff0;
    }
    else {
      if (uVar8 == 0) {
        lVar2 = 0x14;
        lVar9 = 0;
        puVar1 = (undefined8 *)0x0;
        goto LAB_0102859c;
      }
      uVar8 = lVar2 << 3;
    }
  }
  puVar1 = ::operator_new(uVar8);
  puVar7 = *(undefined8 **)(this + 8);
  puVar6 = *(undefined8 **)this;
  lVar2 = (long)puVar1 + 0x14;
  lVar9 = uVar8 + (long)puVar1;
  lVar3 = (long)puVar7 - (long)puVar6;
LAB_0102859c:
  puVar4 = (undefined8 *)(lVar3 + (long)puVar1);
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = *(undefined8 *)param_1;
    puVar4[1] = *(undefined8 *)(param_1 + 8);
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_1 + 0x10);
  }
  if (puVar7 != puVar6) {
    puVar4 = puVar1;
    puVar5 = puVar6;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar5 + 2);
      }
      puVar5 = (undefined8 *)((long)puVar5 + 0x14);
      puVar4 = (undefined8 *)((long)puVar4 + 0x14);
    } while (puVar5 != puVar7);
    lVar2 = (long)puVar1 + ((long)puVar5 - ((long)puVar6 + 0x14) & 0xfffffffffffffffcU) + 0x28;
  }
  if (puVar6 != (undefined8 *)0x0) {
    ::operator_delete(puVar6);
  }
  *(undefined8 **)this = puVar1;
  *(long *)(this + 8) = lVar2;
  *(long *)(this + 0x10) = lVar9;
  return;
}

