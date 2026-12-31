// Mission::add_new_player_animation_record(int, int const&, int const&)  Linux 0xfe1a60

/* Mission::add_new_player_animation_record(int, int const&, int const&) */

void __thiscall
Mission::add_new_player_animation_record(Mission *this,int param_1,int *param_2,int *param_3)

{
  Mission *pMVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(this + 0x59bdc);
  if (0x80 < iVar4) {
    iVar3 = *(int *)(this + 0x59bd8);
    do {
      iVar4 = iVar4 + -1;
      iVar3 = (iVar3 + 1) % 0x400;
    } while (iVar4 != 0x80);
    *(int *)(this + 0x59bd8) = iVar3;
    *(undefined4 *)(this + 0x59bdc) = 0x80;
    iVar4 = 0x80;
  }
  if (-1 < *(int *)(this + 0xd0)) {
    iVar3 = *param_2;
    iVar2 = *param_3;
    pMVar1 = this + (long)((*(int *)(this + 0x59bd8) + iVar4) % 0x400) * 0x18 + 0x53bd8;
    *(undefined8 *)pMVar1 = *(undefined8 *)(this + 0x59d00);
    *(int *)(pMVar1 + 8) = iVar3;
    *(int *)(pMVar1 + 0xc) = param_1;
    *(int *)(pMVar1 + 0x10) = iVar2;
    *(int *)(this + 0x59bdc) = iVar4 + 1;
  }
  return;
}

