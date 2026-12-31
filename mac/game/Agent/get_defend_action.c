// Agent::get_defend_action(int const&, int&, int&) const  macOS 0x100a8ca82

void FUN_100a8ca82(undefined8 param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  *param_3 = 0xffffffff;
  *param_4 = 0xffffffff;
  iVar2 = FUN_100a6fa64(param_1,0);
  if (iVar2 == -1) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(ulong *)(DAT_1028261e8 + 0xcb8 + (long)iVar2 * 0xd28);
  }
  iVar3 = FUN_100a6fa64(param_1,1);
  if (iVar3 < 1) {
    if (iVar2 < 1) {
      *param_3 = 0x136;
      *param_4 = 0x137;
    }
    else {
      uVar1 = *param_2;
      if ((uVar1 & 0x10000) == 0) {
        if ((uVar1 & 0x2000) == 0) {
          if ((uVar1 & 0x4000) == 0) {
            if ((uVar4 & 0x10000000000) == 0) {
              if ((uVar4 >> 0x2c & 1) == 0) {
                if ((uVar4 >> 0x30 & 1) != 0) {
                  *param_3 = 0x171;
                  *param_4 = 0x172;
                }
              }
              else {
                *param_3 = 0x149;
                *param_4 = 0x14a;
              }
            }
            else {
              *param_3 = 0x15d;
              *param_4 = 0x15e;
            }
          }
          else if ((uVar4 & 0x10000000000) == 0) {
            if ((uVar4 >> 0x2c & 1) == 0) {
              if ((uVar4 >> 0x30 & 1) != 0) {
                *param_3 = 0x17b;
                *param_4 = 0x17c;
              }
            }
            else {
              *param_3 = 0x153;
              *param_4 = 0x154;
            }
          }
          else {
            *param_3 = 0x167;
            *param_4 = 0x168;
          }
        }
        else if ((uVar4 >> 0x28 & 1) == 0) {
          if ((uVar4 >> 0x2c & 1) == 0) {
            if ((uVar4 >> 0x30 & 1) != 0) {
              *param_3 = 0x176;
              *param_4 = 0x177;
            }
          }
          else {
            *param_3 = 0x14e;
            *param_4 = 0x14f;
          }
        }
        else {
          *param_3 = 0x162;
          *param_4 = 0x163;
        }
      }
      else if ((uVar4 >> 0x28 & 1) == 0) {
        if ((uVar4 >> 0x2c & 1) == 0) {
          if ((uVar4 >> 0x30 & 1) != 0) {
            *param_3 = 0x16c;
            *param_4 = 0x16d;
          }
        }
        else {
          *param_3 = 0x144;
          *param_4 = 0x145;
        }
      }
      else {
        *param_3 = 0x158;
        *param_4 = 0x159;
      }
    }
  }
  else {
    *param_3 = 0x13f;
    *param_4 = 0x140;
  }
  return;
}

