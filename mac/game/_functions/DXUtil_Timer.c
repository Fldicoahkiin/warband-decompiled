// DXUtil_Timer(TIMER_COMMAND)  macOS 0x100906ccc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_100906ccc(int param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  
  if (DAT_10145c9c0 == '\x01') {
    if (((DAT_10145c9d0 == 0) || (param_1 == 4)) || (lVar2 = DAT_10145c9d0, param_1 == 1)) {
      lVar2 = _SDL_GetPerformanceCounter();
    }
    switch(param_1) {
    case 0:
      DAT_10145c9d0 = 0;
      _DAT_10145c9d8 = lVar2;
      _DAT_10145c9e0 = lVar2;
      break;
    case 1:
      if (DAT_10145c9e8 == '\0') {
        _DAT_10145c9e0 = _DAT_10145c9e0 + (lVar2 - DAT_10145c9d0);
      }
      DAT_10145c9d0 = 0;
      _DAT_10145c9d8 = lVar2;
      break;
    case 2:
      if (DAT_10145c9e8 == '\x01') {
        DAT_10145c9d0 = lVar2;
        _DAT_10145c9d8 = lVar2;
        DAT_10145c9e8 = 0;
        return 0.0;
      }
      return 0.0;
    case 3:
      DAT_10145c9d0 = DAT_10145c9d0 + DAT_10145c9c8 / 10;
      goto LAB_100906eab;
    case 5:
      lVar2 = lVar2 - _DAT_10145c9e0;
    case 4:
      return (double)lVar2 / (double)DAT_10145c9c8;
    case 6:
      lVar3 = lVar2 - _DAT_10145c9d8;
      _DAT_10145c9d8 = lVar2;
      return (double)lVar3 / (double)DAT_10145c9c8;
    default:
      goto switchD_100906d11_default;
    }
    goto LAB_100906ea4;
  }
  if (((DAT_10145c9f0 == 0.0) && (!NAN(DAT_10145c9f0))) ||
     ((param_1 == 4 || (dVar4 = DAT_10145c9f0, param_1 == 1)))) {
    uVar1 = _SDL_GetTicks();
    dVar4 = (double)uVar1 * 0.001;
  }
  dVar5 = dVar4;
  switch(param_1) {
  case 0:
    DAT_10145c9f0 = 0.0;
    _DAT_10145c9f8 = dVar4;
    _DAT_10145ca00 = dVar4;
    goto LAB_100906ea4;
  case 1:
    if (DAT_10145c9e8 == '\0') {
      _DAT_10145ca00 = (dVar4 - DAT_10145c9f0) + _DAT_10145ca00;
    }
    DAT_10145c9f0 = 0.0;
    _DAT_10145c9f8 = dVar4;
LAB_100906ea4:
    DAT_10145c9e8 = '\x01';
    goto LAB_100906eab;
  case 2:
    if (DAT_10145c9e8 == '\x01') {
      DAT_10145c9e8 = '\0';
      DAT_10145c9f0 = dVar4;
      _DAT_10145c9f8 = dVar4;
    }
    goto LAB_100906eab;
  case 3:
    DAT_10145c9f0 = DAT_10145c9f0 + 0.10000000149011612;
LAB_100906eab:
    dVar5 = 0.0;
    break;
  case 4:
    break;
  case 5:
    dVar5 = dVar4 - _DAT_10145ca00;
    break;
  case 6:
    dVar5 = dVar4 - _DAT_10145c9f8;
    _DAT_10145c9f8 = dVar4;
    break;
  default:
switchD_100906d11_default:
    dVar5 = -1.0;
  }
  return dVar5;
}

