// FUN_0120c630  Linux 0x120c630

void FUN_0120c630(undefined8 *param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  hkpBvTreeShape::hkpBvTreeShape();
  *param_1 = &PTR__hkMoppBvTreeShapeBase_019c0cd0;
  if (param_2 == 0) {
    *param_1 = &PTR__hkpMoppBvTreeShape_019c0db0;
    param_1[10] = &PTR__hkpSingleShapeContainer_019c1eb0;
    return;
  }
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 9;
  *param_1 = &PTR__hkpMoppBvTreeShape_019c0db0;
  param_1[10] = &PTR__hkpSingleShapeContainer_019c1eb0;
  lVar1 = param_1[4];
  uVar2 = *(undefined8 *)(lVar1 + 0x18);
  param_1[8] = *(undefined8 *)(lVar1 + 0x10);
  param_1[9] = uVar2;
  param_1[5] = *(undefined8 *)(lVar1 + 0x20);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(lVar1 + 0x28);
  return;
}

