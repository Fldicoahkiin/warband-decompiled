// hkpListShape::setShapes(hkpShape const* const*, int, unsigned int const*, hkpShapeContainer::ReferencePolicy)  macOS 0x1008840a0

void FUN_1008840a0(long param_1,long param_2,int param_3,long param_4,int param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  plVar1 = (long *)(param_1 + 0x28);
  uVar5 = *(uint *)(param_1 + 0x34) & 0x3fffffff;
  if ((int)uVar5 < param_3) {
    iVar4 = uVar5 * 2;
    if (iVar4 < param_3) {
      iVar4 = param_3;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar4,0x20);
  }
  *(int *)(param_1 + 0x30) = param_3;
  if (0 < param_3) {
    lVar3 = 0;
    iVar4 = param_3;
    if (param_4 == 0) {
      do {
        if (*(long *)(param_2 + lVar3) != 0) {
          *(long *)(*plVar1 + lVar3 * 4) = *(long *)(param_2 + lVar3);
          *(undefined4 *)(*plVar1 + 8 + lVar3 * 4) = 0;
          *(int *)(*plVar1 + 0x10 + lVar3 * 4) = param_3;
          *(undefined2 *)(*plVar1 + 0xe + lVar3 * 4) = 0;
          *(undefined2 *)(*plVar1 + 0xc + lVar3 * 4) = 0;
        }
        lVar3 = lVar3 + 8;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    else {
      do {
        lVar2 = *(long *)(param_2 + lVar3 * 2);
        if (lVar2 != 0) {
          *(long *)(*plVar1 + lVar3 * 8) = lVar2;
          *(undefined4 *)(*plVar1 + 8 + lVar3 * 8) = *(undefined4 *)(param_4 + lVar3);
          *(int *)(*plVar1 + 0x10 + lVar3 * 8) = param_3;
          *(undefined2 *)(*plVar1 + 0xe + lVar3 * 8) = 0;
          *(undefined2 *)(*plVar1 + 0xc + lVar3 * 8) = 0;
        }
        lVar3 = lVar3 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  if (param_5 == 1) {
    FUN_1007f8db0(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x30),0x20);
  }
  (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x28) + 0x30))
            ((long *)**(undefined8 **)(param_1 + 0x28),PTR_DAT_100c107a8 + 0x1d0,local_78);
  if (1 < *(int *)(param_1 + 0x30)) {
    iVar4 = 1;
    lVar3 = 0x20;
    puVar6 = PTR_DAT_100c107a8 + 0x1d0;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x28) + lVar3);
      (**(code **)(*plVar1 + 0x30))(plVar1,puVar6,local_58);
      local_78 = minps(local_78,local_58);
      local_68 = maxps(local_68,local_48);
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while (iVar4 < *(int *)(param_1 + 0x30));
  }
  *(float *)(param_1 + 0x50) = (local_68._0_4_ + local_78._0_4_) * 0.5;
  *(float *)(param_1 + 0x54) = (local_68._4_4_ + local_78._4_4_) * 0.5;
  *(float *)(param_1 + 0x58) = (local_68._8_4_ + local_78._8_4_) * 0.5;
  *(float *)(param_1 + 0x5c) = (local_68._12_4_ + local_78._12_4_) * 0.5;
  *(float *)(param_1 + 0x40) = (local_68._0_4_ - local_78._0_4_) * 0.5;
  *(float *)(param_1 + 0x44) = (local_68._4_4_ - local_78._4_4_) * 0.5;
  *(float *)(param_1 + 0x48) = (local_68._8_4_ - local_78._8_4_) * 0.5;
  *(float *)(param_1 + 0x4c) = (local_68._12_4_ - local_78._12_4_) * 0.5;
  return;
}

