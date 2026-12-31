// __control87  Windows 0x642a9c

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 2008 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ushort in_FPUControlWord;
  
  uVar4 = _Mask;
  uVar5 = 0;
  if ((in_FPUControlWord & 1) != 0) {
    uVar5 = 0x10;
  }
  if ((in_FPUControlWord & 4) != 0) {
    uVar5 = uVar5 | 8;
  }
  if ((in_FPUControlWord & 8) != 0) {
    uVar5 = uVar5 | 4;
  }
  if ((in_FPUControlWord & 0x10) != 0) {
    uVar5 = uVar5 | 2;
  }
  if ((in_FPUControlWord & 0x20) != 0) {
    uVar5 = uVar5 | 1;
  }
  if ((in_FPUControlWord & 2) != 0) {
    uVar5 = uVar5 | 0x80000;
  }
  uVar1 = in_FPUControlWord & 0xc00;
  if ((in_FPUControlWord & 0xc00) != 0) {
    if (uVar1 == 0x400) {
      uVar5 = uVar5 | 0x100;
    }
    else if (uVar1 == 0x800) {
      uVar5 = uVar5 | 0x200;
    }
    else if (uVar1 == 0xc00) {
      uVar5 = uVar5 | 0x300;
    }
  }
  if ((in_FPUControlWord & 0x300) == 0) {
    uVar5 = uVar5 | 0x20000;
  }
  else if ((in_FPUControlWord & 0x300) == 0x200) {
    uVar5 = uVar5 | 0x10000;
  }
  if ((in_FPUControlWord & 0x1000) != 0) {
    uVar5 = uVar5 | 0x40000;
  }
  _Mask = ~_Mask & uVar5 | _NewValue & _Mask;
  if (_Mask != uVar5) {
    uVar5 = __hw_cw();
    _Mask = 0;
    if ((uVar5 & 1) != 0) {
      _Mask = 0x10;
    }
    if ((uVar5 & 4) != 0) {
      _Mask = _Mask | 8;
    }
    if ((uVar5 & 8) != 0) {
      _Mask = _Mask | 4;
    }
    if ((uVar5 & 0x10) != 0) {
      _Mask = _Mask | 2;
    }
    if ((uVar5 & 0x20) != 0) {
      _Mask = _Mask | 1;
    }
    if ((uVar5 & 2) != 0) {
      _Mask = _Mask | 0x80000;
    }
    uVar2 = uVar5 & 0xc00;
    if (uVar2 != 0) {
      if (uVar2 == 0x400) {
        _Mask = _Mask | 0x100;
      }
      else if (uVar2 == 0x800) {
        _Mask = _Mask | 0x200;
      }
      else if (uVar2 == 0xc00) {
        _Mask = _Mask | 0x300;
      }
    }
    if ((uVar5 & 0x300) == 0) {
      _Mask = _Mask | 0x20000;
    }
    else if ((uVar5 & 0x300) == 0x200) {
      _Mask = _Mask | 0x10000;
    }
    if ((uVar5 & 0x1000) != 0) {
      _Mask = _Mask | 0x40000;
    }
  }
  uVar5 = 0;
  if (DAT_02db2400 != 0) {
    if ((char)MXCSR < '\0') {
      uVar5 = 0x10;
    }
    if ((MXCSR & 0x200) != 0) {
      uVar5 = uVar5 | 8;
    }
    if ((MXCSR & 0x400) != 0) {
      uVar5 = uVar5 | 4;
    }
    if ((MXCSR & 0x800) != 0) {
      uVar5 = uVar5 | 2;
    }
    if ((MXCSR & 0x1000) != 0) {
      uVar5 = uVar5 | 1;
    }
    if ((MXCSR & 0x100) != 0) {
      uVar5 = uVar5 | 0x80000;
    }
    uVar2 = MXCSR & 0x6000;
    if (uVar2 != 0) {
      if (uVar2 == 0x2000) {
        uVar5 = uVar5 | 0x100;
      }
      else if (uVar2 == 0x4000) {
        uVar5 = uVar5 | 0x200;
      }
      else if (uVar2 == 0x6000) {
        uVar5 = uVar5 | 0x300;
      }
    }
    uVar2 = MXCSR & 0x8040;
    if (uVar2 == 0x40) {
      uVar5 = uVar5 | 0x2000000;
    }
    else if (uVar2 == 0x8000) {
      uVar5 = uVar5 | 0x3000000;
    }
    else if (uVar2 == 0x8040) {
      uVar5 = uVar5 | 0x1000000;
    }
    if ((~(uVar4 & 0x308031f) & uVar5 | uVar4 & 0x308031f & _NewValue) != uVar5) {
      uVar3 = ___hw_cw_sse2();
      ___set_fpsr_sse2(uVar3);
      uVar5 = 0;
      if ((char)MXCSR < '\0') {
        uVar5 = 0x10;
      }
      if ((MXCSR & 0x200) != 0) {
        uVar5 = uVar5 | 8;
      }
      if ((MXCSR & 0x400) != 0) {
        uVar5 = uVar5 | 4;
      }
      if ((MXCSR & 0x800) != 0) {
        uVar5 = uVar5 | 2;
      }
      if ((MXCSR & 0x1000) != 0) {
        uVar5 = uVar5 | 1;
      }
      if ((MXCSR & 0x100) != 0) {
        uVar5 = uVar5 | 0x80000;
      }
      uVar4 = MXCSR & 0x6000;
      if (uVar4 != 0) {
        if (uVar4 == 0x2000) {
          uVar5 = uVar5 | 0x100;
        }
        else if (uVar4 == 0x4000) {
          uVar5 = uVar5 | 0x200;
        }
        else if (uVar4 == 0x6000) {
          uVar5 = uVar5 | 0x300;
        }
      }
      uVar4 = MXCSR & 0x8040;
      if (uVar4 == 0x40) {
        uVar5 = uVar5 | 0x2000000;
      }
      else if (uVar4 == 0x8000) {
        uVar5 = uVar5 | 0x3000000;
      }
      else if (uVar4 == 0x8040) {
        uVar5 = uVar5 | 0x1000000;
      }
    }
    uVar4 = uVar5 ^ _Mask;
    _Mask = uVar5 | _Mask;
    if ((uVar4 & 0x8031f) != 0) {
      _Mask = _Mask | 0x80000000;
    }
  }
  return _Mask;
}

