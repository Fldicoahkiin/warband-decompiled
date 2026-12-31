// hkMergeMeshPrimitvesCalculator::add(int, hkMeshSection::PrimitiveType, hkMeshSection::MeshSectionIndexType)  Linux 0x11d2ac0

/* hkMergeMeshPrimitvesCalculator::add(int, hkMeshSection::PrimitiveType,
   hkMeshSection::MeshSectionIndexType) */

void __thiscall
hkMergeMeshPrimitvesCalculator::add
          (hkMergeMeshPrimitvesCalculator *this,int param_1,int param_3,int param_4)

{
  int iVar1;
  
  *(int *)(this + 8) = *(int *)(this + 8) + param_1;
  iVar1 = *(int *)(this + 4);
  if (*(int *)(this + 4) <= param_4) {
    iVar1 = param_4;
  }
  *(int *)(this + 4) = iVar1;
  if (param_3 == 2) {
    *(uint *)this = 3 - (uint)(*(uint *)this < 3);
    return;
  }
  if (param_3 == 4) {
    if ((*(int *)this == 0) || (*(int *)this == 4)) {
      *(undefined4 *)this = 4;
      return;
    }
  }
  else if ((param_3 == 1) && (iVar1 = *(int *)this, -1 < iVar1)) {
    if (iVar1 < 2) {
      *(undefined4 *)this = 1;
      return;
    }
    if (iVar1 == 2) {
      *(undefined4 *)this = 2;
      return;
    }
  }
  *(undefined4 *)this = 3;
  return;
}

