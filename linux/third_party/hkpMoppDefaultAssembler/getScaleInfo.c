// hkpMoppDefaultAssembler::getScaleInfo(hkpMoppTreeNode*, hkpMoppCode::CodeInfo*)  Linux 0x12c8910

/* hkpMoppDefaultAssembler::getScaleInfo(hkpMoppTreeNode*, hkpMoppCode::CodeInfo*) */

void __thiscall
hkpMoppDefaultAssembler::getScaleInfo
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,CodeInfo *param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  
  auVar1._4_4_ = *(undefined4 *)(param_1 + 0x18);
  auVar1._0_4_ = *(undefined4 *)(param_1 + 0x10);
  auVar1._8_4_ = *(undefined4 *)(param_1 + 0x20);
  auVar1._12_4_ = 0;
  *(undefined1 (*) [16])param_2 = auVar1;
  fVar2 = 0.0;
  if (0.0 <= *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10)) {
    fVar2 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10);
  }
  if (fVar2 <= *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18)) {
    fVar2 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18);
  }
  if (fVar2 <= *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x20)) {
    fVar2 = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x20);
  }
  *(float *)(param_2 + 0xc) = 16646144.0 / fVar2;
  return;
}

