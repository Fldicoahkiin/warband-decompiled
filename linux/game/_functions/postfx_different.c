// postfx_different(rglPostFX_params const*, rglPostFX_params const*)  Linux 0xe25850

/* postfx_different(rglPostFX_params const*, rglPostFX_params const*) */

undefined8 postfx_different(rglPostFX_params *param_1,rglPostFX_params *param_2)

{
  undefined8 uVar1;
  
  if ((*(int *)(param_1 + 0x98) == *(int *)(param_2 + 0x98)) &&
     (*(int *)(param_1 + 0x9c) == *(int *)(param_2 + 0x9c))) {
    uVar1 = FUN_00e25650();
    return uVar1;
  }
  return 1;
}

