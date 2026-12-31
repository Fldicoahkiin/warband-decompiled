// CD3DApplication::Pause(bool)  Linux 0x10e0910

/* CD3DApplication::Pause(bool) */

void __thiscall CD3DApplication::Pause(CD3DApplication *this,bool param_1)

{
  int iVar1;
  
  if ((basic_game._32304_4_ == 0) || (DAT_044df180 != 0)) {
    if (param_1) {
      iVar1 = DAT_044df180 + 1;
      DAT_044df180 = iVar1;
      this[0x1d] = (CD3DApplication)(iVar1 == 0);
      if (iVar1 == 1) {
        if (this[0x23] == (CD3DApplication)0x0) {
          return;
        }
        DXUtil_Timer(2);
        iVar1 = DAT_044df180;
      }
    }
    else {
      iVar1 = DAT_044df180 + -1;
      DAT_044df180 = iVar1;
      this[0x1d] = (CD3DApplication)(iVar1 == 0);
    }
    if ((iVar1 == 0) && (this[0x23] != (CD3DApplication)0x0)) {
      DXUtil_Timer(1);
      return;
    }
  }
  return;
}

