// Agent::get_shield_info(int, int&, int&) const  Linux 0x1089ee0

/* Agent::get_shield_info(int, int&, int&) const */

void __thiscall Agent::get_shield_info(Agent *this,int param_1,int *param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  if (param_1 == -1) {
    param_1 = *(int *)(this + 0xa04);
  }
  *param_2 = -1;
  *param_3 = -1;
  if (-1 < param_1) {
    lVar3 = (long)param_1;
    if ((-1 < *(int *)(this + lVar3 * 8 + 0x9a4)) &&
       (lVar2 = (long)*(int *)(this + lVar3 * 8 + 0x9a4) * 0xd28 + item_kinds,
       *(char *)(lVar2 + 0xcb0) == '\a')) {
      iVar1 = *(int *)(lVar2 + 0xcd0);
      if (iVar1 == 0) {
        *param_3 = 0;
        *param_2 = (uint)*(ushort *)(this + lVar3 * 8 + 0x9a8);
      }
      else {
        switch(this[lVar3 * 8 + 0x9ab]) {
        case (Agent)0x1:
          iVar1 = iVar1 + -0x38;
          break;
        case (Agent)0x5:
          iVar1 = iVar1 + -0x1a;
          break;
        case (Agent)0x12:
          iVar1 = iVar1 + 10;
          break;
        case (Agent)0x19:
          iVar1 = iVar1 + 0x2f;
          break;
        case (Agent)0x1b:
          iVar1 = iVar1 + 0x53;
          break;
        case (Agent)0x1d:
          iVar1 = iVar1 + 0x9b;
          break;
        case (Agent)0x20:
          iVar1 = iVar1 + 5;
        }
        iVar4 = 1;
        if (0 < iVar1) {
          iVar4 = iVar1;
        }
        *param_3 = iVar4;
        *param_2 = (uint)*(ushort *)(this + lVar3 * 8 + 0x9a8);
      }
      return;
    }
  }
  return;
}

