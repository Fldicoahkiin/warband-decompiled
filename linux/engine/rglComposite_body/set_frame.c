// rglComposite_body::set_frame(rglMatrix_frame const&)  Linux 0xdf29f0

/* rglComposite_body::set_frame(rglMatrix_frame const&) */

void rglComposite_body::set_frame(rglMatrix_frame *param_1)

{
  undefined8 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 in_XMM1_Qa;
  
  lVar3 = 0;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x50) + lVar3);
      lVar3 = lVar3 + 8;
      (**(code **)(*(long *)*puVar1 + 0x48))();
    } while (iVar2 < *(int *)(param_1 + 0x58));
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_1 + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar4 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
    *(undefined8 *)(param_1 + 0x30) = uVar4;
    *(undefined8 *)(param_1 + 0x38) = in_XMM1_Qa;
    uVar4 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
    *(undefined8 *)(param_1 + 0x40) = uVar4;
    *(undefined8 *)(param_1 + 0x48) = in_XMM1_Qa;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00df2a8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}

