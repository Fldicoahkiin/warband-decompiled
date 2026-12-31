// hkpConvexTransformShapeBase::hkpConvexTransformShapeBase(hkcdShapeType::ShapeTypeEnum, float, hkpConvexShape const*, hkpShapeContainer::ReferencePolicy)  macOS 0x1008af560

void FUN_1008af560(undefined4 param_1,undefined8 *param_2,undefined1 param_3,long param_4,
                  int param_5)

{
  uint uVar1;
  char cVar2;
  
  *(undefined4 *)(param_2 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_2 + 0xc) = param_3;
  *(undefined1 *)((long)param_2 + 0xd) = 4;
  *(undefined1 *)((long)param_2 + 0xe) = 0;
  *(undefined1 *)((long)param_2 + 0xf) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = param_1;
  *param_2 = PTR_vtable_100c104e8 + 0x10;
  param_2[4] = &PTR_FUN_100dccaf0;
  param_2[5] = param_4;
  if ((param_5 == 1) && (0xffff < *(uint *)(param_4 + 8))) {
    do {
      uVar1 = *(uint *)(param_4 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_4 + 8));
    } while (cVar2 == '\0');
  }
  return;
}

