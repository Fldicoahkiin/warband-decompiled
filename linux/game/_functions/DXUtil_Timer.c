// DXUtil_Timer(TIMER_COMMAND)  Linux 0x10e03b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* DXUtil_Timer(TIMER_COMMAND) */

double DXUtil_Timer(int param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  
  if (DAT_044df160 != 0) {
    if (((DAT_044df148 == 0) || (param_1 == 1)) || (lVar2 = DAT_044df148, param_1 == 4)) {
      lVar2 = SDL_GetPerformanceCounter();
    }
    if (param_1 == 6) {
      lVar3 = lVar2 - _DAT_044df140;
      _DAT_044df140 = lVar2;
      return (double)lVar3 / (double)DAT_044df158;
    }
    if (param_1 == 5) {
      lVar2 = lVar2 - _DAT_044df138;
    }
    else {
      if (param_1 == 0) {
        _DAT_044df138 = lVar2;
        _DAT_044df140 = lVar2;
        DAT_044df148 = 0;
        DAT_019dcd4c = 0;
        return 0.0;
      }
      if (param_1 == 1) {
        if (DAT_019dcd4c != 0) {
          _DAT_044df138 = _DAT_044df138 + (lVar2 - DAT_044df148);
        }
        DAT_019dcd4c = 0;
        _DAT_044df140 = lVar2;
        DAT_044df148 = 0;
        return 0.0;
      }
      if (param_1 == 2) {
        if (DAT_019dcd4c == 0) {
          DAT_019dcd4c = 1;
          _DAT_044df140 = lVar2;
          DAT_044df148 = lVar2;
        }
        return 0.0;
      }
      if (param_1 == 3) {
        DAT_044df148 = DAT_044df148 + DAT_044df158 / 10;
        return 0.0;
      }
      if (param_1 != 4) {
        return -1.0;
      }
    }
    return (double)lVar2 / (double)DAT_044df158;
  }
  if (((DAT_044df130 == 0.0) || (param_1 == 1)) || (dVar5 = DAT_044df130, param_1 == 4)) {
    uVar1 = SDL_GetTicks();
    dVar5 = (double)uVar1 * 0.001;
  }
  if (param_1 == 6) {
    dVar4 = dVar5 - _DAT_044df128;
    _DAT_044df128 = dVar5;
    return dVar4;
  }
  if (param_1 == 5) {
    return dVar5 - _DAT_044df120;
  }
  if (param_1 == 0) {
    _DAT_044df120 = dVar5;
    DAT_044df130 = 0.0;
    DAT_019dcd4c = 0;
    _DAT_044df128 = dVar5;
    return 0.0;
  }
  if (param_1 == 1) {
    if (DAT_019dcd4c != 0) {
      _DAT_044df120 = (dVar5 - DAT_044df130) + _DAT_044df120;
    }
    DAT_019dcd4c = 0;
    _DAT_044df128 = dVar5;
    DAT_044df130 = 0.0;
    return 0.0;
  }
  if (param_1 == 2) {
    if (DAT_019dcd4c == 0) {
      DAT_019dcd4c = 1;
      _DAT_044df128 = dVar5;
      DAT_044df130 = dVar5;
      return 0.0;
    }
    return 0.0;
  }
  if (param_1 == 3) {
    DAT_044df130 = DAT_044df130 + 0.10000000149011612;
    return 0.0;
  }
  if (param_1 == 4) {
    return dVar5;
  }
  return -1.0;
}

