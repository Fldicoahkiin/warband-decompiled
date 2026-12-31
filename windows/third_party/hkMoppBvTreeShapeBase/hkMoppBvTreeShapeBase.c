// hkMoppBvTreeShapeBase::hkMoppBvTreeShapeBase(hkcdShapeType::ShapeTypeEnum, hkpMoppCode const*)  Windows 0x66a190

undefined4 * __thiscall FUN_0066a190(undefined4 *param_1,undefined4 param_2,int param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[3] = param_2;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = hkMoppBvTreeShapeBase::vftable;
  param_1[5] = param_3;
  FUN_00644790();
  param_1[8] = *(undefined4 *)(param_3 + 0x10);
  param_1[9] = *(undefined4 *)(param_3 + 0x14);
  param_1[10] = *(undefined4 *)(param_3 + 0x18);
  param_1[0xb] = *(undefined4 *)(param_3 + 0x1c);
  param_1[6] = *(undefined4 *)(param_3 + 0x20);
  param_1[7] = *(undefined4 *)(param_3 + 0x24);
  return param_1;
}

