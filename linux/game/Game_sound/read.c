// Game_sound::read(rglIO_Stream&, int const&)  Linux 0x1028660

/* Game_sound::read(rglIO_Stream&, int const&) */

void __thiscall Game_sound::read(Game_sound *this,rglIO_Stream *param_1,int *param_2)

{
  Game_sound *pGVar1;
  int iVar2;
  long *plVar3;
  Game_sound *pGVar4;
  int iVar5;
  
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x98);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x19c);
  iVar2 = *(int *)(this + 0x19c);
  if (0x20 < iVar2) {
    rgl_error("more than %d samples per sound.",0x20);
    iVar2 = *(int *)(this + 0x19c);
  }
  iVar5 = 0;
  pGVar4 = this + 0x9c;
  if (0 < iVar2) {
    do {
      while (2 < *param_2) {
        plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x88))(param_1,pGVar4);
        pGVar1 = pGVar4 + 0x80;
        iVar5 = iVar5 + 1;
        pGVar4 = pGVar4 + 4;
        (**(code **)(*plVar3 + 0x98))(plVar3,pGVar1);
        if (*(int *)(this + 0x19c) <= iVar5) {
          return;
        }
      }
      (**(code **)(*(long *)param_1 + 0x88))();
      iVar5 = iVar5 + 1;
      pGVar4 = pGVar4 + 4;
    } while (iVar5 < *(int *)(this + 0x19c));
  }
  return;
}

