// hkpListShape::setShapes(hkpShape const* const*, int, unsigned int const*, hkpShapeContainer::ReferencePolicy)  Windows 0x66db10

void __thiscall FUN_0066db10(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar1 = (int *)(param_1 + 0x18);
  uVar2 = *(uint *)(param_1 + 0x20) & 0x3fffffff;
  if ((int)uVar2 < param_3) {
    iVar6 = uVar2 * 2;
    if (iVar6 <= param_3) {
      iVar6 = param_3;
    }
    FUN_00645390(piVar1,iVar6,0x10);
  }
  *(int *)(param_1 + 0x1c) = param_3;
  if (0 < param_3) {
    iVar3 = 0;
    iVar4 = param_4 - (int)param_2;
    iVar6 = param_3;
    do {
      if (*param_2 != 0) {
        *(int *)(iVar3 + *piVar1) = *param_2;
        if (param_4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(iVar4 + (int)param_2);
        }
        *(undefined4 *)(iVar3 + 4 + *piVar1) = uVar5;
        *(int *)(iVar3 + 0xc + *piVar1) = param_3;
        *(undefined4 *)(iVar3 + 8 + *piVar1) = 0;
      }
      param_2 = param_2 + 1;
      iVar3 = iVar3 + 0x10;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (param_5 == 1) {
    FUN_006448f0(*piVar1,*(undefined4 *)(param_1 + 0x1c),0x10);
  }
  FUN_0066d9a0();
  return;
}

