// change_selected_postfx(rglPostFX_params const*)  macOS 0x1008f24ba

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008f24ba(long param_1)

{
  char cVar1;
  
  if (((((((DAT_1028266e0 == *(int *)(param_1 + 0x98)) &&
          (DAT_1028266e4 == *(int *)(param_1 + 0x9c))) &&
         (ABS(DAT_1028266e8 - *(float *)(param_1 + 0xa0)) < 0.01)) &&
        ((ABS(DAT_1028266ec - *(float *)(param_1 + 0xa4)) < 0.01 &&
         (ABS(DAT_1028266f0 - *(float *)(param_1 + 0xa8)) < 0.01)))) &&
       ((ABS(DAT_1028266f8 - *(float *)(param_1 + 0xb0)) < 0.01 &&
        ((ABS(DAT_1028266fc - *(float *)(param_1 + 0xb4)) < 0.01 &&
         (ABS(DAT_102826700 - *(float *)(param_1 + 0xb8)) < 0.01)))))) &&
      (ABS(DAT_102826708 - *(float *)(param_1 + 0xc0)) < 0.01)) &&
     ((ABS(DAT_10282670c - *(float *)(param_1 + 0xc4)) < 0.01 &&
      (ABS(DAT_102826710 - *(float *)(param_1 + 200)) < 0.01)))) {
    if ((DAT_1028266f4 == *(float *)(param_1 + 0xac)) &&
       (!NAN(DAT_1028266f4) && !NAN(*(float *)(param_1 + 0xac)))) {
      if ((DAT_102826704 == *(float *)(param_1 + 0xbc)) &&
         (!NAN(DAT_102826704) && !NAN(*(float *)(param_1 + 0xbc)))) {
        if ((DAT_102826714 == *(float *)(param_1 + 0xcc)) &&
           (!NAN(DAT_102826714) && !NAN(*(float *)(param_1 + 0xcc)))) {
          cVar1 = FUN_100ab18fe(&DAT_102826648,param_1);
          if (cVar1 != '\0') {
            return;
          }
        }
      }
    }
  }
  FUN_100ab1816(&DAT_102826648,param_1);
  _DAT_102826710 = *(undefined8 *)(param_1 + 200);
  _DAT_102826708 = *(undefined8 *)(param_1 + 0xc0);
  _DAT_102826700 = *(undefined8 *)(param_1 + 0xb8);
  _DAT_1028266f8 = *(undefined8 *)(param_1 + 0xb0);
  _DAT_1028266f0 = *(undefined8 *)(param_1 + 0xa8);
  _DAT_1028266e0 = *(undefined8 *)(param_1 + 0x98);
  _DAT_1028266e8 = *(undefined8 *)(param_1 + 0xa0);
  FUN_1008f26d2();
  return;
}

