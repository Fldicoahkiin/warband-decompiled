// rglComposite_body::scale_body(rglVec3 const&)  Linux 0xe5a150

/* rglComposite_body::scale_body(rglVec3 const&) */

void __thiscall rglComposite_body::scale_body(rglComposite_body *this,rglVec3 *param_1)

{
  undefined8 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar5 = 0x3f7fffef;
  uVar6 = 0;
  if ((((*(float *)param_1 < 0.999999) || (1.000001 < *(float *)param_1)) ||
      (*(float *)(param_1 + 4) < 0.999999)) ||
     (((1.000001 < *(float *)(param_1 + 4) || (*(float *)(param_1 + 8) < 0.999999)) ||
      (1.000001 < *(float *)(param_1 + 8))))) {
    lVar4 = 0;
    iVar3 = 0;
    if (0 < *(int *)(this + 0x58)) {
      do {
        iVar3 = iVar3 + 1;
        puVar1 = (undefined8 *)(*(long *)(this + 0x50) + lVar4);
        lVar4 = lVar4 + 8;
        (**(code **)(*(long *)*puVar1 + 0x40))((long *)*puVar1,param_1);
      } while (iVar3 < *(int *)(this + 0x58));
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar2 = (**(code **)(*(long *)this + 0x68))(this);
    *(undefined8 *)(this + 0x30) = uVar2;
    *(ulong *)(this + 0x38) = CONCAT44(uVar6,uVar5);
    uVar2 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar2;
    *(ulong *)(this + 0x48) = CONCAT44(uVar6,uVar5);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00e5a24d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this);
  return;
}

