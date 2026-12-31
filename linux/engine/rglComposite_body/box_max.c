// rglComposite_body::box_max_()  Linux 0xe59bd0

/* rglComposite_body::box_max_() */

undefined1  [16] __thiscall rglComposite_body::box_max_(rglComposite_body *this)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  int iVar4;
  long lVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x58) < 1) {
    fVar7 = -1e+06;
    fVar6 = -1e+06;
    fVar8 = -1e+06;
  }
  else {
    fVar7 = -1e+06;
    lVar5 = 0;
    fVar6 = -1e+06;
    iVar4 = 0;
    fVar8 = -1e+06;
    do {
      iVar4 = iVar4 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x50) + lVar5);
      lVar5 = lVar5 + 8;
      pfVar3 = (float *)(**(code **)(*(long *)*puVar1 + 0x60))();
      if (fVar8 <= *pfVar3) {
        fVar8 = *pfVar3;
      }
      if (fVar7 <= pfVar3[1]) {
        fVar7 = pfVar3[1];
      }
      if (fVar6 <= pfVar3[2]) {
        fVar6 = pfVar3[2];
      }
    } while (iVar4 < *(int *)(this + 0x58));
  }
  auVar9._4_4_ = fVar7;
  auVar9._0_4_ = fVar8;
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar9._8_4_ = fVar6;
  auVar9._12_4_ = 0;
  return auVar9;
}

