// Agent::is_defend_action(int const&) const  Windows 0x49edc0

undefined4 FUN_0049edc0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(*param_1) {
  case 0x136:
  case 0x13f:
  case 0x144:
  case 0x149:
  case 0x14e:
  case 0x153:
  case 0x158:
  case 0x15d:
  case 0x162:
  case 0x167:
  case 0x16c:
  case 0x171:
  case 0x176:
  case 0x17b:
    uVar1 = 1;
  }
  return uVar1;
}

