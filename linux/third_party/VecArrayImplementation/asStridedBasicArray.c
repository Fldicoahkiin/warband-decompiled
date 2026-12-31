// VecArrayImplementation::asStridedBasicArray(hkStridedBasicArray&)  Linux 0x1351d90

/* VecArrayImplementation::asStridedBasicArray(hkStridedBasicArray&) */

undefined8 __thiscall
VecArrayImplementation::asStridedBasicArray
          (VecArrayImplementation *this,hkStridedBasicArray *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0x10);
  iVar2 = *(int *)(this + 0x18);
  iVar1 = hkTypeManager::Type::getTupleSize(*(Type **)(this + 0x28));
  *(int *)(param_1 + 0x10) = iVar2 / iVar1;
  iVar2 = hkTypeManager::Type::getTupleSize(*(Type **)(this + 0x28));
  *(undefined4 *)param_1 = 0xb;
  *(int *)(param_1 + 0x14) = iVar2 << 2;
  uVar3 = hkTypeManager::Type::getTupleSize(*(Type **)(this + 0x28));
  *(undefined4 *)(param_1 + 4) = uVar3;
  return 0;
}

