// DXUtil_Timer(TIMER_COMMAND)  Windows 0x40e890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0040e890(int param_1)

{
  longlong lVar1;
  DWORD DVar2;
  bool bVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  longlong lVar7;
  LARGE_INTEGER local_8;
  
  if (DAT_0086bae0 == 0) {
    fVar5 = (float10)_DAT_0086bb00;
    if (((fVar5 == (float10)0) || (param_1 == 1)) || (param_1 == 4)) {
      DVar2 = timeGetTime();
      fVar5 = (float10)(int)DVar2;
      if ((int)DVar2 < 0) {
        fVar5 = fVar5 + (float10)4294967296.0;
      }
      fVar5 = fVar5 * (float10)0.001;
      fVar4 = (float10)_DAT_0086bb00;
    }
    else {
      fVar4 = fVar5;
    }
    fVar6 = (float10)0;
    if (param_1 == 6) {
      fVar4 = (float10)_DAT_0086baf8;
      _DAT_0086baf8 = (double)fVar5;
      return fVar5 - fVar4;
    }
    if (param_1 == 5) {
      return fVar5 - (float10)_DAT_0086baf0;
    }
    if (param_1 == 0) {
      _DAT_0086baf0 = (double)fVar5;
      DAT_0085e0bc = 0;
      _DAT_0086baf8 = (double)fVar5;
      _DAT_0086bb00 = (double)fVar6;
      return fVar6;
    }
    if (param_1 == 1) {
      if (DAT_0085e0bc != 0) {
        _DAT_0086baf0 = (double)((fVar5 - fVar4) + (float10)_DAT_0086baf0);
      }
      _DAT_0086bb00 = (double)fVar6;
      DAT_0085e0bc = 0;
      _DAT_0086baf8 = (double)fVar5;
      return fVar6;
    }
    if (param_1 == 2) {
      if (DAT_0085e0bc == 0) {
        _DAT_0086bb00 = (double)fVar5;
        _DAT_0086baf8 = (double)fVar5;
        DAT_0085e0bc = 1;
        return fVar6;
      }
      return fVar6;
    }
    if (param_1 == 3) {
      _DAT_0086bb00 = (double)(fVar4 + (float10)0.10000000149011612);
      return fVar6;
    }
    if (param_1 != 4) {
      return (float10)-1.0;
    }
  }
  else {
    if (((DAT_0086bb18 == 0 && DAT_0086bb1c == 0) || (param_1 == 1)) || (param_1 == 4)) {
      QueryPerformanceCounter(&local_8);
    }
    else {
      local_8.s.LowPart = DAT_0086bb18;
      local_8.s.HighPart = DAT_0086bb1c;
    }
    lVar1 = CONCAT44(DAT_0086bb1c,DAT_0086bb18);
    if (param_1 != 6) {
      if (param_1 == 5) {
        return (float10)CONCAT44((local_8.s.HighPart - _DAT_0086bb0c) -
                                 (uint)(local_8.s.LowPart < _DAT_0086bb08),
                                 local_8.s.LowPart - _DAT_0086bb08) /
               (float10)CONCAT44(DAT_0086baec,DAT_0086bae8);
      }
      if (param_1 == 0) {
        DAT_0086bb18 = 0;
        DAT_0086bb1c = 0;
        DAT_0085e0bc = 0;
        _DAT_0086bb08 = local_8.s.LowPart;
        _DAT_0086bb0c = local_8.s.HighPart;
        _DAT_0086bb10 = local_8.s.LowPart;
        _DAT_0086bb14 = local_8.s.HighPart;
        return (float10)0;
      }
      if (param_1 == 1) {
        if (DAT_0085e0bc != 0) {
          bVar3 = CARRY4(_DAT_0086bb08,local_8.s.LowPart - DAT_0086bb18);
          _DAT_0086bb08 = _DAT_0086bb08 + (local_8.s.LowPart - DAT_0086bb18);
          _DAT_0086bb0c =
               _DAT_0086bb0c +
               ((local_8.s.HighPart - DAT_0086bb1c) - (uint)(local_8.s.LowPart < DAT_0086bb18)) +
               (uint)bVar3;
        }
        DAT_0086bb18 = 0;
        DAT_0086bb1c = 0;
        DAT_0085e0bc = 0;
        _DAT_0086bb10 = local_8.s.LowPart;
        _DAT_0086bb14 = local_8.s.HighPart;
        return (float10)0;
      }
      if (param_1 == 2) {
        if (DAT_0085e0bc == 0) {
          DAT_0085e0bc = 1;
          _DAT_0086bb10 = local_8._0_4_;
          _DAT_0086bb14 = local_8._4_4_;
          DAT_0086bb18 = local_8._0_4_;
          DAT_0086bb1c = local_8._4_4_;
        }
        return (float10)0;
      }
      if (param_1 == 3) {
        lVar7 = __alldiv(DAT_0086bae8,DAT_0086baec,10,0);
        lVar7 = lVar7 + lVar1;
        DAT_0086bb1c = (int)((ulonglong)lVar7 >> 0x20);
        DAT_0086bb18 = (int)lVar7;
        return (float10)0;
      }
      if (param_1 == 4) {
        return (float10)CONCAT44(local_8.s.HighPart,local_8.s.LowPart) /
               (float10)CONCAT44(DAT_0086baec,DAT_0086bae8);
      }
      return (float10)-1.0;
    }
    fVar5 = (float10)CONCAT44((local_8.s.HighPart - _DAT_0086bb14) -
                              (uint)(local_8.s.LowPart < _DAT_0086bb10),
                              local_8.s.LowPart - _DAT_0086bb10) /
            (float10)CONCAT44(DAT_0086baec,DAT_0086bae8);
    _DAT_0086bb10 = local_8._0_4_;
    _DAT_0086bb14 = local_8._4_4_;
  }
  return fVar5;
}

