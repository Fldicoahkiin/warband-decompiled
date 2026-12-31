// Game::save_state_of_game(rglIO_Stream&)  Linux 0xee89d0

/* Game::save_state_of_game(rglIO_Stream&) */

undefined8 __thiscall Game::save_state_of_game(Game *this,rglIO_Stream *param_1)

{
  Game *pGVar1;
  long in_FS_OFFSET;
  rglString arStack_b8 [20];
  int local_a4;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x48))(param_1,this + 0x14490);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x14498);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x1449c);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x144a0);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x144a4);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x144a8);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x14558);
  (**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x144ac);
  (**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x144b0);
  (**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x144b4);
  (**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x144b8);
  (**(code **)(*(long *)param_1 + 0x18))(param_1,this + 0x14250);
  (**(code **)(*(long *)param_1 + 0x58))(param_1,this + 0x14308);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x14460);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x141cc);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x141b8);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x141bc);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x14464);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x1446c);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x14470);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x14474);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x14458);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x1445c);
  rglString::rglString(arStack_b8,(rglString *)(this + 0x144c0));
                    /* try { // try from 00ee8b76 to 00ee8ca8 has its CatchHandler @ 00ee8cae */
  rglString::replace_spaces_with_underscores(arStack_b8);
  if (local_a4 == 0) {
    (**(code **)(*(long *)param_1 + 0x20))(param_1,"-1");
  }
  else {
    (**(code **)(*(long *)param_1 + 0x18))(param_1,arStack_b8);
  }
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x197b4);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x197b8);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x197bc);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x197c0);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x197c4);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x197c8);
  (**(code **)(*(long *)param_1 + 0x48))(param_1,this + 0x142f0);
  (**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x14448);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x14454);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x14450);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x1444c);
  pGVar1 = this + 0x1e0;
  do {
    (**(code **)(*(long *)param_1 + 0x18))(param_1,pGVar1);
    pGVar1 = pGVar1 + 0x98;
  } while (pGVar1 != this + 0x738);
  rglString::~rglString(arStack_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

