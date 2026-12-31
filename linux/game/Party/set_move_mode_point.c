// Party::set_move_mode_point(rglVec2 const&, rglQuad*)  Linux 0xe6c9a0

/* Party::set_move_mode_point(rglVec2 const&, rglQuad*) */

void __thiscall Party::set_move_mode_point(Party *this,rglVec2 *param_1,rglQuad *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 0x5388) = 1;
  *(rglQuad **)(this + 0x5398) = param_2;
  *(undefined8 *)(this + 0x538c) = uVar1;
  if (*(int *)(this + 0x5374) != *(int *)(param_2 + 8)) {
    *(undefined4 *)(this + 0x5370) = 0;
    *(undefined4 *)(this + 0x5378) = 1;
  }
  return;
}

