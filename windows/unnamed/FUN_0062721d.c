// FUN_0062721d  Windows 0x62721d

/* WARNING: Removing unreachable block (ram,0x0062cdb7) */

undefined8 FUN_0062721d(int param_1,uint param_2,int param_3,uint param_4)

{
  double dVar1;
  unkbyte10 Var2;
  uint in_EAX;
  uint uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  char extraout_CL;
  char extraout_CL_00;
  uint extraout_ECX;
  int extraout_ECX_00;
  int iVar6;
  int extraout_ECX_01;
  bool bVar7;
  short in_FPUControlWord;
  ushort in_FPUStatusWord;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar8;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar9;
  unkbyte10 in_ST7;
  undefined1 auStack_78 [20];
  undefined4 uStack_64;
  undefined1 auStack_e [6];
  uint uStack_8;
  undefined4 local_4;
  
  local_4 = CONCAT22((short)(in_EAX >> 0x10),in_FPUControlWord);
  uVar3 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    _auStack_e = CONCAT46(0x627231,auStack_e);
    in_EAX = FUN_0062cca5();
    uVar3 = extraout_ECX;
  }
  bVar7 = (uVar3 & 0x7ff00000) == 0x7ff00000;
  if (bVar7) {
    if ((in_EAX & 0xfffff) == 0 && param_3 == 0) {
      _auStack_e = CONCAT46(0x6272fa,auStack_e);
      fVar8 = (float10)__fload_withFB();
      iVar6 = extraout_ECX_01;
      fVar9 = extraout_ST1_01;
LAB_006272fa:
      if (((param_2 & 0x7ff00000) == 0x7ff00000) && ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
        if ((param_2 & 0x80000) != 0) goto LAB_006272c7;
      }
      else if (iVar6 == 0) {
        uStack_64 = 0x627328;
        _auStack_e = in_ST7;
        iVar6 = FUN_00636edd((double)fVar8,(double)fVar9,auStack_78);
        uVar4 = 0;
        if (iVar6 == 0) goto LAB_0062cd2e;
        uVar4 = 1;
        goto LAB_00627295;
      }
      uVar4 = 7;
    }
    else {
      _auStack_e = CONCAT46(0x6272bd,auStack_e);
      fVar8 = (float10)__fload_withFB();
      if ((param_4 & 0x80000) == 0) {
        iVar6 = extraout_ECX_00 + 1;
        fVar9 = extraout_ST1_00;
        goto LAB_006272fa;
      }
LAB_006272c7:
      uVar4 = 1;
    }
  }
  else {
    _auStack_e = CONCAT46(0x62724c,auStack_e);
    uVar3 = __fload_withFB();
    if (bVar7) {
      iVar6 = 0;
      fVar8 = extraout_ST0;
      fVar9 = extraout_ST1;
      goto LAB_006272fa;
    }
    if (((uVar3 & 0x7ff00000) != 0) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
      fVar8 = extraout_ST0;
      if ((param_2 & 0x80000000) != 0) {
        _auStack_e = CONCAT46(0x6273c4,auStack_e);
        fVar8 = (float10)FUN_006273e2();
        fVar8 = -fVar8;
        if (extraout_CL_00 == '\0') {
          uVar4 = 1;
          goto LAB_00627295;
        }
      }
      log2(fVar8);
      _auStack_e = CONCAT46(0x627271,auStack_e);
      uVar4 = FUN_0062cc90();
      fVar8 = extraout_ST0_00;
      if (extraout_CL == '\x01') {
        fVar8 = -extraout_ST0_00;
      }
      if (DAT_02dabf50 == 0) {
        dVar1 = (double)fVar8;
        _auStack_e = CONCAT82(dVar1,auStack_e._0_2_);
        Var2 = _auStack_e;
        uStack_8 = (uint)((ulonglong)dVar1 >> 0x20);
        if (((ulonglong)dVar1 & 0x7ff0000000000000) == 0) {
          fscale(fVar8,(float10)1536.0);
        }
        else if ((uStack_8 & 0x7ff00000) == 0x7ff00000) {
          fscale(fVar8,(float10)-1536.0);
        }
        else {
          uVar5 = (undefined2)((uStack_8 & 0x7ff00000) >> 0x10);
          uVar3 = CONCAT22(uVar5,(short)local_4);
          if ((((short)local_4 == 0x27f) ||
              (uVar3 = CONCAT22(uVar5,(short)local_4) & 0xffff0020, (local_4 & 0x20) != 0)) ||
             (uVar3 = CONCAT22((short)(uVar3 >> 0x10),in_FPUStatusWord) & 0xffff0020,
             (in_FPUStatusWord & 0x20) == 0)) {
            return CONCAT44(local_4,uVar3);
          }
        }
        auStack_e = SUB106(Var2,0);
        _auStack_e = CONCAT46(0x62cdc3,auStack_e);
        uVar4 = FUN_0062cc30();
        return CONCAT44(local_4,uVar4);
      }
      goto LAB_0062cd2e;
    }
    if ((param_4 & 0x7fffffff) == 0 && param_3 == 0) {
      uVar4 = 0;
      goto LAB_0062cd2e;
    }
    _auStack_e = CONCAT46(0x62737c,auStack_e);
    uVar4 = FUN_006273e2();
    if ((param_4 & 0x80000000) == 0) goto LAB_0062cd2e;
    uVar4 = 2;
  }
LAB_00627295:
  if (DAT_02dabf50 == 0) {
    _auStack_e = CONCAT46(0x6272b2,auStack_e);
    uVar4 = FUN_0062cc30();
    return CONCAT44(local_4,uVar4);
  }
LAB_0062cd2e:
  return CONCAT44(local_4,uVar4);
}

