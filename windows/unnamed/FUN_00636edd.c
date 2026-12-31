// FUN_00636edd  Windows 0x636edd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00636edd(int param_1,int param_2,int param_3,int param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  int iVar3;
  
  dVar2 = 0.0;
  dVar1 = (double)CONCAT44(param_2,param_1);
  if ((double)CONCAT44(param_2,param_1) < 0.0) {
    dVar1 = -dVar1;
  }
  if (param_4 == 0x7ff00000) {
    if (param_3 != 0) goto LAB_00636f8b;
    if (dVar1 <= 1.0) {
      if (1.0 <= dVar1) {
        dVar2 = 1.0;
      }
      else {
      }
      goto LAB_0063700c;
    }
LAB_00636f1b:
    dVar2 = _DAT_00864090;
  }
  else if ((param_4 == -0x100000) && (param_3 == 0)) {
    if (dVar1 <= 1.0) {
      if (1.0 <= dVar1) {
        *param_5 = _DAT_00864098;
        return 1;
      }
      dVar2 = _DAT_00864090;
      goto LAB_0063700c;
    }
  }
  else {
LAB_00636f8b:
    if (param_2 == 0x7ff00000) {
      if (param_1 != 0) {
        return 0;
      }
      if ((double)CONCAT44(param_4,param_3) <= 0.0) {
        if (0.0 <= (double)CONCAT44(param_4,param_3)) {
          dVar2 = 1.0;
        }
        goto LAB_0063700c;
      }
      goto LAB_00636f1b;
    }
    if (param_2 != -0x100000) {
      return 0;
    }
    if (param_1 != 0) {
      return 0;
    }
    iVar3 = __d_inttype(CONCAT44(param_4,param_3));
    dVar2 = 0.0;
    if ((double)CONCAT44(param_4,param_3) <= 0.0) {
      if (0.0 <= (double)CONCAT44(param_4,param_3)) {
        dVar2 = 1.0;
      }
      else if (iVar3 == 1) {
        dVar2 = _DAT_008640b0;
      }
    }
    else {
      dVar2 = _DAT_00864090;
      if (iVar3 == 1) {
        dVar2 = -_DAT_00864090;
      }
    }
  }
LAB_0063700c:
  *param_5 = dVar2;
  return 0;
}

