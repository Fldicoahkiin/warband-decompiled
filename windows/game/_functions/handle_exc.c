// __handle_exc  Windows 0x63f3b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __handle_exc
   
   Library: Visual Studio 2008 Release */

bool __handle_exc(uint param_1,double *param_2,uint param_3)

{
  double dVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  uint local_18;
  byte bStack_14;
  undefined1 uStack_13;
  ushort uStack_12;
  int local_c;
  uint local_8;
  
  uVar2 = param_1 & 0x1f;
  local_8 = uVar2;
  if (((param_1 & 8) != 0) && ((param_3 & 1) != 0)) {
    FUN_0063f954(1);
    uVar2 = param_1 & 0x17;
    goto LAB_0063f570;
  }
  if (((param_1 & 4) != 0) && ((param_3 & 4) != 0)) {
    FUN_0063f954(4);
    uVar2 = param_1 & 0x1b;
    goto LAB_0063f570;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) == 0) || ((param_3 & 0x10) == 0)) goto LAB_0063f570;
    bVar3 = (param_1 & 0x10) != 0;
    if (*param_2 == 0.0) {
      bVar3 = true;
    }
    else {
      fVar4 = (float10)FUN_0063f851(*param_2,&local_c);
      dVar1 = (double)fVar4;
      local_18 = SUB84(dVar1,0);
      bStack_14 = (byte)((ulonglong)dVar1 >> 0x20);
      uStack_13 = (undefined1)((ulonglong)dVar1 >> 0x28);
      uStack_12 = (ushort)((ulonglong)dVar1 >> 0x30);
      local_c = local_c + -0x600;
      if (local_c < -0x432) {
        bVar3 = true;
        dVar1 = dVar1 * 0.0;
LAB_0063f550:
        local_18 = SUB84(dVar1,0);
        bStack_14 = (byte)((ulonglong)dVar1 >> 0x20);
        uStack_13 = (undefined1)((ulonglong)dVar1 >> 0x28);
        uStack_12 = (ushort)((ulonglong)dVar1 >> 0x30);
      }
      else {
        uStack_12 = uStack_12 & 0xf | 0x10;
        if (local_c < -0x3fd) {
          local_c = -0x3fd - local_c;
          do {
            if (((local_18 & 1) != 0) && (!bVar3)) {
              bVar3 = true;
            }
            local_18 = local_18 >> 1;
            if ((bStack_14 & 1) != 0) {
              local_18 = local_18 | 0x80000000;
            }
            uVar2 = CONCAT22(uStack_12,CONCAT11(uStack_13,bStack_14)) >> 1;
            bStack_14 = (byte)uVar2;
            uStack_13 = (undefined1)(uVar2 >> 8);
            uStack_12 = uStack_12 >> 1;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
        if (dVar1 < 0.0) {
          dVar1 = -(double)CONCAT26(uStack_12,CONCAT15(uStack_13,CONCAT14(bStack_14,local_18)));
          goto LAB_0063f550;
        }
      }
      *param_2 = (double)CONCAT26(uStack_12,CONCAT15(uStack_13,CONCAT14(bStack_14,local_18)));
    }
    if (bVar3) {
      FUN_0063f954(0x10);
    }
    uVar2 = local_8 & 0xfffffffd;
    local_8 = uVar2;
    goto LAB_0063f570;
  }
  FUN_0063f954(8);
  uVar2 = param_3 & 0xc00;
  if (uVar2 == 0) {
    if (*param_2 <= 0.0) {
LAB_0063f48a:
      dVar1 = _DAT_00864090;
      goto LAB_0063f490;
    }
LAB_0063f482:
    dVar1 = _DAT_00864090;
LAB_0063f492:
    *param_2 = dVar1;
  }
  else {
    dVar1 = _DAT_008640a0;
    if (uVar2 == 0x400) {
      if (*param_2 <= 0.0) goto LAB_0063f48a;
      goto LAB_0063f492;
    }
    if (uVar2 == 0x800) {
      if (0.0 < *param_2) goto LAB_0063f482;
LAB_0063f490:
      dVar1 = -dVar1;
      goto LAB_0063f492;
    }
    if (uVar2 == 0xc00) {
      if (0.0 < *param_2) goto LAB_0063f492;
      goto LAB_0063f490;
    }
  }
  uVar2 = param_1 & 0x1e;
LAB_0063f570:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    FUN_0063f954(0x20);
    uVar2 = uVar2 & 0xffffffef;
  }
  return uVar2 == 0;
}

