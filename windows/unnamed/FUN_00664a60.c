// FUN_00664a60  Windows 0x664a60

void __thiscall FUN_00664a60(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = hkpShape::vftable;
  if (param_2 != 0) {
    param_1[3] = 0;
  }
  *param_1 = hkpBvTreeShape::vftable;
  if (param_2 != 0) {
    param_1[3] = 8;
    *(undefined1 *)(param_1 + 4) = 2;
  }
  *param_1 = hkMoppBvTreeShapeBase::vftable;
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 4) = 0;
  }
  *param_1 = hkpMoppBvTreeShape::vftable;
  param_1[0xc] = hkpSingleShapeContainer::vftable;
  if (param_2 == 1) {
    iVar1 = param_1[5];
    param_1[3] = 10;
    param_1[8] = *(undefined4 *)(iVar1 + 0x10);
    param_1[9] = *(undefined4 *)(iVar1 + 0x14);
    param_1[10] = *(undefined4 *)(iVar1 + 0x18);
    param_1[0xb] = *(undefined4 *)(iVar1 + 0x1c);
    param_1[6] = *(undefined4 *)(param_1[5] + 0x20);
    param_1[7] = *(undefined4 *)(param_1[5] + 0x24);
  }
  return;
}

