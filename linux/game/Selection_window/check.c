// Selection_window::check(float)  Linux 0xee5890

/* Selection_window::check(float) */

void __thiscall Selection_window::check(Selection_window *this,float param_1)

{
  uint uVar1;
  long *plVar2;
  byte bVar3;
  int iVar4;
  Selection_window *pSVar5;
  int iVar6;
  float extraout_XMM0_Da;
  
  if (0 < *(int *)(this + 0x19c)) {
    pSVar5 = this + 0x168;
    iVar4 = 0;
    iVar6 = -1;
    do {
      plVar2 = *(long **)pSVar5;
      if (plVar2 != (long *)0x0) {
        if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
          uVar1 = *(uint *)(plVar2 + 0x1b);
          *(uint *)(plVar2 + 0x1b) = uVar1 & 0xfffeffff;
          bVar3 = (byte)(uVar1 >> 0x10) & 1;
        }
        else {
          bVar3 = (**(code **)(*plVar2 + 0xb8))(param_1,plVar2,0x10000);
          param_1 = extraout_XMM0_Da;
        }
        if (bVar3 != 0) {
          iVar6 = iVar4;
        }
      }
      iVar4 = iVar4 + 1;
      pSVar5 = pSVar5 + 8;
    } while (iVar4 < *(int *)(this + 0x19c));
    if (iVar6 != -1) {
      *(int *)(this + 0x198) = iVar6;
      Game_screen::pop_active_window((Game_screen *)&game_screen);
      return;
    }
  }
  return;
}

