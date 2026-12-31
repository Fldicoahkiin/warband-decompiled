// ArrayOfTuplesImplementation::setArray(int, hkDataArrayImpl*)  Linux 0x1350b20

/* ArrayOfTuplesImplementation::setArray(int, hkDataArrayImpl*) */

void __thiscall
ArrayOfTuplesImplementation::setArray
          (ArrayOfTuplesImplementation *this,int param_1,hkDataArrayImpl *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1 * *(int *)(this + 0x20);
  puVar3 = (undefined4 *)(**(code **)(*(long *)param_2 + 0x10))(param_2);
  switch(*puVar3) {
  case 2:
    if (0 < *(int *)(this + 0x20)) {
      iVar6 = 0;
      do {
        uVar1 = (**(code **)(*(long *)param_2 + 0x90))(param_2,iVar6);
        iVar2 = iVar6 + iVar5;
        iVar6 = iVar6 + 1;
        (**(code **)(**(long **)(this + 0x18) + 0x98))(*(long **)(this + 0x18),iVar2,uVar1);
      } while (iVar6 < *(int *)(this + 0x20));
    }
    break;
  case 3:
    iVar6 = 0;
    if (0 < *(int *)(this + 0x20)) {
      do {
        (**(code **)(*(long *)param_2 + 0x80))(param_2,iVar6);
        iVar2 = iVar6 + iVar5;
        iVar6 = iVar6 + 1;
        (**(code **)(**(long **)(this + 0x18) + 0x88))(*(long **)(this + 0x18),iVar2);
      } while (iVar6 < *(int *)(this + 0x20));
      return;
    }
    break;
  case 4:
    iVar6 = 0;
    if (0 < *(int *)(this + 0x20)) {
      do {
        iVar2 = (**(code **)(*(long *)param_2 + 0x140))(param_2);
        if (iVar2 == 0) {
          uVar1 = (**(code **)(*(long *)param_2 + 0x90))(param_2,iVar6);
          (**(code **)(**(long **)(this + 0x18) + 0x98))(*(long **)(this + 0x18),iVar5,uVar1);
        }
        else {
          uVar4 = (**(code **)(*(long *)param_2 + 0xa0))();
          (**(code **)(**(long **)(this + 0x18) + 0xa8))(*(long **)(this + 0x18),iVar5,uVar4);
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar6 < *(int *)(this + 0x20));
    }
    break;
  case 5:
    iVar6 = 0;
    if (0 < *(int *)(this + 0x20)) {
      do {
        uVar4 = (**(code **)(*(long *)param_2 + 0x70))(param_2,iVar6);
        iVar2 = iVar6 + iVar5;
        iVar6 = iVar6 + 1;
        (**(code **)(**(long **)(this + 0x18) + 0x78))(*(long **)(this + 0x18),iVar2,uVar4);
      } while (iVar6 < *(int *)(this + 0x20));
      return;
    }
    break;
  case 6:
    iVar6 = 0;
    if (0 < *(int *)(this + 0x20)) {
      do {
        uVar4 = (**(code **)(*(long *)param_2 + 0xb0))(param_2,iVar6);
        iVar2 = iVar6 + iVar5;
        iVar6 = iVar6 + 1;
        (**(code **)(**(long **)(this + 0x18) + 0xb8))(*(long **)(this + 0x18),iVar2,uVar4);
      } while (iVar6 < *(int *)(this + 0x20));
      return;
    }
    break;
  case 7:
    iVar6 = 0;
    if (0 < *(int *)(this + 0x20)) {
      do {
        uVar4 = (**(code **)(*(long *)param_2 + 0xb0))(param_2,iVar6);
        iVar2 = iVar6 + iVar5;
        iVar6 = iVar6 + 1;
        (**(code **)(**(long **)(this + 0x18) + 0xb8))(*(long **)(this + 0x18),iVar2,uVar4);
      } while (iVar6 < *(int *)(this + 0x20));
      return;
    }
  }
  return;
}

