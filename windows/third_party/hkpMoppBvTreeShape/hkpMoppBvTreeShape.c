// hkpMoppBvTreeShape::hkpMoppBvTreeShape(hkpShapeCollection const*, hkpMoppCode const*)  Windows 0x66a1f0

undefined4 * __thiscall FUN_0066a1f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0066a190(10,param_3);
  *param_1 = hkpMoppBvTreeShape::vftable;
  param_1[0xc] = hkpSingleShapeContainer::vftable;
  param_1[0xd] = param_2;
  FUN_00644790();
  return param_1;
}

