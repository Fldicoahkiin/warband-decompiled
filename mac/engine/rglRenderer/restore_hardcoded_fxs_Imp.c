// rglRenderer::restore_hardcoded_fxs_Imp()  macOS 0x100900e68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100900e68(void)

{
  void *pvVar1;
  
  pvVar1 = DAT_1014b1970;
  if (DAT_1014b1970 != (void *)0x0) {
    FUN_100a53694(DAT_1014b1970);
    operator_delete(pvVar1);
    DAT_1014b1970 = (void *)0x0;
  }
  pvVar1 = DAT_1014b1968;
  if (DAT_1014b1968 != (void *)0x0) {
    FUN_100a53694(DAT_1014b1968);
    operator_delete(pvVar1);
    DAT_1014b1968 = (void *)0x0;
  }
  pvVar1 = operator_new(0x318);
  FUN_100a5355a(pvVar1,2);
  DAT_1014b1970 = pvVar1;
  pvVar1 = operator_new(0x318);
  FUN_100a5355a(pvVar1,1);
  DAT_1014b1968 = pvVar1;
  _DAT_1014a4fec = FUN_1008f39dc(pvVar1,"earlyz_normal_solid_shader");
  _DAT_1014a4ff4 = FUN_1008f39dc(DAT_1014b1968,"earlyz_normal_alphatested_shader");
  _DAT_1014a4ffc = FUN_1008f39dc(DAT_1014b1968,"earlyz_skinned_solid_shader");
  _DAT_1014a5004 = FUN_1008f39dc(DAT_1014b1968,"earlyz_skinned_alphatested_shader");
  _DAT_1014a4ff0 = FUN_1008f39dc(DAT_1014b1968,"earlyz_normal_solid_shader_Instanced");
  _DAT_1014a4ff8 = FUN_1008f39dc(DAT_1014b1968,"earlyz_normal_alphatested_shader_Instanced");
  _DAT_1014a5000 = 0;
  _DAT_1014a5008 = 0;
  DAT_1014b197c = 1;
  return;
}

