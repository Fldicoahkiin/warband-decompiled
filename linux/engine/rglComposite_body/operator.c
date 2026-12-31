// rglComposite_body::operator=(rglComposite_body const&)  Linux 0xe5a250

/* rglComposite_body::TEMPNAMEPLACEHOLDERVALUE(rglComposite_body const&) */

void __thiscall rglComposite_body::operator=(rglComposite_body *this,rglComposite_body *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  undefined8 in_XMM1_Qa;
  
  iVar7 = *(int *)(param_1 + 0x58);
  *(int *)(this + 0x58) = iVar7;
  if (0xfe0000000000000 < (ulong)(long)iVar7) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pvVar3 = operator_new__((long)iVar7 << 3);
  *(void **)(this + 0x50) = pvVar3;
  if (0 < *(int *)(this + 0x58)) {
    lVar6 = 0;
    iVar7 = 0;
    while( true ) {
      puVar5 = (undefined8 *)((long)pvVar3 + lVar6);
      iVar7 = iVar7 + 1;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x50) + lVar6);
      lVar6 = lVar6 + 8;
      uVar4 = (**(code **)(*(long *)*puVar1 + 0x30))();
      iVar2 = *(int *)(this + 0x58);
      *puVar5 = uVar4;
      if (iVar2 <= iVar7) break;
      pvVar3 = *(void **)(this + 0x50);
    }
  }
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar4 = (**(code **)(*(long *)this + 0x68))(this);
    *(undefined8 *)(this + 0x30) = uVar4;
    *(undefined8 *)(this + 0x38) = in_XMM1_Qa;
    uVar4 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar4;
    *(undefined8 *)(this + 0x48) = in_XMM1_Qa;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00e5a32b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this);
  return;
}

