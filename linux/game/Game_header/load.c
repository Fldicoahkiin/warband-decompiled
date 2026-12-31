// Game_header::load(rglIO_Stream&)  Linux 0xee6620

/* Game_header::load(rglIO_Stream&) */

undefined8 __thiscall Game_header::load(Game_header *this,rglIO_Stream *param_1)

{
  long lVar1;
  long *plVar2;
  
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x13c);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x138);
  lVar1 = *(long *)param_1;
  *(undefined4 *)(this + 0x140) = 0;
  (**(code **)(lVar1 + 0x88))(param_1,this + 0x140);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this);
  plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x78))(param_1,this + 0x98);
  (**(code **)(*plVar2 + 0x88))(plVar2,this + 0x130);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x134);
  return 1;
}

