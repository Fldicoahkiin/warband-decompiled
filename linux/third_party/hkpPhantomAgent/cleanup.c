// hkpPhantomAgent::cleanup(hkpConstraintOwner&)  Linux 0x120fc90

/* hkpPhantomAgent::cleanup(hkpConstraintOwner&) */

void hkpPhantomAgent::cleanup(hkpConstraintOwner *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x38) == 0x20) {
    (**(code **)(**(long **)(param_1 + 0x28) + 0xa0))
              (*(long **)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
               *(undefined8 *)(param_1 + 0x20));
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  if (iVar1 == 0x20) {
    (**(code **)(**(long **)(param_1 + 0x30) + 0xa0))
              (*(long **)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x20),
               *(undefined8 *)(param_1 + 0x18));
                    /* WARNING: Could not recover jumptable at 0x0120fcf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1 + 8))(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0120fcab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 8))(param_1);
  return;
}

