// hkpListShape::setShapes(hkpShape const* const*, int, unsigned int const*, hkpShapeContainer::ReferencePolicy)  Windows 0x66db10

undefined4 __thiscall FUN_0066db10(void *this,int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = (int *)((int)this + 0x18);
  uVar2 = *(uint *)((int)this + 0x20) & 0x3fffffff;
  if ((int)uVar2 < param_2) {
    iVar6 = uVar2 * 2;
    if (iVar6 <= param_2) {
      iVar6 = param_2;
    }
    FUN_00645390(piVar1,iVar6,0x10);
  }
  *(int *)((int)this + 0x1c) = param_2;
  if (0 < param_2) {
    iVar3 = 0;
    iVar5 = param_3 - (int)param_1;
    iVar6 = param_2;
    do {
      if (*param_1 != 0) {
        *(int *)(iVar3 + *piVar1) = *param_1;
        if (param_3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(iVar5 + (int)param_1);
        }
        *(undefined4 *)(iVar3 + 4 + *piVar1) = uVar4;
        *(int *)(iVar3 + 0xc + *piVar1) = param_2;
        *(undefined4 *)(iVar3 + 8 + *piVar1) = 0;
      }
      param_1 = param_1 + 1;
      iVar3 = iVar3 + 0x10;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (param_4 == 1) {
    FUN_006448f0(*piVar1,*(undefined4 *)((int)this + 0x1c),0x10);
  }
  uVar4 = FUN_0066d9a0();
  return uVar4;
}

