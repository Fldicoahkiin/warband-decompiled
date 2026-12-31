// Party::update_behavior()  Linux 0xe6e050

/* Party::update_behavior() */

void __thiscall Party::update_behavior(Party *this)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  rglHash_vector<Party> *this_00;
  
  iVar2 = *(int *)(this + 0x300);
  if (iVar2 == 9) {
    lVar4 = (ulong)(*(uint *)(this + 0x304) & 0xf) * 0x130 +
            *(long *)(*(long *)(cur_game + 0x850) + (ulong)(*(uint *)(this + 0x304) >> 4) * 8);
    lVar3 = *(long *)(lVar4 + 0xe0);
    uVar1 = *(undefined8 *)(lVar4 + 0xb8);
    *(undefined4 *)(this + 0x5388) = 1;
    *(undefined8 *)(this + 0x538c) = uVar1;
    iVar2 = *(int *)(lVar3 + 8);
    *(long *)(this + 0x5398) = lVar3;
    if (iVar2 == *(int *)(this + 0x5374)) goto LAB_00e6e07b;
  }
  else {
    if (iVar2 == 6) {
      set_move_mode_point(this,(rglVec2 *)(this + 0x30c));
      goto LAB_00e6e07b;
    }
    if ((((iVar2 != 4) && (iVar2 != 1)) || (uVar5 = *(uint *)(this + 0x304), (int)uVar5 < 0)) ||
       (*(uint *)(cur_game + 0x14160) <= uVar5)) goto LAB_00e6e07b;
    this_00 = (rglHash_vector<Party> *)(cur_game + 0x870);
    iVar2 = FUN_00e6b2e0(this_00,uVar5);
    if (iVar2 == 0) goto LAB_00e6e07b;
    lVar3 = rglHash_vector<Party>::operator[](this_00,uVar5);
    if ((*(byte *)(lVar3 + 0x259) & 4) == 0) {
      set_move_mode_party(this,(int *)(this + 0x304));
      goto LAB_00e6e07b;
    }
    lVar3 = rglHash_vector<Party>::operator[]
                      ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x304));
    lVar3 = *(long *)(lVar3 + 0x5360);
    lVar4 = rglHash_vector<Party>::operator[]
                      ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x304));
    uVar1 = *(undefined8 *)(lVar4 + 0x148);
    *(undefined4 *)(this + 0x5388) = 1;
    *(long *)(this + 0x5398) = lVar3;
    *(undefined8 *)(this + 0x538c) = uVar1;
    if (*(int *)(this + 0x5374) == *(int *)(lVar3 + 8)) goto LAB_00e6e07b;
  }
  *(undefined4 *)(this + 0x5370) = 0;
  *(undefined4 *)(this + 0x5378) = 1;
LAB_00e6e07b:
  *(undefined4 *)(this + 0x31c) = 0;
  return;
}

